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
  __int64 *v7; // r10
  __int64 *v8; // r11
  void **v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // rax
  int v12; // ebx
  const unsigned __int16 *v13; // rcx
  int String; // eax
  int v16; // [rsp+20h] [rbp-B8h]
  _QWORD v17[3]; // [rsp+28h] [rbp-B0h] BYREF
  void *v18[4]; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int16 *v19[4]; // [rsp+60h] [rbp-78h] BYREF
  void *v20[4]; // [rsp+80h] [rbp-58h] BYREF
  void *v21[4]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *a2 = 0LL;
  v6 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this, (__int64)a2, a3, a4);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      915LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v6,
      0);
  }
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId((__int64)retaddr, v18);
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds((__int64)this, v17);
  v7 = (__int64 *)v17[0];
  v8 = (__int64 *)v17[1];
  while ( v7 != v8 )
  {
    v9 = v18;
    if ( v18[3] > (void *)7 )
    {
      v9 = (void **)v18[0];
    }
    v10 = (__int64)v7;
    if ( (unsigned __int64)v7[3] > 7 )
    {
      v10 = *v7;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v10, v7[2], v9, (__int64)v18[2]) )
    {
      break;
    }
    v7 += 4;
  }
  if ( v7 == v8 )
  {
    v11 = std::wstring::wstring(v20, &LocaleName);
    v12 = 2;
  }
  else
  {
    v11 = (_QWORD *)std::wstring::wstring((__int64)v21, (__int64)v18);
    v12 = 1;
  }
  v16 = v12;
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId((__int64)this, v19, v11);
  if ( (v12 & 2) != 0 )
  {
    LOBYTE(v12) = v12 & 0xFD;
    std::wstring::_Tidy_deallocate(v20);
  }
  if ( (v12 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate(v21);
  }
  v13 = (const unsigned __int16 *)v19;
  if ( v19[3] > (unsigned __int16 *)7 )
  {
    v13 = v19[0];
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a2);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      935LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)String,
      v16);
  }
  std::wstring::_Tidy_deallocate((void **)v19);
  std::vector<std::wstring>::_Tidy((__int64)v17);
  std::wstring::_Tidy_deallocate(v18);
  return 0LL;
}
