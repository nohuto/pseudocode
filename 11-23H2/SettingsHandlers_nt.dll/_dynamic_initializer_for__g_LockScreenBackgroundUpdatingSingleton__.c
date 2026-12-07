/*
 * XREFs of _dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)&g_LockScreenBackgroundUpdatingSingleton);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__);
}
