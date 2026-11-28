/*
 * XREFs of ?ShouldSetupExecute@@YAHXZ @ 0x14009A430
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     WPP_SF_dd @ 0x140016578 (WPP_SF_dd.c)
 *     GetRespecializeFlag @ 0x140099A58 (GetRespecializeFlag.c)
 *     GetSetupType @ 0x140099BA0 (GetSetupType.c)
 */

__int64 ShouldSetupExecute(void)
{
  unsigned int v0; // ebx
  unsigned int SetupType; // r8d

  v0 = 0;
  if ( dword_1400CC910 )
    goto LABEL_6;
  dword_1400CC914 = GetRespecializeFlag();
  SetupType = GetSetupType();
  dword_1400CC900 = SetupType;
  dword_1400CC910 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19LL,
      &WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupType,
      dword_1400CC914);
LABEL_6:
    SetupType = dword_1400CC900;
  }
  if ( SetupType == 1 || SetupType == 4 )
    return 1;
  return v0;
}
