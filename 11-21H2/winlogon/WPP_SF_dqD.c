/*
 * XREFs of WPP_SF_dqD @ 0x14007BEFC
 * Callers:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14000ADF4 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dqD(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  __int64 v5; // [rsp+58h] [rbp-10h]
  __int64 v6; // [rsp+60h] [rbp-8h]
  int v7; // [rsp+88h] [rbp+20h] BYREF
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
  v7 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
           29LL,
           &v7,
           4LL,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL,
           v5,
           v6);
}
