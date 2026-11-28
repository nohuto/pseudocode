/*
 * XREFs of WPP_SF_dSSl @ 0x14007BDBC
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14007A940 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dSSl(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, const char *a6, ...)
{
  const char *v6; // r8
  __int64 v7; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rcx
  bool v13; // zf
  int v15; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v15 = a4;
  v6 = a6;
  v7 = -1LL;
  v9 = 10LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a6[2 * v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  v12 = a5;
  if ( !a6 )
    v6 = L"NULL";
  v13 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v7;
    while ( *(_WORD *)&a5[2 * v7] );
    v9 = 2 * v7 + 2;
    v13 = a5 == 0LL;
  }
  if ( v13 )
    v12 = L"NULL";
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
           19LL,
           &v15,
           4LL,
           v12,
           v9,
           v6,
           v11,
           va,
           4LL,
           0LL);
}
