/*
 * XREFs of sub_18008EDC3
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

void sub_18008EDC3()
{
  int v0; // [rsp+20h] [rbp+20h]

  if ( v0 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CAppAudioSessionId::CalculateStaticId", 331, v0);
  }
  JUMPOUT(0x18001C050LL);
}
