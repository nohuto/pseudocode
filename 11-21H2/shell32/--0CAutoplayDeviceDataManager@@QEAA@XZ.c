/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x1800D1990
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x180001F90 (_dynamic_initializer_for__g_AutoplayDeviceDataManager__.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  dword_1807574CC = 1;
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  *(_OWORD *)&Parameter.DebugInfo = 0LL;
  *(_OWORD *)&Parameter.OwningThread = 0LL;
  *(_OWORD *)&Parameter.SpinCount = 0LL;
  byte_180757500 = 0;
  hdpa = 0LL;
  return (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
}
