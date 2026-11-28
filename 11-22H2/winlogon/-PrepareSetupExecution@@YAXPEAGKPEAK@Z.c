/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400B01D4
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140097380 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     GetSetupCommandLine @ 0x140042124 (GetSetupCommandLine.c)
 *     SetRespecializeFlag @ 0x1400B0328 (SetRespecializeFlag.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B2B18 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v5; // rcx
  const wchar_t *v6; // rax
  CUser *v7; // rcx

  if ( dword_1400E2784 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(lpData);
  if ( !qword_1400E3DC8 )
    MicrosoftTelemetryAssertTriggeredNoArgs(lpData);
  v5 = L"Cmdline";
  if ( !dword_1400E277C )
  {
    v6 = L"RespecializeCmdLine";
    if ( !dword_1400E2780 )
      v6 = (const wchar_t *)L"Cmdline";
    v5 = (const WCHAR *)v6;
  }
  if ( (unsigned int)GetSetupCommandLine(v5, lpData, 0x400u, a3) )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
    }
  }
  if ( dword_1400E2784 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v7);
  SetRespecializeFlag(0LL);
  SetSetupType(0LL);
}
