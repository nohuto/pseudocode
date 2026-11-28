/*
 * XREFs of ??_ECDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180020AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180020384 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // di
  __int64 v6; // rcx

  v4 = a2;
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    a2,
    a3,
    a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
