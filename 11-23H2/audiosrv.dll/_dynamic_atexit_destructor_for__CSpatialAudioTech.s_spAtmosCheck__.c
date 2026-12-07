/*
 * XREFs of _dynamic_atexit_destructor_for__CSpatialAudioTech::s_spAtmosCheck__
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 dynamic_atexit_destructor_for__CSpatialAudioTech::s_spAtmosCheck__()
{
  return Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(&CSpatialAudioTech::s_spAtmosCheck);
}
