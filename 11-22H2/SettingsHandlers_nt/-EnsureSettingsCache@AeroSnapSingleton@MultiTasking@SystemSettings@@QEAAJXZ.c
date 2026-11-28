/*
 * XREFs of ?EnsureSettingsCache@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ @ 0x1801C733C
 * Callers:
 *     ?GetValue@MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801C83F0 (-GetValue@MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801C866C (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18009A23C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::EnsureSettingsCache(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  __int64 result; // rax
  void **v2; // r9

  result = 0LL;
  if ( !*(_QWORD *)&stru_18038A478.Data1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&stru_18038A478);
    return SystemSettings::DataModel::GetImmersiveShellComponentInterface(
             (SystemSettings::DataModel *)&unk_18030C0D8,
             &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
             &stru_18038A478,
             v2);
  }
  return result;
}
