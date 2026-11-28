/*
 * XREFs of WPP_SF_ddll @ 0x140081DE4
 * Callers:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_ddll(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+98h] [rbp+20h] BYREF
  __int64 v6; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  __int64 v8; // [rsp+A8h] [rbp+30h] BYREF
  va_list va1; // [rsp+A8h] [rbp+30h]
  va_list va2; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
           16LL,
           &v5,
           4LL,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
