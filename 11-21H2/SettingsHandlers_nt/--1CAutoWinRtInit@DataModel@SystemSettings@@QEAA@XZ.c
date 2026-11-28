/*
 * XREFs of ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x1800207E4
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::dtor$0 @ 0x180236075 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_180236075.c)
 *     _SystemSettings::DataModel::CDataSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::_SetValue_::_1_::dtor$0 @ 0x180236139 (_SystemSettings--DataModel--CDataSettingBase_long_(__cdecl_)(SystemSettings--DataMo_ea_180236139.c)
 *     _SystemSettings::DataModel::CActionSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::_InvokeInternal_::_1_::dtor$0 @ 0x180239594 (_SystemSettings--DataModel--CActionSettingBase_long_(__cdecl_)(SystemSettings--Data_ea_180239594.c)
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
