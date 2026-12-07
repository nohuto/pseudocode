/*
 * XREFs of VslTerminateSecureThread
 * Callers:
 *     KeUnsecureThread
 * Callees:
 *     __security_check_cookie
 *     KeLeaveCriticalRegion
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslTerminateSecureThread(unsigned int a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 result; // rax
  _QWORD v8[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v8, 0, 0x68uLL);
  CurrentThread = KeGetCurrentThread();
  LOBYTE(v5) = 2;
  --CurrentThread->KernelApcDisable;
  v6 = VslpEnterIumSecureMode(v5, 10LL, a1, v8);
  KeLeaveCriticalRegion();
  result = v6;
  *a2 = v8[2];
  return result;
}
