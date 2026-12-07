/*
 * XREFs of ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        struct IInspectable **a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  HKEY v7; // r8
  __int64 *v8; // r11
  __int64 *v9; // rbx
  _WORD *v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rax
  int v13; // ebx
  const unsigned __int16 *v14; // rcx
  int String; // eax
  int v17; // [rsp+20h] [rbp-B8h]
  _QWORD v18[3]; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD v19[4]; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int16 *v20[4]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v21[32]; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v22[4]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *a2 = 0LL;
  v6 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this, (__int64)a2, a3, a4);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      996LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v6,
      0);
  }
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId((__int64)retaddr, (__int64)v19, v7);
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds((__int64)this, v18);
  v8 = (__int64 *)v18[0];
  v9 = (__int64 *)v18[1];
  while ( v8 != v9 )
  {
    v10 = v19;
    if ( v19[3] >= 8uLL )
    {
      v10 = (_WORD *)v19[0];
    }
    v11 = (__int64)v8;
    if ( (unsigned __int64)v8[3] >= 8 )
    {
      v11 = *v8;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v11, v8[2], v10, v19[2]) )
    {
      break;
    }
    v8 += 4;
  }
  if ( v8 == v9 )
  {
    v12 = (_QWORD *)std::wstring::wstring((__int64)v21, &pszDefault);
    v13 = 2;
  }
  else
  {
    v12 = std::wstring::wstring(v22, (__int64)v19);
    v13 = 1;
  }
  v17 = v13;
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId((__int64)this, (__int64)v20, v12);
  if ( (v13 & 2) != 0 )
  {
    LOBYTE(v13) = v13 & 0xFD;
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  if ( (v13 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v22);
  }
  v14 = (const unsigned __int16 *)v20;
  if ( v20[3] >= (unsigned __int16 *)8 )
  {
    v14 = v20[0];
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a2);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1016LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)String,
      v17);
  }
  std::wstring::_Tidy_deallocate((__int64)v20);
  std::vector<std::wstring>::_Tidy((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v19);
  return 0LL;
}
