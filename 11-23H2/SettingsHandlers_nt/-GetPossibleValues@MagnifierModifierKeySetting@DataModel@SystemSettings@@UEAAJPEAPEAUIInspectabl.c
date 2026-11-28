/*
 * XREFs of ?GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180072F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180081170 (-GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Is106Keyboard@DataModel@SystemSettings@@YA_NXZ @ 0x1800817FC (-Is106Keyboard@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x180081A78 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierModifierKeySetting::GetPossibleValues(
        SystemSettings::DataModel::MagnifierModifierKeySetting *this,
        struct IInspectable **a2)
{
  int OptionsWithCustomListItems; // eax
  int v5; // eax
  int PossibleValues; // eax
  const char *v8; // r9
  __int64 *v9; // rdx
  __int64 v10; // [rsp+0h] [rbp-28h] BYREF
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+38h] [rbp+10h]

  *a2 = 0LL;
  if ( SystemSettings::DataModel::Is106Keyboard(this) )
  {
    OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                   this,
                                   (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_180384E50,
                                   5uLL);
    if ( OptionsWithCustomListItems < 0 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          499LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)OptionsWithCustomListItems,
          v11);
      }
      catch ( ... )
      {
        v9 = &v10;
        *((_DWORD *)v9 + 14) = wil::details::in1diag3::Return_CaughtException(
                                 (wil::details::in1diag3 *)v9[5],
                                 (void *)0x1FD,
                                 (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                                 v8);
        return v13;
      }
    }
  }
  else
  {
    v5 = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
           this,
           (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_180384DB0,
           4uLL);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        503LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v5,
        v11);
  }
  PossibleValues = SystemSettings::DataModel::CInBoxATRegListSetting::GetPossibleValues(this, a2);
  if ( PossibleValues < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      506LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)PossibleValues,
      v11);
  return 0LL;
}
