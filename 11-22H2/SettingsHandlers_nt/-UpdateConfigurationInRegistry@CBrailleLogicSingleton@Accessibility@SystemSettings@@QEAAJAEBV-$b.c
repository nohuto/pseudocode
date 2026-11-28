/*
 * XREFs of ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004CD60
 * Callers:
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180047D98 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004D060 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18002A2C8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A2C8.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18002A334 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A334.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18002A470 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A470.c)
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18002EA78 (--$_Find@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800352B8 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18003BB10 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     _anonymous_namespace_::SetStringKey @ 0x18004BAE0 (_anonymous_namespace_--SetStringKey.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18004DF30 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(
        __int64 a1,
        __int64 *a2)
{
  __m128i si128; // xmm0
  int DeviceInfoForId; // eax
  unsigned int v4; // ebx
  __int64 v6; // r11
  void *v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  void *v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  _OWORD v17[2]; // [rsp+28h] [rbp-140h] BYREF
  char v18[16]; // [rsp+50h] [rbp-118h] BYREF
  __m128i v19; // [rsp+60h] [rbp-108h]
  __int64 v20; // [rsp+70h] [rbp-F8h] BYREF
  __m128i v21; // [rsp+80h] [rbp-E8h]
  __int64 v22; // [rsp+90h] [rbp-D8h] BYREF
  __m128i v23; // [rsp+A0h] [rbp-C8h]
  __int64 v24; // [rsp+B0h] [rbp-B8h]
  __m128i v25; // [rsp+C0h] [rbp-A8h]
  _QWORD v26[4]; // [rsp+D0h] [rbp-98h] BYREF
  _QWORD v27[4]; // [rsp+F0h] [rbp-78h] BYREF
  _QWORD v28[4]; // [rsp+110h] [rbp-58h] BYREF
  _QWORD v29[4]; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  *(_QWORD *)&v17[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v17[1] = si128;
  if ( a2[2] )
  {
    *(_QWORD *)v18 = 0LL;
    v19 = si128;
    v20 = 0LL;
    v21 = si128;
    v22 = 0LL;
    v23 = si128;
    v24 = 0LL;
    v25 = si128;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(a1, a2, v18);
    v4 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x61E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v18);
      std::wstring::_Tidy_deallocate((__int64)v17);
      return v4;
    }
    if ( std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring>(
           (__int64)&qword_1803836C8,
           (__int64)&v20) == qword_1803836C8 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x621,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v18);
      std::wstring::_Tidy_deallocate((__int64)v17);
      return 2147549183LL;
    }
    if ( (unsigned __int8)std::wstring::_Equal(&v22, L"Serial") )
    {
      v7 = std::operator+<unsigned short>(v28, v6, L" ");
      v8 = std::operator+<unsigned short>(v27, v7);
      v9 = std::operator+<unsigned short>(v26, v8, (__int64)L":");
      v10 = std::operator+<unsigned short>(v29, v9);
      std::wstring::operator=(v17, (__int64)v10);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)v26);
      std::wstring::_Tidy_deallocate((__int64)v27);
      v11 = v28;
    }
    else
    {
      v12 = std::operator+<unsigned short>(v26, v6, L" ");
      v13 = std::operator+<unsigned short>(v27, v12);
      v14 = std::operator+<unsigned short>(v28, v13, (__int64)L":");
      std::wstring::operator=(v17, (__int64)v14);
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)v27);
      v11 = v26;
    }
    std::wstring::_Tidy_deallocate((__int64)v11);
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v18);
  }
  v15 = anonymous_namespace_::SetStringKey(
          (__int64)L"Software\\Microsoft\\Narrator\\NoRoam",
          (__int64)L"BrailleDeviceConfig",
          v17);
  v16 = v15;
  if ( v15 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v17);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v15);
    std::wstring::_Tidy_deallocate((__int64)v17);
    return v16;
  }
}
