/*
 * XREFs of SetThreadGroupAffinity @ 0x1800B0FF0
 * Callers:
 *     AllocateUserPhysicalPagesNuma @ 0x180177590 (AllocateUserPhysicalPagesNuma.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall SetThreadGroupAffinity(
        HANDLE hThread,
        const GROUP_AFFINITY *GroupAffinity,
        PGROUP_AFFINITY PreviousGroupAffinity)
{
  int v6; // eax
  _GROUP_AFFINITY ThreadInformation; // [rsp+30h] [rbp-38h] BYREF

  ThreadInformation = 0LL;
  if ( PreviousGroupAffinity
    && (v6 = NtQueryInformationThread(hThread, ThreadGroupInformation, &ThreadInformation, 0x10u, 0LL), v6 < 0)
    || (v6 = NtSetInformationThread(hThread, ThreadGroupInformation, (PVOID)GroupAffinity, 0x10u), v6 < 0) )
  {
    sub_18002BF60(v6);
    return 0;
  }
  else
  {
    if ( PreviousGroupAffinity )
      *PreviousGroupAffinity = ThreadInformation;
    return 1;
  }
}
