/*
 * XREFs of ?GetProperty@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::GetProperty(
        SystemSettings::DataModel::CopilotHWKeyAppItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // rax
  int String; // eax
  const unsigned __int16 *v9; // rax
  int v10; // eax
  int Property; // eax
  const char *v13; // r9
  __int64 *v14; // rdx
  __int64 v15; // [rsp+0h] [rbp-28h] BYREF
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v18; // [rsp+40h] [rbp+18h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E8B08, (const unsigned __int16 *)a3) )
  {
    v7 = winrt::hstring::c_str((SystemSettings::DataModel::CopilotHWKeyAppItem *)((char *)this + 184));
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v7, a3);
    if ( String < 0 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          40LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
          (const char *)(unsigned int)String,
          v16);
      }
      catch ( ... )
      {
        v14 = &v15;
        *((_DWORD *)v14 + 16) = wil::details::in1diag3::Return_CaughtException(
                                  (wil::details::in1diag3 *)v14[5],
                                  (void *)0x35,
                                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilot"
                                           "hwkeyappitem.cpp",
                                  v13);
        return v18;
      }
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305810, v6) )
  {
    v9 = winrt::hstring::c_str((SystemSettings::DataModel::CopilotHWKeyAppItem *)((char *)this + 176));
    v10 = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        44LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
        (const char *)(unsigned int)v10,
        v16);
    }
  }
  else
  {
    Property = SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
    if ( Property < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        48LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
        (const char *)(unsigned int)Property,
        v16);
    }
  }
  return 0LL;
}
