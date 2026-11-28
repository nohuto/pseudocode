/*
 * XREFs of NtfsInitializeClusterAllocation @ 0x1C019390C
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FD220 (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeMftZone @ 0x1C0193B04 (NtfsInitializeMftZone.c)
 *     NtfsGetNextCachedLcn @ 0x1C0193E7C (NtfsGetNextCachedLcn.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C01951B4 (NtfsUpdateTieringInfo.c)
 *     NtfsUpdateTPInfo @ 0x1C01FE790 (NtfsUpdateTPInfo.c)
 */

void __fastcall NtfsInitializeClusterAllocation(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  char v10; // [rsp+60h] [rbp+18h] BYREF

  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAddPagingIoToFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 1);
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL) + 112LL);
  *(_QWORD *)(a2 + 4952) = (qword_1C00A4770 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488);
  NtfsUpdateTieringInfo((int)a1);
  v4 = *(_DWORD *)(a2 + 24);
  if ( (v4 & 0x200) != 0
    && ((v4 & 0x40000000) != 0 || _bittest(&dword_1C00A41D0, 0x1Eu))
    && *(_QWORD *)(a2 + 8216) == (unsigned __int64)*(unsigned int *)(a2 + 8224) << *(_BYTE *)(a2 + 488) )
  {
    NtfsUpdateTPInfo(a1, 0LL);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x20u;
  NtfsScanEntireBitmap(a1, a2, 14LL);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) != 0 && (dword_1C00A4700 & 1) != 0 )
  {
    v6 = 2LL;
    if ( (dword_1C00A4700 & 2) != 0 )
      goto LABEL_18;
  }
  else
  {
    v6 = 2LL;
  }
  if ( !*(_QWORD *)(a2 + 4944) )
  {
    v7 = *(_QWORD *)(a2 + 536);
    if ( v7 || (v7 = *(_QWORD *)(a2 + 528)) != 0 )
      NtfsGetNextCachedLcn(v7 + 88, v5, a2 + 4944, &v10, 1);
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
    v9 = a1 + 5;
    do
    {
      if ( *v9 == *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL) )
        *v9 = 0LL;
      ++v9;
      --v6;
    }
    while ( v6 );
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
}
