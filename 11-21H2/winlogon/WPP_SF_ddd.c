/*
 * XREFs of WPP_SF_ddd @ 0x140081D74
 * Callers:
 *     TopCallback @ 0x140081990 (TopCallback.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_ddd(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, ...)
{
  __int64 v6; // [rsp+58h] [rbp-20h]
  _QWORD v7[3]; // [rsp+60h] [rbp-18h] BYREF
  int v8; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va, a5);
  v8 = a4;
  LODWORD(v7[0]) = dword_1400C89B0;
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
           19LL,
           &v8,
           4LL,
           v7,
           4LL,
           (__int64 *)va,
           4LL,
           0LL,
           v6,
           v7[0]);
}
