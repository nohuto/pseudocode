/*
 * XREFs of ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A84A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800A8DB4 (McGenEventWrite_EventWriteTransfer.c)
 *     ClearQuickLinksForShare @ 0x1802210C8 (ClearQuickLinksForShare.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareSetting::Invoke(
        SystemSettings::DataModel::CShareSetting *this,
        HWND a2,
        __int64 a3)
{
  char v3; // bl
  int v5; // edi
  unsigned int v6; // r8d
  __int64 v7; // r8
  __int16 dwItem1; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+32h] [rbp-36h]
  int v11; // [rsp+36h] [rbp-32h]
  __int16 v12; // [rsp+3Ah] [rbp-2Eh]
  _BYTE v13[16]; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  *((_BYTE *)this + 248) = 0;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &Share_Settings_Clear_History_Start,
      a3,
      1LL,
      v13);
  v12 = 0;
  dwItem1 = 10;
  v10 = 17;
  v11 = 4;
  v5 = ClearQuickLinksForShare(this, a2);
  if ( v5 >= 0 )
  {
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    v3 = 1;
  }
  *((_BYTE *)this + 248) = v3;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E82B0, v6);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &Share_Settings_Clear_History_Stop,
      v7,
      1LL,
      v13);
  return (unsigned int)v5;
}
