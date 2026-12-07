/*
 * XREFs of _dynamic_initializer_for__CSpatialAudioTech::s_atmosLock__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__CSpatialAudioTech::s_atmosLock__()
{
  Microsoft::WRL::Wrappers::CriticalSection::CriticalSection(&CSpatialAudioTech::s_atmosLock);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CSpatialAudioTech::s_atmosLock__);
}
