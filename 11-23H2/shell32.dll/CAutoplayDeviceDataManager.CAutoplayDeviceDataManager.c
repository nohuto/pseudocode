/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  dword_18082655C = 1;
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  *(_OWORD *)&Parameter.DebugInfo = 0LL;
  *(_OWORD *)&Parameter.OwningThread = 0LL;
  *(_OWORD *)&Parameter.SpinCount = 0LL;
  byte_180826590 = 0;
  hdpa = 0LL;
  return (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
}
