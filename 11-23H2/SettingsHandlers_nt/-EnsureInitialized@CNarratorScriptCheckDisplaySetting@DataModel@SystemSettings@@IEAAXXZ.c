/*
 * XREFs of ?EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ @ 0x180079900
 * Callers:
 *     ?GetValue@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007B5B0 (-GetValue@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?HandleNotification@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007BBF0 (-HandleNotification@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAXW4EATState.c)
 *     ?get_Description@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18007FA10 (-get_Description@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800273BC (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetWasErrorOnLastCheck@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x18007B828 (-GetWasErrorOnLastCheck@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAA_NXZ.c)
 *     ?TryGetLastUpdatedValue@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAA?AU_FILETIME@@XZ @ 0x18007DADC (-TryGetLastUpdatedValue@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAA-AU_FIL.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::EnsureInitialized(
        SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *this)
{
  unsigned int v2; // r8d

  if ( !*((_BYTE *)this + 240) )
  {
    *((_BYTE *)this + 240) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(*((_QWORD *)this + 11) + 56LL),
      ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    *((_BYTE *)this + 252) = SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetWasErrorOnLastCheck(this);
    *(_QWORD *)((char *)this + 244) = **(_QWORD **)&SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::TryGetLastUpdatedValue(this);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802DF5A0, v2);
  }
}
