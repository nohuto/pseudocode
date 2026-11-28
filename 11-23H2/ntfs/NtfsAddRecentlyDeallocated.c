/*
 * XREFs of NtfsAddRecentlyDeallocated @ 0x1C0154430
 * Callers:
 *     NtfsRunIsClearOrSet @ 0x1C014ED54 (NtfsRunIsClearOrSet.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0154230 (NtfsReadAheadCachedBitmap.c)
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C0194F28 (NtfsFindFreeBitmapRun.c)
 *     NtfsScanBitmapRange @ 0x1C0206EC0 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0021EE4 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsAddTPUnMappedClusters @ 0x1C020539C (NtfsAddTPUnMappedClusters.c)
 */

char __fastcall NtfsAddRecentlyDeallocated(__int64 a1, __int64 a2, LONGLONG a3, _RTL_BITMAP *a4)
{
  __int64 v6; // r8
  unsigned int v9; // r9d
  char v10; // si
  __int64 *i; // r14
  __int64 v13; // rcx
  LONGLONG v14; // r14
  ULONG v15; // [rsp+28h] [rbp-30h]

  v6 = *(_QWORD *)(a1 + 96);
  v9 = *(_DWORD *)(v6 + 1512);
  if ( v9 > NtfsTrimListLengthThreshold && (*(_BYTE *)(a1 + 28) != 13 || *(_BYTE *)(a1 + 29) == 2) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &delnotify_c3012, v6, v9);
    }
    v13 = a1;
    if ( a1 != *(_QWORD *)(a1 + 136) )
      v13 = *(_QWORD *)(a1 + 136);
    *(_DWORD *)(v13 + 16) |= 0x20000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3738587LL);
  }
  v10 = 0;
  if ( !a3 && !RtlAreBitsSet(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488)) )
  {
    memmove(*(void **)(a2 + 5736), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
    a4->Buffer = *(PULONG *)(a2 + 5736);
    RtlSetBits(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488));
    v10 = 1;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
  {
    v14 = a3 + a4->SizeOfBitMap - 1;
    if ( v10 )
    {
      NtfsAddTPUnMappedClusters(a1, a4, a3, v14);
    }
    else if ( (unsigned __int8)NtfsAddTPUnMappedClusters(a1, 0LL, a3, v14) )
    {
      memmove(*(void **)(a2 + 5736), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
      a4->Buffer = *(PULONG *)(a2 + 5736);
      v10 = NtfsAddTPUnMappedClusters(a1, a4, a3, v14);
    }
  }
  for ( i = *(__int64 **)(a2 + 1608); i != (__int64 *)(a2 + 1608); i = (__int64 *)*i )
  {
    if ( i[6] )
    {
      if ( NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, (PBASE_MCB)(i + 2), v15) )
        v10 = 1;
    }
  }
  if ( *(_QWORD *)(a2 + 1888) && NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, (PBASE_MCB)(a2 + 1864), v15) )
    return 1;
  return v10;
}
