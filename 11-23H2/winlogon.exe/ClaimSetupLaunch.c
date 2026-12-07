/*
 * XREFs of ?ClaimSetupLaunch@@YAHXZ
 * Callers:
 *     WinMain
 * Callees:
 *     CreateSetupLaunchClaimEvent
 *     WPP_SF_D
 */

__int64 ClaimSetupLaunch(void)
{
  int SetupLaunchClaimEvent; // eax
  unsigned int v1; // ebx

  SetupLaunchClaimEvent = CreateSetupLaunchClaimEvent(0);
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
      0x15u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupLaunchClaimEvent);
  }
  return v1;
}
