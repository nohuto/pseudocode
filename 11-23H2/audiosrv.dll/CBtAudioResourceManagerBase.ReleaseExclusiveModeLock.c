/*
 * XREFs of ?ReleaseExclusiveModeLock@CBtAudioResourceManagerBase@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBtAudioResourceManagerBase::ReleaseExclusiveModeLock(CBtAudioResourceManagerBase *this)
{
  _InterlockedExchange((volatile __int32 *)this + 20, 0);
}
