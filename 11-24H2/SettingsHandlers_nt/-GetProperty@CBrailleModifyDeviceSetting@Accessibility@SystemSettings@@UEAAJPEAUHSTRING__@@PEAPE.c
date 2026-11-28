/*
 * XREFs of ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180039300 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18006F8D8 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180070690 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ??$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@12@XZ @ 0x1800724C4 (--$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180077628 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18007BEEC (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     _anonymous_namespace_::GetListValues @ 0x18007CDE0 (_anonymous_namespace_--GetListValues.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007DB70 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180090458 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v8; // r8
  unsigned int v9; // r8d
  unsigned int v10; // ebx
  const WCHAR *v11; // rcx
  __int64 v12; // rcx
  const unsigned __int16 *v13; // r8
  int DeviceInfoForId; // eax
  unsigned int Boolean; // edi
  char v16; // al
  const unsigned __int16 *v17; // r8
  _QWORD v18[2]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v19; // [rsp+30h] [rbp-59h] BYREF
  __m128i si128; // [rsp+40h] [rbp-49h]
  __int128 v21; // [rsp+50h] [rbp-39h]
  __m128i v22; // [rsp+60h] [rbp-29h]
  __int128 v23; // [rsp+70h] [rbp-19h]
  __m128i v24; // [rsp+80h] [rbp-9h]
  _OWORD v25[2]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351570, (const unsigned __int16 *)a3) )
    return anonymous_namespace_::GetListValues((__int64)&qword_180409818, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351428, v6) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
      &qword_180409830,
      v18,
      (char *)this + 248);
    if ( v18[0] == qword_180409830 )
    {
      v10 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      return v10;
    }
    v11 = (const WCHAR *)(v18[0] + 64LL);
    if ( *(_QWORD *)(v18[0] + 88LL) > 7uLL )
      v11 = *(const WCHAR **)v11;
    return SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3, v9);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351688, v8) )
  {
    v19 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v19) = 0;
    v21 = 0LL;
    v22 = si128;
    LOWORD(v21) = 0;
    v23 = 0LL;
    v24 = si128;
    LOWORD(v23) = 0;
    v25[0] = 0LL;
    v25[1] = si128;
    LOWORD(v25[0]) = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                        v12,
                        (__int64)this + 216,
                        (char *)&v19);
    Boolean = DeviceInfoForId;
    if ( DeviceInfoForId >= 0 )
    {
      v16 = std::operator!=<unsigned short>((_QWORD *)this + 31, (__int64 **)v25);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
    }
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((void **)&v19);
    return Boolean;
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803515B8, v13) )
    {
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::LaunchDeviceManagerAction,>(v18);
      v10 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
              v18,
              (__int64)a3);
      if ( v18[0] )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
      return v10;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803515E0, v17) )
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
    else
      return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
               (__int64)this,
               a2,
               (const unsigned __int16 *)a3);
  }
}
