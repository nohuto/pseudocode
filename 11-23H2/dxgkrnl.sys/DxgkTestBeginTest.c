/*
 * XREFs of DxgkTestBeginTest
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DxgkTestBeginTest(_QWORD *a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  *a1 = a2;
  a1[1] = CurrentThread;
  ExAcquirePushLockExclusiveEx(&qword_1C01410B8, 0);
  qword_1C0140400 = (__int64)a1;
}
