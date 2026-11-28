/*
 * XREFs of NtfsCheckForTrimThrottling @ 0x1C00D0988
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C00D086C (NtfsAddRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 */

void __fastcall NtfsCheckForTrimThrottling(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v3; // r9d
  __int64 v4; // rcx

  v1 = *(_QWORD *)(a1 + 96);
  v3 = *(_DWORD *)(v1 + 1512);
  if ( v3 > NtfsTrimListLengthThreshold && (*(_BYTE *)(a1 + 28) != 13 || *(_BYTE *)(a1 + 29) == 2) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &delnotify_c3025, v1, v3);
    }
    v4 = a1;
    if ( a1 != *(_QWORD *)(a1 + 136) )
      v4 = *(_QWORD *)(a1 + 136);
    *(_DWORD *)(v4 + 16) |= 0x20000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3738600LL);
  }
}
