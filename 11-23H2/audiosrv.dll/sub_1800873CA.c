/*
 * XREFs of sub_1800873CA
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

void __fastcall sub_1800873CA(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int a7, int a8)
{
  if ( a8 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::Copy", 930, a8);
  }
  JUMPOUT(0x18000B110LL);
}
