/*
 * XREFs of NtfsRepairClearInUse
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     NtfsDeallocateMftRecord
 *     NtfsDereferenceMftView
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsRepairTrackFileName
 */

char __fastcall NtfsRepairClearInUse(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 i; // rsi
  unsigned __int8 *v10; // rbx
  __int64 *j; // rsi
  _QWORD *v12; // rbx
  char v13; // si
  __int64 v14; // rax
  RTL_AVL_TABLE *v15; // rcx
  __int64 v16; // rax
  _QWORD Buffer[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a4 + 16) & 0x4000) != 0 )
  {
    *(_QWORD *)(a5 + 96) |= 0x20000000000uLL;
    *(_QWORD *)(a4 + 112) |= 0x4000000040uLL;
    NtfsRepairRedirect((__int64)a1, a4, (__int64 *)a5, 0);
  }
  if ( a5 && *(_DWORD *)(a5 + 20) )
  {
    for ( i = a3 + *(unsigned __int16 *)(a3 + 20);
          i < a3 + (unsigned __int64)*(unsigned int *)(a5 + 16) && *(_DWORD *)i != -1;
          i += *(unsigned int *)(i + 4) )
    {
      if ( *(_DWORD *)i == 48 && !*(_BYTE *)(i + 9) )
      {
        v10 = (unsigned __int8 *)(i + *(unsigned __int16 *)(i + 20));
        NtfsRepairTrackFileName(v10, a5);
        NtfsRepairDeleteIndexEntryByName(a1, 0LL, v10, v10, (_QWORD *)(a2 + 8), 0LL);
      }
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a4 + 96) + 2LL) & 4) == 0 )
  {
    for ( j = *(__int64 **)(a2 + 48); j != (__int64 *)(a2 + 48); j = (__int64 *)*j )
    {
      NtfsRepairTrackFileName((unsigned __int8 *)j[17], a5);
      NtfsRepairDeleteIndexEntryByName(a1, (__int64)(j - 7), 0LL, (unsigned __int8 *)j[17], (_QWORD *)(a2 + 8), 0LL);
    }
  }
  v12 = (_QWORD *)(a2 + 8);
  NtfsDeallocateMftRecord((__int64)a1, a1[12], *(_DWORD *)(a2 + 8));
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1[12] + 656LL), 0);
  v13 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x40) != 0 )
  {
    v14 = *v12;
    v15 = (RTL_AVL_TABLE *)(*(_QWORD *)(a2 + 96) + 1344LL);
    Buffer[1] = 0LL;
    Buffer[0] = v14;
    RtlDeleteElementGenericTableAvl(v15, Buffer);
    *(_DWORD *)(a2 + 4) &= ~0x40u;
    v13 = 1;
  }
  ExReleasePushLockEx(a1[12] + 656LL, 0LL);
  if ( v13 )
  {
    NtfsDereferenceMftView(*(_QWORD *)(a2 + 96), (_DWORD *)(a2 + 8), 1);
  }
  v16 = *(_QWORD *)(a2 + 120);
  if ( v16 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 12));
    *(_QWORD *)(a2 + 120) = 0LL;
  }
  if ( a5 )
  {
    *(_DWORD *)a5 |= 3u;
    *(_DWORD *)(a5 + 4) |= 2u;
    *(_DWORD *)(a5 + 8) |= 0x200u;
    *(_DWORD *)(a5 + 12) |= 0x1F03u;
    *(_QWORD *)(a5 + 96) |= 1uLL;
    LOBYTE(v16) = NtfsRepairLogAddMsg(a5, 0x61A8u, L"%I64x", *v12);
  }
  return v16;
}
