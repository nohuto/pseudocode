/*
 * XREFs of ?ClaimSetupLaunch@@YAHXZ @ 0x140099850
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     CreateSetupLaunchClaimEvent @ 0x140099910 (CreateSetupLaunchClaimEvent.c)
 */

__int64 ClaimSetupLaunch(void)
{
  int SetupLaunchClaimEvent; // eax
  unsigned int v1; // ebx

  SetupLaunchClaimEvent = CreateSetupLaunchClaimEvent(0LL);
  v1 = 0;
  if ( SetupLaunchClaimEvent >= 0 )
  {
    return 1;
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      21LL,
      &WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      (unsigned int)SetupLaunchClaimEvent);
  }
  return v1;
}
