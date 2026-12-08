/*
 * XREFs of ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice(__int64 a1, _QWORD *a2)
{
  void **v4; // rax
  const WCHAR *v5; // rdx
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  __int64 *i; // r11
  _QWORD *v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // r8
  __int64 *v12; // rcx
  __int64 v13; // rcx
  int updated; // eax
  int *v15; // [rsp+20h] [rbp-A8h] BYREF
  LPCWSTR pszSubKey[4]; // [rsp+28h] [rbp-A0h] BYREF
  int v17; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v18[5]; // [rsp+50h] [rbp-78h] BYREF
  char v19[32]; // [rsp+78h] [rbp-50h] BYREF
  _QWORD v20[4]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( a2[2] )
  {
    v4 = (void **)std::operator+<unsigned short>(v20, pwzPath, L"\\");
    std::operator+<unsigned short>(pszSubKey, v4, a2);
    std::wstring::_Tidy_deallocate((__int64)v20);
    v5 = (const WCHAR *)pszSubKey;
    if ( pszSubKey[3] >= (LPCWSTR)8 )
    {
      v5 = pszSubKey[0];
    }
    v6 = SHDeleteKeyW(HKEY_CURRENT_USER, v5);
    if ( v6 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             1524LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v6);
      std::wstring::_Tidy_deallocate((__int64)pszSubKey);
      return v7;
    }
    else
    {
      for ( i = (__int64 *)xmmword_1803836B0; i != *((__int64 **)&xmmword_1803836B0 + 1); i += 16 )
      {
        v9 = a2;
        if ( a2[3] >= 8uLL )
        {
          v9 = (_QWORD *)*a2;
        }
        v10 = (__int64)i;
        if ( (unsigned __int64)i[3] >= 8 )
        {
          v10 = *i;
        }
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(v10, i[2], v9, a2[2]) )
        {
          break;
        }
      }
      if ( i == *((__int64 **)&xmmword_1803836B0 + 1) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1530LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x80004005LL);
        std::wstring::_Tidy_deallocate((__int64)pszSubKey);
        return 2147500037LL;
      }
      else
      {
        std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::erase(
          (__int64)&xmmword_1803836B0,
          &v15,
          (__int64)i);
        v11 = a2;
        if ( a2[3] >= 8uLL )
        {
          v11 = (_QWORD *)*a2;
        }
        v12 = &qword_180383690;
        if ( (unsigned __int64)qword_1803836A8 >= 8 )
        {
          v12 = (__int64 *)qword_180383690;
        }
        if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v12, qword_1803836A0, v11, a2[2]) )
        {
          std::wstring::wstring((__int64)v19, &pszDefault);
          updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v13, v19);
          if ( updated < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1536LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)updated);
          }
          std::wstring::_Tidy_deallocate((__int64)v19);
        }
        v17 = 9;
        std::wstring::wstring(v18, (__int64)a2);
        v18[4] = 0LL;
        v15 = &v17;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
          (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
          &v15);
        std::wstring::_Tidy_deallocate((__int64)v18);
        std::wstring::_Tidy_deallocate((__int64)pszSubKey);
        return 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1521LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
