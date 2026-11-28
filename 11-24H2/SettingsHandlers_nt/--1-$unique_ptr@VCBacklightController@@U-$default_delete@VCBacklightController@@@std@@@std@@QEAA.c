/*
 * XREFs of ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x18023F230
 * Callers:
 *     ??0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18023EE64 (--0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$5 @ 0x1802C6EBC (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--_ea_1802C6EBC.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
