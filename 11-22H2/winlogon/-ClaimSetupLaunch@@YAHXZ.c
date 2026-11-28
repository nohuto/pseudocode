/*
 * XREFs of ?ClaimSetupLaunch@@YAHXZ @ 0x1400AFFC0
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     CreateSetupLaunchClaimEvent @ 0x1400B0020 (CreateSetupLaunchClaimEvent.c)
 */

__int64 ClaimSetupLaunch(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (int)CreateSetupLaunchClaimEvent(0LL) >= 0 )
  {
    return 1;
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
  }
  return v0;
}
