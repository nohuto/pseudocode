/*
 * XREFs of ?GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?Is106Keyboard@DataModel@SystemSettings@@YA_NXZ
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::GetPossibleValues(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this,
        struct IInspectable **a2)
{
  const char *v4; // r9
  int OptionsWithCustomListItems; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemSettings::DataModel::Is106Keyboard(this) )
  {
    OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                   this,
                                   (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&qword_180406AD0,
                                   4uLL,
                                   v4);
    if ( OptionsWithCustomListItems < 0 )
    {
      v6 = 1552LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)OptionsWithCustomListItems);
      return (unsigned int)OptionsWithCustomListItems;
    }
  }
  else
  {
    OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                   this,
                                   (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&qword_180406A50,
                                   3uLL,
                                   v4);
    if ( OptionsWithCustomListItems < 0 )
    {
      v6 = 1556LL;
      goto LABEL_4;
    }
  }
  OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::GetPossibleValues(
                                 (volatile signed __int64 **)this,
                                 a2);
  if ( OptionsWithCustomListItems < 0 )
  {
    v6 = 1559LL;
    goto LABEL_4;
  }
  return 0LL;
}
