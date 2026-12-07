/*
 * XREFs of IoInitSystem
 * Callers:
 *     Phase1Initialization
 * Callees:
 *     Feature_FsctlProcessMitigation__private_IsEnabledNoReporting
 *     HdlspKernelAddLogEntry
 *     IoInitSystemPreDrivers
 *     IopInitializeMdlCache
 *     IopInitializeSystemDrivers
 *     IopRegistryInitializeCallbacks
 *     PnpSerializeBoot
 *     VfNotifyVerifierOfEvent
 */

char __fastcall IoInitSystem(_QWORD *a1)
{
  FeatureDeveloperVolume = 1;
  IoFsctlProcessMitigationEnabled = (unsigned int)Feature_FsctlProcessMitigation__private_IsEnabledNoReporting() != 0;
  if ( !IoInitSystemPreDrivers(a1) )
  {
    return 0;
  }
  WerLiveKernelInitSystem();
  if ( !(unsigned int)IopInitializeSystemDrivers() )
  {
    if ( HeadlessGlobals )
    {
      if ( HeadlessGlobals[1] )
      {
        HdlspKernelAddLogEntry(0xBu, 0LL);
      }
    }
    LODWORD(IopInitFailCode) = 8;
    return 0;
  }
  if ( !PnpBootOptions )
  {
    PnpSerializeBoot();
  }
  if ( ViVerifierEnabled )
  {
    VfNotifyVerifierOfEvent(0);
  }
  IopRegistryInitializeCallbacks();
  IopInitializeMdlCache();
  return 1;
}
