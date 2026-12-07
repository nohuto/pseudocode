/*
 * XREFs of ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$Make@VCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@@12@XZ
 *     ??$Make@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@12@XZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 v6; // rcx
  const unsigned __int16 *v7; // r8
  int DeviceInfoForId; // eax
  unsigned int String; // ebx
  __int64 v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  void **v13; // rax
  void **v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rbx
  void **v18; // rax
  void **v19; // rax
  _QWORD *v20; // rax
  const unsigned __int16 *v21; // rcx
  const unsigned __int16 *v23; // r8
  _WORD *v24; // r8
  __int64 *v25; // rcx
  struct IInspectable **v26; // r8
  const unsigned __int16 *v27; // r8
  int Instance; // eax
  const unsigned __int16 *v29; // r8
  __int64 v30; // rbx
  __int64 v31; // rbx
  _RTL_CRITICAL_SECTION *v32; // rcx
  int v33[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v35; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v36; // [rsp+40h] [rbp-C0h]
  __int64 *v37[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v38[16]; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  _QWORD v40[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v41; // [rsp+A0h] [rbp-60h]
  _QWORD v42[2]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v43; // [rsp+C0h] [rbp-40h]
  __int64 *v44; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v45; // [rsp+E0h] [rbp-20h]
  _QWORD v46[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v47[4]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v48[4]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DA938, (const unsigned __int16 *)a3) )
  {
    *(_QWORD *)v38 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v40[0] = 0LL;
    v41 = si128;
    v42[0] = 0LL;
    v43 = si128;
    v44 = 0LL;
    v45 = si128;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                        v6,
                        (__int64)this + 216,
                        v38);
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2288LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
LABEL_18:
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v38);
      return String;
    }
    *(_QWORD *)&v35 = 0LL;
    v36 = _mm_load_si128((const __m128i *)&_xmm);
    if ( std::wstring::_Equal(v42, L"Serial") )
    {
      v10 = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring>(
              &qword_180383770,
              &v44);
      if ( v10 == qword_180383770 )
      {
        v11 = 2297LL;
LABEL_7:
        String = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
LABEL_17:
        std::wstring::_Tidy_deallocate((__int64)&v35);
        goto LABEL_18;
      }
      v12 = (_QWORD *)(v10 + 64);
      v13 = (void **)std::operator+<unsigned short>(v47, v40, L" (");
      v14 = (void **)std::operator+<unsigned short>(v46, v13, v12);
      v15 = std::operator+<unsigned short>(v37, v14, L")");
      std::wstring::operator=(&v35, (__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v37);
      std::wstring::_Tidy_deallocate((__int64)v46);
      v16 = v47;
    }
    else
    {
      if ( !std::wstring::_Equal(v42, L"USB") )
      {
LABEL_14:
        v21 = (const unsigned __int16 *)&v35;
        if ( v36.m128i_i64[1] >= 8uLL )
        {
          v21 = (const unsigned __int16 *)v35;
        }
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v21, a3);
        goto LABEL_17;
      }
      std::wstring::wstring((__int64)v37, L"USB");
      v17 = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring>(
              &qword_180383708,
              v37);
      std::wstring::_Tidy_deallocate((__int64)v37);
      if ( v17 == qword_180383708 )
      {
        v11 = 2304LL;
        goto LABEL_7;
      }
      v18 = (void **)std::operator+<unsigned short>(v48, v40, L" (");
      v19 = (void **)std::operator+<unsigned short>(v46, v18, (_QWORD *)(v17 + 64));
      v20 = std::operator+<unsigned short>(v47, v19, L")");
      std::wstring::operator=(&v35, (__int64)v20);
      std::wstring::_Tidy_deallocate((__int64)v47);
      std::wstring::_Tidy_deallocate((__int64)v46);
      v16 = v48;
    }
    std::wstring::_Tidy_deallocate((__int64)v16);
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DA968, v7) )
  {
    v24 = (_WORD *)((char *)this + 216);
    if ( *((_QWORD *)this + 30) >= 8uLL )
    {
      v24 = *(_WORD **)v24;
    }
    v25 = &qword_180383690;
    if ( (unsigned __int64)qword_1803836A8 >= 8 )
    {
      v25 = (__int64 *)qword_180383690;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(
           (__int64)v25,
           qword_1803836A0,
           v24,
           *((_QWORD *)this + 29)) )
    {
      return SystemSettings::DataModel::GetResourceStringValue(
               L"SystemSettings_Accessibility_Braille_DeviceSelectedDescription",
               a3,
               v26);
    }
    else
    {
      return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAA10, v23) )
    {
      *(_QWORD *)v33 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v33);
      Instance = SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(
                   (char *)this + 216,
                   (__int64 *)v33);
      String = Instance;
      if ( Instance >= 0 )
      {
        String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v33 + 32LL))(
                   *(_QWORD *)v33 + 32LL,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a3);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2323LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)Instance);
      }
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v33);
      return String;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAA30, v27) )
    {
      *(_QWORD *)v33 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v33);
      *(_QWORD *)v33 = 0LL;
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleRemoveDeviceSetting,>((__int64)&v34);
      v30 = v34;
      std::wstring::operator=((char *)(v34 + 248), (char *)this + 216);
      v34 = 0LL;
      *(_QWORD *)v33 = v30;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v34);
      String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v33 + 32LL))(
                 *(_QWORD *)v33 + 32LL,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v33);
      return String;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAA50, v29) )
    {
      *(_QWORD *)v33 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v33);
      *(_QWORD *)v33 = 0LL;
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleSelectDeviceSetting,>((__int64)&v34);
      v31 = v34;
      std::wstring::operator=((char *)(v34 + 248), (char *)this + 216);
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
        v32,
        v31);
      v34 = 0LL;
      *(_QWORD *)v33 = v31;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v34);
      String = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v33 + 32LL))(
                 *(_QWORD *)v33 + 32LL,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)v33);
      return String;
    }
    return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
             (__int64)this,
             a2,
             (const unsigned __int16 *)a3);
  }
}
