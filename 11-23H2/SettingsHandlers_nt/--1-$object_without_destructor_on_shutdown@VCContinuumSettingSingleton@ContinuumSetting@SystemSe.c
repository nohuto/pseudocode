/*
 * XREFs of ??1?$object_without_destructor_on_shutdown@VCContinuumSettingSingleton@ContinuumSetting@SystemSettings@@@wil@@QEAA@XZ @ 0x1801D2544
 * Callers:
 *     SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__s_ContinuumSettingSingleton__ @ 0x18027C010 (SystemSettings--ContinuumSetting--_dynamic_atexit_destructor_for__s_ContinuumSettingSingleton__.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18001B76C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall wil::object_without_destructor_on_shutdown<SystemSettings::ContinuumSetting::CContinuumSettingSingleton>::~object_without_destructor_on_shutdown<SystemSettings::ContinuumSetting::CContinuumSettingSingleton>(
        wil *a1)
{
  char result; // al

  result = wil::ProcessShutdownInProgress(a1);
  if ( !result )
    return (**(__int64 (__fastcall ***)(wil *, _QWORD))a1)(a1, 0LL);
  return result;
}
