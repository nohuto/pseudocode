/*
 * XREFs of sub_180081787
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

void __fastcall sub_180081787(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  if ( a5 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CAppAudioSessionId::Initialize", 459, a5);
    JUMPOUT(0x180050D01LL);
  }
  JUMPOUT(0x180050AE7LL);
}
