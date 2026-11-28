/*
 * XREFs of ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008E070
 * Callers:
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800895EC (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008E370 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180037290 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18006F938 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F938.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18006FA7C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006FA7C.c)
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800735C8 (--$_Find@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180077628 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007807C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18007BEEC (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     _anonymous_namespace_::SetStringKey @ 0x18008CD40 (_anonymous_namespace_--SetStringKey.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18008EB1C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(
        __int64 a1,
        __int64 a2)
{
  __m128i si128; // xmm1
  int DeviceInfoForId; // eax
  unsigned int v4; // ebx
  __int64 v6; // r10
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  void **v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  _OWORD v17[2]; // [rsp+28h] [rbp-140h] BYREF
  _OWORD v18[2]; // [rsp+50h] [rbp-118h] BYREF
  _OWORD v19[2]; // [rsp+70h] [rbp-F8h] BYREF
  _OWORD v20[2]; // [rsp+90h] [rbp-D8h] BYREF
  _OWORD v21[2]; // [rsp+B0h] [rbp-B8h] BYREF
  void *v22[4]; // [rsp+D0h] [rbp-98h] BYREF
  void *v23[4]; // [rsp+F0h] [rbp-78h] BYREF
  void *v24[4]; // [rsp+110h] [rbp-58h] BYREF
  void *v25[4]; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v17[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v17[1] = si128;
  LOWORD(v17[0]) = 0;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v18[0] = 0LL;
    v18[1] = si128;
    LOWORD(v18[0]) = 0;
    v19[0] = 0LL;
    v19[1] = si128;
    LOWORD(v19[0]) = 0;
    v20[0] = 0LL;
    v20[1] = si128;
    LOWORD(v20[0]) = 0;
    v21[0] = 0LL;
    v21[1] = si128;
    LOWORD(v21[0]) = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(a1, a2, (char *)v18);
    v4 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((void **)v18);
      std::wstring::_Tidy_deallocate((void **)v17);
      return v4;
    }
    if ( std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring>(
           (__int64)&qword_180409788,
           (__int64)v19) == qword_180409788 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((void **)v18);
      std::wstring::_Tidy_deallocate((void **)v17);
      return 2147549183LL;
    }
    if ( (unsigned __int8)std::wstring::_Equal(v20, L"Serial") )
    {
      v7 = std::operator+<unsigned short>(v24, v6, L" ");
      v8 = (_QWORD *)std::operator+<unsigned short>((__int64)v23, v7, v20);
      v9 = (_QWORD *)std::operator+<unsigned short>((__int64)v22, v8, L":");
      v10 = std::operator+<unsigned short>((__int64)v25, v9, v21);
      std::wstring::operator=((__int64)v17, v10);
      std::wstring::_Tidy_deallocate(v25);
      std::wstring::_Tidy_deallocate(v22);
      std::wstring::_Tidy_deallocate(v23);
      v11 = v24;
    }
    else
    {
      v12 = std::operator+<unsigned short>(v22, v6, L" ");
      v13 = (_QWORD *)std::operator+<unsigned short>((__int64)v23, v12, v20);
      v14 = std::operator+<unsigned short>((__int64)v24, v13, L":");
      std::wstring::operator=((__int64)v17, v14);
      std::wstring::_Tidy_deallocate(v24);
      std::wstring::_Tidy_deallocate(v23);
      v11 = v22;
    }
    std::wstring::_Tidy_deallocate(v11);
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((void **)v18);
  }
  v15 = anonymous_namespace_::SetStringKey(
          (__int64)L"Software\\Microsoft\\Narrator\\NoRoam",
          (__int64)L"BrailleDeviceConfig",
          v17);
  v16 = v15;
  if ( v15 >= 0 )
  {
    std::wstring::_Tidy_deallocate((void **)v17);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v15);
    std::wstring::_Tidy_deallocate((void **)v17);
    return v16;
  }
}
