/*
 * XREFs of DoesPlatformSupportSpatialAudio
 * Callers:
 *     ?EnumerateSpatialEncoders@CSpatialProperties@@AEAAIPEAVEffectPack@@AEBUSpatialAudioSettings@@W4SpatialRendererSelectionMode@@PEBUtWAVEFORMATEX@@3W4SpatialAudioPolicyFlags@@KPEAUSpatialAudioEncoderDescriptor@@PEAUTechIndexes@@@Z
 *     ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     IsGetDefaultSpatialRenderingModePresent
 */

bool DoesPlatformSupportSpatialAudio()
{
  int v0; // eax

  if ( IsGetDefaultSpatialRenderingModePresent() )
  {
    v0 = IsSpatialAllowedOnPlatform();
  }
  else
  {
    v0 = 1;
  }
  return v0 != 0;
}
