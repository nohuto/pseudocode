/*
 * XREFs of MmRemoveExecuteGrants
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiFlushTbList
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

void MmRemoveExecuteGrants()
{
  _KPROCESS *Process; // rbx
  _QWORD v1[22]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v2[24]; // [rsp+D0h] [rbp-30h] BYREF

  memset(v2, 0, 0xB8uLL);
  memset(v1, 0, sizeof(v1));
  Process = KeGetCurrentThread()->ApcState.Process;
  v1[21] = v2;
  Process = (_KPROCESS *)((char *)Process + 1664);
  LODWORD(v1[0]) = 32774;
  v1[19] = MiRevokeExecutePte;
  v1[3] = Process;
  v1[20] = PdcCreateWatchdogAroundClientCall;
  v1[5] = 0xFFFF7FFFFFFFFFFFuLL;
  WORD2(v2[0]) = 0;
  v2[2] = 0LL;
  v2[3] = 0LL;
  LODWORD(v2[0]) = 1;
  LODWORD(v2[1]) = 20;
  HIBYTE(v1[0]) = MiLockWorkingSetShared((__int64)Process);
  MiWalkPageTables((__int64)v1);
  MiUnlockWorkingSetShared((__int64)Process, HIBYTE(v1[0]));
  MiFlushTbList((__int64)v2);
}
