/*
 * XREFs of WPP_SF_Sdd @ 0x14007CCAC
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14007C3F4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Sdd(__int64 a1, __int64 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+58h] [rbp-10h]
  __int64 v8; // [rsp+60h] [rbp-8h]
  __int64 v9; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v9 = va_arg(va1, _QWORD);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)&a4[2 * v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_1371844a6ad3397c141e9ae77dbbce4b_Traceguids,
           22LL,
           a4,
           v5,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL,
           v7,
           v8);
}
