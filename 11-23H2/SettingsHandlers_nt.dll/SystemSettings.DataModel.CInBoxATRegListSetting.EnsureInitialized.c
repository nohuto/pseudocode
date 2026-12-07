/*
 * XREFs of ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_K@Z
 *     ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::EnsureInitialized(
        SystemSettings::DataModel::CInBoxATRegListSetting *this)
{
  int Options; // eax
  unsigned int v3; // edi
  int CurrentIndexFromRegistryOrDefault; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 240) )
  {
    return 0LL;
  }
  *((_BYTE *)this + 240) = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    *(char **)(*((_QWORD *)this + 11) + 72LL),
    ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  Options = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptions(this);
  v3 = Options;
  if ( Options < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      570LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)(unsigned int)Options);
    return v3;
  }
  CurrentIndexFromRegistryOrDefault = SystemSettings::DataModel::CInBoxATRegListSetting::GetCurrentIndexFromRegistryOrDefault(
                                        this,
                                        (unsigned __int64 *)this + 31);
  v6 = CurrentIndexFromRegistryOrDefault;
  if ( CurrentIndexFromRegistryOrDefault >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    571LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
    (const char *)(unsigned int)CurrentIndexFromRegistryOrDefault);
  return v6;
}
