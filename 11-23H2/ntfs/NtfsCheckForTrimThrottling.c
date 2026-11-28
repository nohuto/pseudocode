/*
 * XREFs of NtfsCheckForTrimThrottling @ 0x1C014E590
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C014D988 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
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
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &delnotify_c3012, v1, v3);
    }
    v4 = a1;
    if ( a1 != *(_QWORD *)(a1 + 136) )
      v4 = *(_QWORD *)(a1 + 136);
    *(_DWORD *)(v4 + 16) |= 0x20000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3738587LL);
  }
}
