/*
 * XREFs of Feature_1474291000__private_IsEnabledDeviceUsage
 * Callers:
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_W32THREAD@@PEAI@Z
 *     ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 *     ?ReTarget@ReEnableTRNH@@QEAA_NPEAU_W32THREAD@@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     GdiThreadCallout
 * Callees:
 *     Feature_1474291000__private_IsEnabledFallback
 */

__int64 Feature_1474291000__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1474291000__private_featureState & 0x10) != 0 )
  {
    return Feature_1474291000__private_featureState & 1;
  }
  else
  {
    return Feature_1474291000__private_IsEnabledFallback((unsigned int)Feature_1474291000__private_featureState, 3);
  }
}
