/*
 * XREFs of ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180049D88
 * Callers:
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180043790 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004A258 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x1800258AC (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_1800258AC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180025AEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025AEC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025B3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025B3C.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180025C50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025C50.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D758 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180035368 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     _anonymous_namespace_::SetStringKey @ 0x1800486AC (_anonymous_namespace_--SetStringKey.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004C580 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  int DeviceInfoForId; // eax
  unsigned int v5; // ebx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdi
  char v10; // al
  __int64 v11; // rdx
  void *v12; // rdx
  void *v13; // rax
  void *v14; // rdx
  __int64 v15; // rbx
  void *v16; // rdx
  void *v17; // rax
  __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // ebx
  __int128 v21; // [rsp+28h] [rbp-150h] BYREF
  __int128 v22; // [rsp+38h] [rbp-140h]
  char *v23[2]; // [rsp+48h] [rbp-130h] BYREF
  __int64 v24; // [rsp+58h] [rbp-120h]
  unsigned __int64 v25; // [rsp+60h] [rbp-118h]
  char *v26[2]; // [rsp+68h] [rbp-110h] BYREF
  __int64 v27; // [rsp+78h] [rbp-100h]
  unsigned __int64 v28; // [rsp+80h] [rbp-F8h]
  char *v29[3]; // [rsp+88h] [rbp-F0h] BYREF
  unsigned __int64 v30; // [rsp+A0h] [rbp-D8h]
  char *v31[3]; // [rsp+A8h] [rbp-D0h] BYREF
  unsigned __int64 v32; // [rsp+C0h] [rbp-B8h]
  char *v33[2]; // [rsp+D0h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-98h]
  _WORD v35[8]; // [rsp+F0h] [rbp-88h] BYREF
  __m128i v36; // [rsp+100h] [rbp-78h]
  char v37[16]; // [rsp+110h] [rbp-68h] BYREF
  __m128i v38; // [rsp+120h] [rbp-58h]
  __int16 v39; // [rsp+130h] [rbp-48h]
  __m128i v40; // [rsp+140h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  *(_QWORD *)&v22 = 0LL;
  *((_QWORD *)&v22 + 1) = 7LL;
  LOWORD(v21) = 0;
  if ( a2[2] )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v33[0]) = 0;
    v36 = si128;
    v35[0] = 0;
    v38 = si128;
    *(_WORD *)v37 = 0;
    v40 = si128;
    v39 = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(a1, a2, v33, a4);
    v5 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x566,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v33);
      return v5;
    }
    v7 = qword_18033B7C8;
    v8 = *(_QWORD *)(qword_18033B7C8 + 8);
    v9 = qword_18033B7C8;
    while ( !*(_BYTE *)(v8 + 25) )
    {
      if ( (int)std::wstring::compare(v8 + 32, v35) >= 0 )
      {
        v9 = v8;
        v8 = *(_QWORD *)v8;
      }
      else
      {
        v8 = *(_QWORD *)(v8 + 16);
      }
    }
    if ( *(_BYTE *)(v9 + 25) || (int)std::wstring::compare(v35, v9 + 32) < 0 )
      v9 = v7;
    if ( v9 == v7 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x569,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v33);
      return 2147549183LL;
    }
    v10 = std::operator==<unsigned short>(v37, (char *)L"Serial");
    v11 = v9 + 64;
    if ( v10 )
    {
      v12 = std::operator+<unsigned short>(v31, v11, L" ");
      v13 = (void *)std::operator+<unsigned short>((__int64)v26, v12);
      v14 = (void *)std::operator+<unsigned short>((__int64)v23, v13, L":");
      v15 = std::operator+<unsigned short>((__int64)v29, v14);
      if ( &v21 != (__int128 *)v15 )
      {
        *(_QWORD *)&v22 = 0LL;
        *((_QWORD *)&v22 + 1) = 7LL;
        LOWORD(v21) = 0;
        v21 = *(_OWORD *)v15;
        v22 = *(_OWORD *)(v15 + 16);
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 7LL;
        *(_WORD *)v15 = 0;
      }
      if ( v30 >= 8 )
        std::_Deallocate<16,0>(v29[0], 2 * v30 + 2);
      v29[2] = 0LL;
      v30 = 7LL;
      LOWORD(v29[0]) = 0;
      if ( v25 >= 8 )
        std::_Deallocate<16,0>(v23[0], 2 * v25 + 2);
      v24 = 0LL;
      v25 = 7LL;
      LOWORD(v23[0]) = 0;
      if ( v28 >= 8 )
        std::_Deallocate<16,0>(v26[0], 2 * v28 + 2);
      v27 = 0LL;
      v28 = 7LL;
      LOWORD(v26[0]) = 0;
    }
    else
    {
      v16 = std::operator+<unsigned short>(v31, v11, L" ");
      v17 = (void *)std::operator+<unsigned short>((__int64)v23, v16);
      v18 = std::operator+<unsigned short>((__int64)v26, v17, L":");
      if ( &v21 != (__int128 *)v18 )
      {
        *(_QWORD *)&v22 = 0LL;
        *((_QWORD *)&v22 + 1) = 7LL;
        LOWORD(v21) = 0;
        v21 = *(_OWORD *)v18;
        v22 = *(_OWORD *)(v18 + 16);
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = 7LL;
        *(_WORD *)v18 = 0;
      }
      if ( v28 >= 8 )
        std::_Deallocate<16,0>(v26[0], 2 * v28 + 2);
      v27 = 0LL;
      v28 = 7LL;
      LOWORD(v26[0]) = 0;
      if ( v25 >= 8 )
        std::_Deallocate<16,0>(v23[0], 2 * v25 + 2);
      v24 = 0LL;
      v25 = 7LL;
      LOWORD(v23[0]) = 0;
    }
    if ( v32 >= 8 )
      std::_Deallocate<16,0>(v31[0], 2 * v32 + 2);
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v33);
  }
  v19 = anonymous_namespace_::SetStringKey(
          L"Software\\Microsoft\\Narrator\\NoRoam",
          (const WCHAR *)L"BrailleDeviceConfig",
          &v21);
  v20 = v19;
  if ( v19 >= 0 )
  {
    if ( *((_QWORD *)&v22 + 1) >= 8uLL )
      std::_Deallocate<16,0>((char *)v21, 2LL * *((_QWORD *)&v22 + 1) + 2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x575,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v19);
    if ( *((_QWORD *)&v22 + 1) >= 8uLL )
      std::_Deallocate<16,0>((char *)v21, 2LL * *((_QWORD *)&v22 + 1) + 2);
    return v20;
  }
}
