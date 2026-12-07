/*
 * XREFs of sub_180087523
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

void __fastcall sub_180087523(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16)
{
  if ( a16 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CAppAudioSessionId::Copy", 479, a16);
  }
  JUMPOUT(0x18000B2C4LL);
}
