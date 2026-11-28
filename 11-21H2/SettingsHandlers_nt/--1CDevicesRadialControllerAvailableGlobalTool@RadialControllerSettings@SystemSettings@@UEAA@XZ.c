/*
 * XREFs of ??1CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801B19F0
 * Callers:
 *     ??_GCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801B1DA0 (--_GCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAAPEA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::~CDevicesRadialControllerAvailableGlobalTool(
        HSTRING *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  HSTRING v5; // rcx

  WindowsDeleteString(this[27]);
  this[27] = 0LL;
  WindowsDeleteString(this[26]);
  this[26] = 0LL;
  v5 = this[24];
  if ( v5 )
  {
    this[24] = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v5 + 16LL))(v5);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    v2,
    v3,
    v4);
}
