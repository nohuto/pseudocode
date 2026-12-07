/*
 * XREFs of ?GetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?NotifyCurrentIndexState@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorKeyboardLayoutSetting::GetValue(
        SystemSettings::DataModel::CNarratorKeyboardLayoutSetting *this,
        struct IInspectable **a2)
{
  int Value; // eax
  unsigned int v4; // edi
  __int64 result; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Value = SystemSettings::DataModel::CInBoxATRegListSetting::GetValue(this, a2);
  v4 = Value;
  if ( Value >= 0 )
  {
    try
    {
      SystemSettings::DataModel::CNarratorKeyboardLayoutSetting::NotifyCurrentIndexState(this);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x5DF,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                             v6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1499LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)Value);
    return v4;
  }
  return result;
}
