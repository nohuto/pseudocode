/*
 * XREFs of ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800895EC
 * Callers:
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180087FC0 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003AAB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180044AC4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18006F938 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F938.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18006FA7C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006FA7C.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x180073968 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800780CC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x18008CD40 (_anonymous_namespace_--SetStringKey.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008E070 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  __int64 v3; // r10
  __int64 i; // rdi
  _WORD *v6; // r8
  const struct SystemSettings::Accessibility::BrailleDeviceInfo *v7; // rcx
  _QWORD *v8; // rax
  void **v9; // rcx
  int v10; // eax
  unsigned int v11; // esi
  __int128 *v12; // r8
  const struct SystemSettings::Accessibility::BrailleDeviceInfo *v13; // rcx
  __int64 v14; // rcx
  int updated; // eax
  unsigned int v16; // edi
  __int64 *v17; // [rsp+20h] [rbp-88h] BYREF
  void *v18[4]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v19; // [rsp+48h] [rbp-60h] BYREF
  void *v20[4]; // [rsp+50h] [rbp-58h] BYREF
  int v21; // [rsp+70h] [rbp-38h]
  int v22; // [rsp+74h] [rbp-34h]
  void *v23[4]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v3 = *((_QWORD *)a2 + 2);
  if ( v3 )
  {
    for ( i = xmmword_180409770; ; i += 128LL )
    {
      if ( i == *((_QWORD *)&xmmword_180409770 + 1) )
        return 2147549183LL;
      v6 = (_WORD *)i;
      if ( *(_QWORD *)(i + 24) > 7uLL )
        v6 = *(_WORD **)i;
      v7 = a2;
      if ( *((_QWORD *)a2 + 3) > 7uLL )
        v7 = *(const struct SystemSettings::Accessibility::BrailleDeviceInfo **)a2;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v7, v3, v6, *(_QWORD *)(i + 16)) )
        break;
    }
    v8 = std::operator+<unsigned short>(v23, (__int64)&pwzPath, L"\\");
    std::operator+<unsigned short>((__int64)v18, v8, a2);
    std::wstring::_Tidy_deallocate(v23);
    v9 = v18;
    if ( v18[3] > (void *)7 )
      v9 = (void **)v18[0];
    v10 = anonymous_namespace_::SetStringKey(v9, L"SerialPort", (char *)a2 + 96);
    v11 = v10;
    if ( v10 >= 0 )
    {
      std::wstring::operator=((char *)(i + 96), (char *)a2 + 96);
      v12 = &xmmword_180409750;
      if ( (unsigned __int64)qword_180409768 > 7 )
        v12 = (__int128 *)xmmword_180409750;
      v13 = a2;
      if ( *((_QWORD *)a2 + 3) > 7uLL )
        v13 = *(const struct SystemSettings::Accessibility::BrailleDeviceInfo **)a2;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v13, *((_QWORD *)a2 + 2), v12, qword_180409760)
        && (updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(v14, a2),
            v16 = updated,
            updated < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
        std::wstring::_Tidy_deallocate(v18);
        return v16;
      }
      else
      {
        v19 = 8LL;
        std::wstring::wstring((__int64)v20, (__int64)a2);
        v21 = 0;
        v22 = 0;
        v17 = &v19;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
          (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
          &v17);
        std::wstring::_Tidy_deallocate(v20);
        std::wstring::_Tidy_deallocate(v18);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v10);
      std::wstring::_Tidy_deallocate(v18);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x799,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
