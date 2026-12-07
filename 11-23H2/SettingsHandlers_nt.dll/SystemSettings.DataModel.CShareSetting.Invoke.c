/*
 * XREFs of ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     ClearQuickLinksForShare
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall SystemSettings::DataModel::CShareSetting::Invoke(
        SystemSettings::DataModel::CShareSetting *this,
        HWND a2,
        __int64 a3)
{
  char v3; // bl
  int v5; // edi
  __int64 v6; // r8
  __int16 dwItem1; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+32h] [rbp-36h]
  int v10; // [rsp+36h] [rbp-32h]
  __int16 v11; // [rsp+3Ah] [rbp-2Eh]
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  *((_BYTE *)this + 248) = 0;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &Share_Settings_Clear_History_Start,
      a3,
      1u,
      &v12);
  }
  v11 = 0;
  dwItem1 = 10;
  v9 = 17;
  v10 = 4;
  v5 = ClearQuickLinksForShare();
  if ( v5 >= 0 )
  {
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    v3 = 1;
  }
  *((_BYTE *)this + 248) = v3;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802E82B0);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &Share_Settings_Clear_History_Stop,
      v6,
      1u,
      &v12);
  }
  return (unsigned int)v5;
}
