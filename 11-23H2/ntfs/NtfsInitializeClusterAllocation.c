/*
 * XREFs of NtfsInitializeClusterAllocation @ 0x1C0191FC8
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00E2D08 (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeMftZone @ 0x1C01921C8 (NtfsInitializeMftZone.c)
 *     NtfsGetNextCachedLcn @ 0x1C0192544 (NtfsGetNextCachedLcn.c)
 *     NtfsUpdateTieringInfo @ 0x1C0192568 (NtfsUpdateTieringInfo.c)
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTPInfo @ 0x1C0207D20 (NtfsUpdateTPInfo.c)
 */

void __fastcall NtfsInitializeClusterAllocation(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  char v10; // [rsp+60h] [rbp+18h] BYREF

  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAddPagingIoToFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 1);
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL) + 112LL);
  *(_QWORD *)(a2 + 4968) = (qword_1C00A8758 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488);
  NtfsUpdateTieringInfo(a1);
  v4 = *(_DWORD *)(a2 + 24);
  if ( (v4 & 0x200) != 0
    && ((v4 & 0x40000000) != 0 || _bittest(&dword_1C00A81B8, 0x1Eu))
    && *(_QWORD *)(a2 + 8232) == (unsigned __int64)*(unsigned int *)(a2 + 8240) << *(_BYTE *)(a2 + 488) )
  {
    NtfsUpdateTPInfo(a1, 0LL);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x20u;
  NtfsScanEntireBitmap(a1, a2, 14LL);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) != 0 && (dword_1C00A86E8 & 1) != 0 )
  {
    v6 = 2LL;
    if ( (dword_1C00A86E8 & 2) != 0 )
      goto LABEL_18;
  }
  else
  {
    v6 = 2LL;
  }
  if ( !*(_QWORD *)(a2 + 4960) )
  {
    v7 = *(_QWORD *)(a2 + 536);
    if ( v7 || (v7 = *(_QWORD *)(a2 + 528)) != 0 )
      NtfsGetNextCachedLcn(v7 + 88, v5, a2 + 4960, &v10, 1);
  }
  if ( !*(_QWORD *)(a2 + 1488) || !*(_QWORD *)(a2 + 1496) )
    NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
LABEL_18:
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL);
  if ( *(_WORD *)v8 != 1794 )
    v8 = *(_QWORD *)(v8 + 176);
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
  if ( a1 )
  {
    v9 = (_QWORD *)(a1 + 40);
    do
    {
      if ( *v9 == *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL) )
        *v9 = 0LL;
      ++v9;
      --v6;
    }
    while ( v6 );
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
}
