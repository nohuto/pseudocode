/*
 * XREFs of PopWin32CalloutWatchdogCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgkWerCaptureLiveKernelDump
 *     KeBugCheckEx
 *     PopInvokeWin32Callout
 */

__int64 __fastcall PopWin32CalloutWatchdogCallback(
        __int64 a1,
        int a2,
        ULONG_PTR a3,
        __int64 a4,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  unsigned int v6; // eax
  int v9; // eax
  ULONG_PTR v10; // rcx
  unsigned int v12; // [rsp+50h] [rbp-28h] BYREF
  ULONG_PTR v13; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp-18h]

  v6 = *(_DWORD *)(a1 + 20);
  BugCheckParameter2 = 0LL;
  v13 = a3;
  v12 = v6;
  v9 = PopInvokeWin32Callout(43, (__int64)&v13, 1, &v12);
  v10 = 0LL;
  if ( !v9 )
  {
    v10 = BugCheckParameter2;
  }
  if ( PopWin32CalloutWatchdogBugcheckEnabled )
  {
    KeBugCheckEx(0x1A2u, a3, v10, BugCheckParameter3, BugCheckParameter4);
  }
  return DbgkWerCaptureLiveKernelDump(
           L"PoW32kWatchdog",
           a2,
           a3,
           v10,
           BugCheckParameter3,
           BugCheckParameter4,
           0LL,
           0LL,
           1);
}
