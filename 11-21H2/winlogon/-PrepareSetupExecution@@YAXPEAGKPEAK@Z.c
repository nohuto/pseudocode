/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x140099D94
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14008085C (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     GetSetupCommandLine @ 0x140099AC4 (GetSetupCommandLine.c)
 *     SetRespecializeFlag @ 0x140099FBC (SetRespecializeFlag.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v5; // rcx
  const wchar_t *v6; // rax
  unsigned int SetupCommandLine; // eax
  CUser **v8; // rdx
  CUser *v9; // rcx

  if ( dword_1400CC910 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(lpData, a2);
  if ( !qword_1400CC918 )
    MicrosoftTelemetryAssertTriggeredNoArgs(lpData, a2);
  v5 = L"Cmdline";
  if ( !dword_1400CC900 )
  {
    v6 = L"RespecializeCmdLine";
    if ( !dword_1400CC914 )
      v6 = (const wchar_t *)L"Cmdline";
    v5 = (const WCHAR *)v6;
  }
  SetupCommandLine = GetSetupCommandLine(v5, lpData, 0x400u, a3);
  if ( SetupCommandLine )
  {
    v9 = WPP_GLOBAL_Control;
    v8 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        22LL,
        &WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        SetupCommandLine);
    }
  }
  if ( dword_1400CC910 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v9, v8);
  SetRespecializeFlag(0LL);
  SetSetupType(0LL);
}
