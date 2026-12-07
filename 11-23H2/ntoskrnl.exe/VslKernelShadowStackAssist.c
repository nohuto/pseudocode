/*
 * XREFs of VslKernelShadowStackAssist
 * Callers:
 *     KeKernelShadowStackRestoreContext
 *     KiCheckForFreezeExecution
 *     KiCheckForSListAddress
 *     KiDebugTrapOrFault
 *     KiDispatchInterrupt
 *     KiProcessControlProtectionFromKernelMode
 *     KiProcessDeferredDpcWatchdogViolation
 *     KxContextToKframes
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslKernelShadowStackAssist(int a1, ULONG_PTR a2, ULONG_PTR a3, ULONG_PTR a4, ULONG_PTR a5, int a6)
{
  ULONG_PTR v7; // rdi
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // ebx
  _QWORD v13[14]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR BugCheckParameter3[20]; // [rsp+A0h] [rbp-60h] BYREF

  v7 = a1;
  memset(v13, 0, 0x68uLL);
  v13[5] = a5;
  LOBYTE(v10) = 2;
  LODWORD(v13[6]) = a6;
  LODWORD(v13[1]) = v7;
  v13[2] = a2;
  v13[3] = a3;
  v13[4] = a4;
  result = VslpEnterIumSecureMode(v10, 269LL, 0LL, v13);
  v12 = result;
  if ( (int)result < 0 )
  {
    memset(BugCheckParameter3, 0, 0x98uLL);
    LODWORD(BugCheckParameter3[0]) = v12;
    BugCheckParameter3[4] = 67LL;
    LODWORD(BugCheckParameter3[3]) = 7;
    BugCheckParameter3[5] = v7;
    BugCheckParameter3[6] = a2;
    BugCheckParameter3[7] = a3;
    BugCheckParameter3[8] = a4;
    BugCheckParameter3[9] = a5;
    BugCheckParameter3[10] = a6;
    KeBugCheckEx(0x139u, 0x43uLL, 0LL, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  return result;
}
