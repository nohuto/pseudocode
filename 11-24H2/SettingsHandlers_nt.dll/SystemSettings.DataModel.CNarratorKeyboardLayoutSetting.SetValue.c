/*
 * XREFs of ?SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyCurrentIndexState@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorKeyboardLayoutSetting::SetValue(
        SystemSettings::DataModel::CNarratorKeyboardLayoutSetting *this,
        SystemSettings::DataModel *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  __int64 result; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(this, a2);
  v4 = v3;
  if ( v3 >= 0 )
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
                             (void *)0x5E7,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                             v6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1507LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  return result;
}
