/*
 * XREFs of _dynamic_initializer_for__g_AutoplayDeviceDataManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoplayDeviceDataManager@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for__g_AutoplayDeviceDataManager__(CAutoplayDeviceDataManager *a1)
{
  CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__);
}
