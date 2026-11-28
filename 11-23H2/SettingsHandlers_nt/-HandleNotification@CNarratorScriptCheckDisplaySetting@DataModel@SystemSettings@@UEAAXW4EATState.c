/*
 * XREFs of ?HandleNotification@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ @ 0x180079900 (-EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?GetWasErrorOnLastCheck@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x18007B828 (-GetWasErrorOnLastCheck@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAA_NXZ.c)
 *     ?TryGetLastUpdatedValue@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAA?AU_FILETIME@@XZ @ 0x18007DADC (-TryGetLastUpdatedValue@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAA-AU_FIL.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // r9d
  char v6; // bp
  unsigned int v7; // r8d
  FILETIME FileTime1; // [rsp+30h] [rbp+8h] BYREF

  v1 = (SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *)(a1 - 208);
  SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::EnsureInitialized((SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *)(a1 - 208));
  v6 = SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetWasErrorOnLastCheck(v1, v3, v4, v5);
  SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::TryGetLastUpdatedValue(v1);
  if ( v6 != *(_BYTE *)(a1 + 44) || CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 36)) )
  {
    *(FILETIME *)(a1 + 36) = FileTime1;
    *(_BYTE *)(a1 + 44) = v6;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802DF5A0, v7);
  }
}
