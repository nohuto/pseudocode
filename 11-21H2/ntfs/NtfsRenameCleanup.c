/*
 * XREFs of NtfsRenameCleanup @ 0x1C0104C2C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsRenameOplockPrePostIrp @ 0x1C021C5B0 (NtfsRenameOplockPrePostIrp.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 */

void __fastcall NtfsRenameCleanup(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // cl
  __int64 v4; // rsi
  void *v5; // rcx
  __int64 v6; // rcx

  v1 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_BYTE *)(a1 + 40);
    v4 = *(_QWORD *)(v1 + 96);
    if ( (v3 & 4) != 0 )
    {
      NtfsReleaseFcbEx(v1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 176LL), 0);
      *(_BYTE *)(a1 + 40) &= ~4u;
      v3 = *(_BYTE *)(a1 + 40);
    }
    if ( (v3 & 1) != 0 )
    {
      NtfsReleaseFcbEx(v1, *(_QWORD *)(*(_QWORD *)(v4 + 160) + 176LL), 0);
      *(_BYTE *)(a1 + 40) &= ~1u;
      v3 = *(_BYTE *)(a1 + 40);
    }
    if ( *(_BYTE *)(a1 + 46) )
    {
      NtfsReleaseFcbEx(v1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 312LL) + 80LL) + 176LL), 0);
      v3 = *(_BYTE *)(a1 + 40);
      *(_BYTE *)(a1 + 46) = 0;
    }
    if ( (v3 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v4 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 28LL));
      ExReleasePushLockEx(v4 + 656, 0LL);
      *(_BYTE *)(a1 + 40) &= ~0x10u;
      v3 = *(_BYTE *)(a1 + 40);
    }
    if ( (*(_BYTE *)(a1 + 42) & 0x40) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v4 + 10512));
      *(_BYTE *)(a1 + 42) &= ~0x40u;
      v3 = *(_BYTE *)(a1 + 40);
    }
    if ( (v3 & 2) != 0 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 176LL);
      if ( *(_WORD *)v6 != 1794 )
        v6 = *(_QWORD *)(v6 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
      *(_BYTE *)(a1 + 40) &= ~2u;
    }
    v5 = *(void **)(a1 + 32);
    if ( v5 )
    {
      CcUnpinData(v5);
      *(_QWORD *)(a1 + 32) = 0LL;
    }
  }
}
