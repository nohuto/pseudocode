/*
 * XREFs of ?SetSetupExitCode@@YAXPEAK@Z @ 0x14009A060
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14008085C (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     QuerySetupDWORDValue @ 0x140099E60 (QuerySetupDWORDValue.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall SetSetupExitCode(unsigned int *a1, __int64 a2)
{
  __int64 v3; // r9
  int Data; // [rsp+38h] [rbp+10h] BYREF

  if ( dword_1400CC910 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  if ( !qword_1400CC918 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  if ( !(unsigned int)QuerySetupDWORDValue(L"RespecializeOptional", (LPBYTE)&Data) && Data == 1 )
  {
    v3 = *a1;
    if ( (_DWORD)v3 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v3);
      }
      *a1 = 0;
    }
  }
}
