/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z
 * Callees:
 *     GetSetupCommandLine
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     SetRespecializeFlag
 *     SetSetupType
 *     WPP_SF_D
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v5; // rcx
  const wchar_t *v6; // rax
  int SetupCommandLine; // eax

  if ( dword_1400E3780 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( !qword_1400E4E20 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v5 = L"Cmdline";
  if ( !dword_1400E377C )
  {
    v6 = L"RespecializeCmdLine";
    if ( !dword_1400E3784 )
    {
      v6 = L"Cmdline";
    }
    v5 = v6;
  }
  SetupCommandLine = GetSetupCommandLine(v5, lpData, 0x400u, a3);
  if ( SetupCommandLine
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupCommandLine);
  }
  if ( dword_1400E3780 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  SetRespecializeFlag(0);
  SetSetupType(0);
}
