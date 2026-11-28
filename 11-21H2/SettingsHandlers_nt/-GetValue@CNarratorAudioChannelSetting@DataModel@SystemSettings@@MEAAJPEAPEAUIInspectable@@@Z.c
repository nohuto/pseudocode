/*
 * XREFs of ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007A360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800789C0 (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x1800790AC (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180079704 (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800799B4 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        struct IInspectable **a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  __int64 v7; // r8
  char *v8; // rbx
  char *v9; // r11
  char **v10; // rax
  int v11; // ebx
  unsigned int v12; // r8d
  unsigned __int16 **v13; // rcx
  int String; // eax
  const char *v15; // r9
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-C8h]
  __int128 v18; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-B0h]
  char *v20[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-98h]
  unsigned __int64 v22; // [rsp+58h] [rbp-90h]
  unsigned __int16 *v23[3]; // [rsp+60h] [rbp-88h] BYREF
  unsigned __int64 v24; // [rsp+78h] [rbp-70h]
  char *v25[3]; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 v26; // [rsp+98h] [rbp-50h]
  char *v27[3]; // [rsp+A0h] [rbp-48h] BYREF
  unsigned __int64 v28; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  *a2 = 0LL;
  try
  {
    v6 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this, (__int64)a2, a3, a4);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        870LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v6,
        0);
    SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId((__int64)retaddr, (__int64)v27, v7);
    SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds((__int64)this, (__int64 *)&v18);
    v8 = (char *)*((_QWORD *)&v18 + 1);
    v9 = (char *)v18;
    if ( (_QWORD)v18 == *((_QWORD *)&v18 + 1) )
      goto LABEL_8;
    do
    {
      if ( std::operator==<unsigned short>(v9, v27) )
        break;
      v9 += 32;
    }
    while ( v9 != v8 );
    if ( v9 == v8 )
    {
LABEL_8:
      v21 = 0LL;
      v22 = 7LL;
      LOWORD(v20[0]) = 0;
      std::wstring::assign(v20, (void *)&pszDefault, 0LL);
      v10 = v20;
      v11 = 2;
    }
    else
    {
      v10 = (char **)std::wstring::wstring(v25, (__int64)v27);
      v11 = 1;
    }
    v17 = v11;
    SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(
      (__int64)this,
      (__int64)v23,
      v10);
    if ( (v11 & 2) != 0 )
    {
      LOBYTE(v11) = v11 & 0xFD;
      if ( v22 >= 8 )
        std::_Deallocate<16,0>(v20[0], 2 * v22 + 2);
      v21 = 0LL;
      v22 = 7LL;
      LOWORD(v20[0]) = 0;
    }
    if ( (v11 & 1) != 0 )
    {
      if ( v26 >= 8 )
        std::_Deallocate<16,0>(v25[0], 2 * v26 + 2);
      v25[2] = 0LL;
      v26 = 7LL;
      LOWORD(v25[0]) = 0;
    }
    v13 = v23;
    if ( v24 >= 8 )
      v13 = (unsigned __int16 **)v23[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v13, a2, v12);
    if ( String < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        890LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)String,
        v17);
    if ( v24 >= 8 )
      std::_Deallocate<16,0>((char *)v23[0], 2 * v24 + 2);
    v23[2] = 0LL;
    v24 = 7LL;
    LOWORD(v23[0]) = 0;
    if ( (_QWORD)v18 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(v18, *((__int64 *)&v18 + 1));
      std::_Deallocate<16,0>((char *)v18, (v19 - v18) & 0xFFFFFFFFFFFFFFE0uLL);
      v18 = 0LL;
      v19 = 0LL;
    }
    if ( v28 >= 8 )
      std::_Deallocate<16,0>(v27[0], 2 * v28 + 2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v15);
  }
  return result;
}
