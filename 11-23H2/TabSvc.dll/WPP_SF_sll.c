/*
 * XREFs of WPP_SF_sll
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sll(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v7 = va_arg(va1, _QWORD);
  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
           a2,
           (__int64)a4,
           v5,
           (__int64)va,
           4LL,
           (__int64)va1,
           4LL,
           0LL);
}
