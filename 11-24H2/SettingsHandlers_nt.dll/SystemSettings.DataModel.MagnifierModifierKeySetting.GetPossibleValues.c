/*
 * XREFs of ?GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?Is106Keyboard@DataModel@SystemSettings@@YA_NXZ
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierModifierKeySetting::GetPossibleValues(
        SystemSettings::DataModel::MagnifierModifierKeySetting *this,
        struct IInspectable **a2)
{
  char v4; // al
  const char *v5; // r9
  int OptionsWithCustomListItems; // eax
  int v7; // eax
  int PossibleValues; // eax
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = SystemSettings::DataModel::Is106Keyboard(this);
  try
  {
    if ( v4 )
    {
      OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                     this,
                                     (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&qword_1804066A0,
                                     5uLL,
                                     v5);
      if ( OptionsWithCustomListItems < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2762LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)OptionsWithCustomListItems,
          v11);
      }
    }
    else
    {
      v7 = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
             this,
             (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&qword_180406600,
             4uLL,
             v5);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2766LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)v7,
          v11);
      }
    }
    PossibleValues = SystemSettings::DataModel::CInBoxATRegListSetting::GetPossibleValues(
                       (volatile signed __int64 **)this,
                       a2);
    if ( PossibleValues < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2769LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)PossibleValues,
        v11);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAD4,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                           v9);
  }
  return result;
}
