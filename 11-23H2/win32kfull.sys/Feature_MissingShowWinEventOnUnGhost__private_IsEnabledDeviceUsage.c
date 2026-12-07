/*
 * XREFs of Feature_MissingShowWinEventOnUnGhost__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callees:
 *     Feature_MissingShowWinEventOnUnGhost__private_IsEnabledFallback
 */

__int64 Feature_MissingShowWinEventOnUnGhost__private_IsEnabledDeviceUsage()
{
  if ( (Feature_MissingShowWinEventOnUnGhost__private_featureState & 0x10) != 0 )
  {
    return Feature_MissingShowWinEventOnUnGhost__private_featureState & 1;
  }
  else
  {
    return Feature_MissingShowWinEventOnUnGhost__private_IsEnabledFallback(
             (unsigned int)Feature_MissingShowWinEventOnUnGhost__private_featureState,
             3);
  }
}
