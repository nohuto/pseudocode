/*
 * XREFs of MiWalkResetCommitPages
 * Callers:
 *     MiReleaseCommitForResetPages
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiWalkResetCommitPages(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  _KPROCESS *Process; // rdi
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-79h] BYREF
  _QWORD v9[22]; // [rsp+30h] [rbp-69h] BYREF

  v8 = 0LL;
  memset(v9, 0, sizeof(v9));
  v2 = *(unsigned __int8 *)(a1 + 33);
  v3 = (unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32;
  Process = KeGetCurrentThread()->ApcState.Process;
  v9[21] = &v8;
  Process = (_KPROCESS *)((char *)Process + 1664);
  v9[19] = &MiWalkResetCommitPte;
  v5 = *(unsigned int *)(a1 + 24) | v3;
  LODWORD(v9[0]) = 7;
  v6 = ((*(unsigned int *)(a1 + 28) | (unsigned __int64)(v2 << 32)) << 12) | 0xFFF;
  v9[4] = v5 << 12;
  v9[5] = v6;
  v9[3] = Process;
  HIBYTE(v9[0]) = MiLockWorkingSetShared((__int64)Process);
  MiWalkPageTables((__int64)v9);
  MiUnlockWorkingSetShared((__int64)Process, HIBYTE(v9[0]));
  return v8;
}
