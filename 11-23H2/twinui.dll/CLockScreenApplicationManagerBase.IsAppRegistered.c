/*
 * XREFs of ?IsAppRegistered@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z
 */

// attributes: thunk
__int64 __fastcall CLockScreenApplicationManagerBase::IsAppRegistered(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int *a5)
{
  return CLockScreenApplicationManagerBase::_FindAppOrder(a1, a2, a3, a4, a5);
}
