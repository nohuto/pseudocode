/*
 * XREFs of WPP_SF_lDDqqD @ 0x14006ADB0
 * Callers:
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14006A928 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_lDDqqD(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+B8h] [rbp+20h] BYREF
  __int64 v6; // [rsp+C0h] [rbp+28h] BYREF
  va_list va; // [rsp+C0h] [rbp+28h]
  __int64 v8; // [rsp+C8h] [rbp+30h] BYREF
  va_list va1; // [rsp+C8h] [rbp+30h]
  __int64 v10; // [rsp+D0h] [rbp+38h] BYREF
  va_list va2; // [rsp+D0h] [rbp+38h]
  __int64 v12; // [rsp+D8h] [rbp+40h] BYREF
  va_list va3; // [rsp+D8h] [rbp+40h]
  va_list va4; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va4, a4);
  va_start(va3, a4);
  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v10 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v12 = va_arg(va4, _QWORD);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
           36LL,
           &v5,
           4LL,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           8LL,
           (__int64 *)va3,
           8LL,
           va4);
}
