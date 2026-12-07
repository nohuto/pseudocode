/*
 * XREFs of ?ConvertDbToEngineVolume@@YAMM@Z
 * Callers:
 *     ?GetDuckingManagerGain@CAudioSession@@MEAAXPEAMPEA_J@Z
 *     ?GetDuckingState@CAudioSession@@QEAAJPEAM@Z
 *     s_apmSetVolumeGroupGainForId
 * Callees:
 *     pow
 */

float __fastcall ConvertDbToEngineVolume(float a1)
{
  if ( a1 == -INFINITY )
  {
    return 0.0;
  }
  else
  {
    return pow(10.0, a1 / 20.0);
  }
}
