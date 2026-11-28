/*
 * XREFs of ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007AFD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002F674 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800324AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004F3FC (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007963C (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180079EB0 (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007A40C (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007A6A4 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        struct IInspectable **a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  __int64 v7; // r8
  __int64 *v8; // r11
  __int64 v9; // rbx
  _QWORD *v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rax
  int v13; // ebx
  unsigned int v14; // r8d
  unsigned __int16 **v15; // rcx
  int String; // eax
  int v18; // [rsp+20h] [rbp-B8h]
  __int64 v19[3]; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD v20[4]; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int16 *v21[4]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD v22[4]; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v23[4]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *a2 = 0LL;
  v6 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this, (__int64)a2, a3, a4);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      996LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v6,
      0);
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId((__int64)retaddr, v20, v7);
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds((__int64)this, v19);
  v8 = (__int64 *)v19[0];
  v9 = v19[1];
  while ( v8 != (__int64 *)v9 )
  {
    v10 = v20;
    if ( v20[3] >= 8uLL )
      v10 = (_QWORD *)v20[0];
    v11 = (__int64)v8;
    if ( (unsigned __int64)v8[3] >= 8 )
      v11 = *v8;
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v11, v8[2], (__int64)v10, v20[2]) )
      break;
    v8 += 4;
  }
  if ( v8 == (__int64 *)v9 )
  {
    v12 = std::wstring::wstring(v22, (__int64)&pszDefault);
    v13 = 2;
  }
  else
  {
    v12 = std::wstring::wstring(v23);
    v13 = 1;
  }
  v18 = v13;
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId((__int64)this, (__int64)v21, v12);
  if ( (v13 & 2) != 0 )
  {
    LOBYTE(v13) = v13 & 0xFD;
    std::wstring::_Tidy_deallocate((__int64)v22);
  }
  if ( (v13 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v23);
  v15 = v21;
  if ( v21[3] >= (unsigned __int16 *)8 )
    v15 = (unsigned __int16 **)v21[0];
  String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v15, a2, v14);
  if ( String < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1016LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)String,
      v18);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::vector<std::wstring>::_Tidy((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v20);
  return 0LL;
}
