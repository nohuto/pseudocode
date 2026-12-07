/*
 * XREFs of NtfsInitializeClusterAllocation
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddPagingIoToFcb
 *     NtfsGetNextCachedLcn
 *     NtfsInitializeMftZone
 *     NtfsReleaseFcbEx
 *     NtfsScanEntireBitmap
 *     NtfsUpdateTieringInfo
 *     NtfsUpdateTPInfo
 */

void __fastcall NtfsInitializeClusterAllocation(_LIST_ENTRY *a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  _LIST_ENTRY **p_Blink; // rdx
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAddPagingIoToFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 1);
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL) + 112LL);
  *(_QWORD *)(a2 + 4968) = (qword_1C00A8758 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488);
  NtfsUpdateTieringInfo((__int64)a1);
  v4 = *(_DWORD *)(a2 + 24);
  if ( (v4 & 0x200) != 0
    && ((v4 & 0x40000000) != 0 || _bittest(&dword_1C00A81B8, 0x1Eu))
    && *(_QWORD *)(a2 + 8232) == (unsigned __int64)*(unsigned int *)(a2 + 8240) << *(_BYTE *)(a2 + 488) )
  {
    NtfsUpdateTPInfo(a1, 0);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x20u;
  NtfsScanEntireBitmap((__int64)a1, a2, 14, 1);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) != 0 && (dword_1C00A86E8 & 1) != 0 )
  {
    v6 = 2LL;
    if ( (dword_1C00A86E8 & 2) != 0 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    v6 = 2LL;
  }
  if ( !*(_QWORD *)(a2 + 4960) )
  {
    v7 = *(_QWORD *)(a2 + 536);
    if ( v7 || (v7 = *(_QWORD *)(a2 + 528)) != 0 )
    {
      NtfsGetNextCachedLcn(v7 + 88, v5, (_QWORD *)(a2 + 4960), &v10);
    }
  }
  if ( !*(_QWORD *)(a2 + 1488) || !*(_QWORD *)(a2 + 1496) )
  {
    NtfsInitializeMftZone((__int64)a1, a2, 0LL, 0LL);
  }
LABEL_18:
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL);
  if ( *(_WORD *)v8 != 1794 )
  {
    v8 = *(_QWORD *)(v8 + 176);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
  if ( a1 )
  {
    p_Blink = &a1[2].Blink;
    do
    {
      if ( *p_Blink == *(_LIST_ENTRY **)(*(_QWORD *)(a2 + 72) + 176LL) )
      {
        *p_Blink = 0LL;
      }
      ++p_Blink;
      --v6;
    }
    while ( v6 );
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
}
