/*
 * XREFs of NtfsInitializeUsnJournal @ 0x1C01A3CC0
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00E2D08 (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 */

void __fastcall NtfsInitializeUsnJournal(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  char v9; // r15
  bool v10; // si
  __int64 v11; // rdx
  _DWORD *v12; // rax
  __int64 v13; // rbx

  v9 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(a2 + 40);
  if ( v11 )
  {
    v13 = *(_QWORD *)(v11 + 176);
    NtfsAcquireExclusiveScbEx(a1, v11, 0);
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 96), 0);
    v9 = 1;
    v12 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 0LL, NtfsUsnJrnlName, 0, 0, 1, 0, a3, 0);
    v13 = (__int64)v12;
    if ( v12 )
      v10 = *((_QWORD *)v12 + 14) != 0LL;
  }
  if ( v13 )
  {
    if ( !*(_QWORD *)(v13 + 112) )
      NtfsAddPagingIoToFcb(a1, v13, 0);
    *(_QWORD *)(a2 + 1944) = *(_QWORD *)(v13 + 8);
    if ( !a3 )
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x200000u);
    NtfsSetupUsnJournal(a1, a2, v13, a4, a5);
  }
  if ( v10 )
  {
    if ( *(_WORD *)v13 != 1794 )
      v13 = *(_QWORD *)(v13 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
  }
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0);
}
