/*
 * XREFs of ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180106AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180107350 (McGenEventWrite_EventWriteTransfer.c)
 *     ClearQuickLinksForShare @ 0x180273558 (ClearQuickLinksForShare.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareSetting::Invoke(
        SystemSettings::DataModel::CShareSetting *this,
        HWND a2,
        __int64 a3)
{
  int v4; // ebx
  unsigned int v5; // r8d
  __int64 v6; // r8
  __int16 dwItem1; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+32h] [rbp-36h]
  int v10; // [rsp+36h] [rbp-32h]
  __int16 v11; // [rsp+3Ah] [rbp-2Eh]
  _BYTE v12[16]; // [rsp+40h] [rbp-28h] BYREF

  *((_BYTE *)this + 248) = 0;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &Share_Settings_Clear_History_Start,
      a3,
      1LL,
      v12);
  v11 = 0;
  dwItem1 = 10;
  v9 = 17;
  v10 = 4;
  v4 = ClearQuickLinksForShare(this, a2);
  if ( v4 >= 0 )
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  *((_BYTE *)this + 248) = v4 >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180354298, v5);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &Share_Settings_Clear_History_Stop,
      v6,
      1LL,
      v12);
  return (unsigned int)v4;
}
