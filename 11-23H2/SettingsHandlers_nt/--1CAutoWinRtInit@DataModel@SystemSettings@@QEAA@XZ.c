/*
 * XREFs of ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x180024D44
 * Callers:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180028A38 (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 *     ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180028B98 (-_SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingIte.c)
 *     ?_InvokeInternal@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJXZ @ 0x18004ECDC (-_InvokeInternal@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISe.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::dtor$0 @ 0x18025CB86 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_18025CB86.c)
 *     _SystemSettings::DataModel::CActionSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::_InvokeInternal_::_1_::dtor$0 @ 0x1802606E1 (_SystemSettings--DataModel--CActionSettingBase_long_(__cdecl_)(SystemSettings--Data_ea_1802606E1.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit(
        SystemSettings::DataModel::CAutoWinRtInit *this)
{
  if ( *(_BYTE *)this )
  {
    RoUninitialize();
    *(_BYTE *)this = 0;
  }
  if ( *((_BYTE *)this + 1) )
  {
    CoUninitialize();
    *((_BYTE *)this + 1) = 0;
  }
}
