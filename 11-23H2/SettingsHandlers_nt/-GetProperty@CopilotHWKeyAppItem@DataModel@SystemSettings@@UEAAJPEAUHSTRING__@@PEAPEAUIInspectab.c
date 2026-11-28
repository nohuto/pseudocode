/*
 * XREFs of ?GetProperty@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180191FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180026400 (-GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1801013EC (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::GetProperty(
        SystemSettings::DataModel::CopilotHWKeyAppItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const WCHAR *v7; // rax
  unsigned int v8; // r8d
  int String; // eax
  const WCHAR *v10; // rax
  unsigned int v11; // r8d
  int v12; // eax
  int Property; // eax
  const char *v15; // r9
  __int64 *v16; // rdx
  __int64 v17; // [rsp+0h] [rbp-28h] BYREF
  int v18; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v20; // [rsp+40h] [rbp+18h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E8B08, (const unsigned __int16 *)a3) )
  {
    v7 = winrt::hstring::c_str((SystemSettings::DataModel::CopilotHWKeyAppItem *)((char *)this + 184));
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v7, a3, v8);
    if ( String < 0 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          40LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
          (const char *)(unsigned int)String,
          v18);
      }
      catch ( ... )
      {
        v16 = &v17;
        *((_DWORD *)v16 + 16) = wil::details::in1diag3::Return_CaughtException(
                                  (wil::details::in1diag3 *)v16[5],
                                  (void *)0x35,
                                  (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
                                  v15);
        return v20;
      }
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305810, v6) )
  {
    v10 = winrt::hstring::c_str((SystemSettings::DataModel::CopilotHWKeyAppItem *)((char *)this + 176));
    v12 = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3, v11);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        44LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
        (const char *)(unsigned int)v12,
        v18);
  }
  else
  {
    Property = SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
    if ( Property < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        48LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
        (const char *)(unsigned int)Property,
        v18);
  }
  return 0LL;
}
