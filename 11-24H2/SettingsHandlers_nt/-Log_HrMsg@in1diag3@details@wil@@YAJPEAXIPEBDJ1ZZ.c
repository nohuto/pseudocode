/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006CCA8
 * Callers:
 *     ?get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18006E040 (-get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ??$wnf_query_nothrow@W4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1800ABAC4 (--$wnf_query_nothrow@W4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@wil@@.c)
 *     ??$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1801099C0 (--$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x180148578 (-ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a14e49ce427a1853f087bba834558a2c_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18018A6A0 (-_lambda_invoker_cdecl_@_lambda_a14e49ce427a1853f087bba834558a2c_@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x1801DFB70 (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 *     ?WriteWidgetSettingsUpgradeBaseline@LockScreenHelper@Personalization@SystemSettings@@SAXXZ @ 0x1801E630C (-WriteWidgetSettingsUpgradeBaseline@LockScreenHelper@Personalization@SystemSettings@@SAXXZ.c)
 * Callees:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x18006B024 (--$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<2>((int)this, (int)a2, a3, (__int64)a4, v8, retaddr, v9);
  return v6;
}
