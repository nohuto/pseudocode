/*
 * XREFs of WakeRIT
 * Callers:
 *     _EnableSessionForMMCSS
 *     EditionActivateMitInput
 *     EditionDeactivateMitInput
 *     EditionInitiateMouseEventProcessing
 *     EditionIVSyncForeground
 *     WakeRITForConfigSwitch
 *     WakeRITForShutdown
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall WakeRIT(unsigned int a1)
{
  if ( gpkeRITEvent )
  {
    _m_prefetchw(&gdwRITWakeReason);
    if ( (_InterlockedOr(&gdwRITWakeReason, a1) & a1) == 0 )
    {
      KeSetEvent(gpkeRITEvent, 1, 0);
    }
    return 1LL;
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)&gdwRitIgnoredWakeReasons, a1);
    return 0LL;
  }
}
