/*
 * XREFs of GetThreadGroupAffinity @ 0x18017CDD0
 * Callers:
 *     AllocateUserPhysicalPagesNuma @ 0x180177590 (AllocateUserPhysicalPagesNuma.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetThreadGroupAffinity(HANDLE hThread, PGROUP_AFFINITY GroupAffinity)
{
  int InformationThread; // eax

  InformationThread = NtQueryInformationThread(hThread, ThreadGroupInformation, GroupAffinity, 0x10u, 0LL);
  if ( InformationThread >= 0 )
    return 1;
  sub_18002BF60(InformationThread);
  return 0;
}
