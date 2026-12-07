/*
 * XREFs of ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z
 * Callers:
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::SetStringKey
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  __int64 v3; // r11
  __int64 i; // rdi
  _WORD *v6; // r8
  const struct SystemSettings::Accessibility::BrailleDeviceInfo *v7; // rcx
  void **v8; // rax
  _QWORD *v9; // rcx
  int v10; // eax
  unsigned int v11; // esi
  __int64 *v12; // r8
  const struct SystemSettings::Accessibility::BrailleDeviceInfo *v13; // rcx
  __int64 v14; // rcx
  int updated; // eax
  unsigned int v16; // edi
  int *v17; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v18[4]; // [rsp+28h] [rbp-80h] BYREF
  int v19; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v20[5]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v21[4]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v3 = *((_QWORD *)a2 + 2);
  if ( v3 )
  {
    for ( i = xmmword_1803836B0; ; i += 128LL )
    {
      if ( i == *((_QWORD *)&xmmword_1803836B0 + 1) )
      {
        return 2147549183LL;
      }
      v6 = (_WORD *)i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
      {
        v6 = *(_WORD **)i;
      }
      v7 = a2;
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
      {
        v7 = *(const struct SystemSettings::Accessibility::BrailleDeviceInfo **)a2;
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v7, v3, v6, *(_QWORD *)(i + 16)) )
      {
        break;
      }
    }
    v8 = (void **)std::operator+<unsigned short>(v21, pwzPath, L"\\");
    std::operator+<unsigned short>(v18, v8, a2);
    std::wstring::_Tidy_deallocate((__int64)v21);
    v9 = v18;
    if ( v18[3] >= 8uLL )
    {
      v9 = (_QWORD *)v18[0];
    }
    v10 = anonymous_namespace_::SetStringKey((__int64)v9, (__int64)L"SerialPort", (_QWORD *)a2 + 12);
    v11 = v10;
    if ( v10 >= 0 )
    {
      std::wstring::operator=((char *)(i + 96), (char *)a2 + 96);
      v12 = &qword_180383690;
      if ( (unsigned __int64)qword_1803836A8 >= 8 )
      {
        v12 = (__int64 *)qword_180383690;
      }
      v13 = a2;
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
      {
        v13 = *(const struct SystemSettings::Accessibility::BrailleDeviceInfo **)a2;
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v13, *((_QWORD *)a2 + 2), v12, qword_1803836A0)
        && (updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(
                        v14,
                        (__int64)a2),
            v16 = updated,
            updated < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1506LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
        std::wstring::_Tidy_deallocate((__int64)v18);
        return v16;
      }
      else
      {
        v19 = 8;
        std::wstring::wstring(v20, (__int64)a2);
        v20[4] = 0LL;
        v17 = &v19;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
          (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
          &v17);
        std::wstring::_Tidy_deallocate((__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)v18);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1500LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v10);
      std::wstring::_Tidy_deallocate((__int64)v18);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1493LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
