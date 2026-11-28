/*
 * XREFs of ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800388A4
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180046650 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180012494 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18002A2C8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A2C8.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18002A470 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A470.c)
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18002E158 (--$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@-$vector@UBrailleDev.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002F318 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002F674 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU123@@?$_Default_allocator_traits@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@1@QEAUBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU345@@Z @ 0x180030A10 (--$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU123@@-$_Default_allocator_trai.c)
 *     ??$invoke@P6AJPEAX@ZAEAPEAX@wistd@@YAJ$$QEAP6AJPEAX@ZAEAPEAX@Z @ 0x1800312A8 (--$invoke@P6AJPEAX@ZAEAPEAX@wistd@@YAJ$$QEAP6AJPEAX@ZAEAPEAX@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800324AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180035180 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-SHRegCloseUSKey@@YAJ0@ZU-$integral_con.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004A90C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004D060 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004D1D8 (-WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  __int64 *i; // r11
  _QWORD *v5; // r8
  _QWORD *v6; // rcx
  __int64 *v7; // r11
  _QWORD *v8; // r8
  _QWORD *v9; // rcx
  _QWORD *v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  int updated; // eax
  unsigned int v14; // ebx
  void *v15; // rdx
  const WCHAR *v16; // rcx
  unsigned __int32 v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // edi
  const WCHAR *v21; // rdx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-A8h]
  HUSKEY phNewUSKey; // [rsp+30h] [rbp-98h] BYREF
  int *v30; // [rsp+38h] [rbp-90h] BYREF
  LPCWSTR pwzPath[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-68h]
  LPCWSTR *v33; // [rsp+68h] [rbp-60h] BYREF
  char v34; // [rsp+70h] [rbp-58h]
  int v35; // [rsp+88h] [rbp-40h] BYREF
  _QWORD v36[5]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  phNewUSKey = 0LL;
  if ( !*((_QWORD *)a2 + 2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return 2147549183LL;
  }
  for ( i = (__int64 *)xmmword_1803836B0; i != *((__int64 **)&xmmword_1803836B0 + 1); i = v7 + 16 )
  {
    v5 = (_QWORD *)((char *)a2 + 64);
    v6 = i + 8;
    if ( *((_QWORD *)a2 + 11) >= 8uLL )
      v5 = (_QWORD *)*v5;
    if ( (unsigned __int64)i[11] >= 8 )
      v6 = (_QWORD *)*v6;
    if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v6, i[10], (__int64)v5, *((_QWORD *)a2 + 10)) )
    {
      v8 = (_QWORD *)((char *)a2 + 32);
      v9 = v7 + 4;
      if ( *((_QWORD *)a2 + 7) >= 8uLL )
        v8 = (_QWORD *)*v8;
      if ( (unsigned __int64)v7[7] >= 8 )
        v9 = (_QWORD *)*v9;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v9, v7[6], (__int64)v8, *((_QWORD *)a2 + 6)) )
      {
        v10 = (_QWORD *)((char *)a2 + 96);
        v11 = v7 + 12;
        if ( *((_QWORD *)a2 + 15) >= 8uLL )
          v10 = (_QWORD *)*v10;
        if ( (unsigned __int64)v7[15] >= 8 )
          v11 = (_QWORD *)*v11;
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(
               (__int64)v11,
               v7[14],
               (__int64)v10,
               *((_QWORD *)a2 + 14)) )
        {
          updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v12, v7);
          v14 = updated;
          if ( updated >= 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5AC,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)updated);
            wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
            return v14;
          }
        }
      }
    }
  }
  v15 = std::operator+<unsigned short>(&v33, (__int64)&::pwzPath, L"\\");
  std::operator+<unsigned short>(pwzPath, v15);
  std::wstring::_Tidy_deallocate((__int64)&v33);
  phNewUSKey = 0LL;
  v16 = (const WCHAR *)pwzPath;
  if ( v32 >= 8 )
    v16 = pwzPath[0];
  v17 = SHRegCreateUSKeyW(v16, 2u, 0LL, &phNewUSKey, 2u);
  if ( v17 )
  {
    v18 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x5B7,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)v17,
            dwFlags);
    std::wstring::_Tidy_deallocate((__int64)pwzPath);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return v18;
  }
  v33 = pwzPath;
  v34 = 1;
  v30 = (int *)phNewUSKey;
  v19 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(&v30, L"Manufacturer", (char *)a2 + 32);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5BF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v19);
    v21 = (const WCHAR *)pwzPath;
    if ( v32 >= 8 )
      v21 = pwzPath[0];
LABEL_39:
    SHDeleteKeyW(HKEY_CURRENT_USER, v21);
    std::wstring::_Tidy_deallocate((__int64)pwzPath);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return v20;
  }
  v30 = (int *)phNewUSKey;
  v22 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(&v30, L"ConnectionType", (char *)a2 + 64);
  v20 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v22);
    v21 = (const WCHAR *)pwzPath;
    if ( v32 >= 8 )
      v21 = pwzPath[0];
    goto LABEL_39;
  }
  v30 = (int *)phNewUSKey;
  v23 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(&v30, L"SerialPort", (char *)a2 + 96);
  v20 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v23);
    v21 = (const WCHAR *)pwzPath;
    if ( v32 >= 8 )
      v21 = pwzPath[0];
    goto LABEL_39;
  }
  v34 = 0;
  if ( *((_QWORD *)&xmmword_1803836B0 + 1) == qword_1803836C0 )
  {
    std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
      (__int64 *)&xmmword_1803836B0,
      *((__int64 *)&xmmword_1803836B0 + 1),
      (__int64)a2);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>::construct<SystemSettings::Accessibility::BrailleDeviceInfo,SystemSettings::Accessibility::BrailleDeviceInfo const &>(
      v24,
      *((__int64 *)&xmmword_1803836B0 + 1),
      (__int64)a2);
    *((_QWORD *)&xmmword_1803836B0 + 1) += 128LL;
  }
  v35 = 6;
  std::wstring::wstring(v36);
  v36[4] = 0LL;
  v30 = &v35;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
    (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
    &v30);
  v26 = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v25, a2);
  v27 = v26;
  if ( v26 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v36);
    std::wstring::_Tidy_deallocate((__int64)pwzPath);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5CA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v26);
    std::wstring::_Tidy_deallocate((__int64)v36);
    std::wstring::_Tidy_deallocate((__int64)pwzPath);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return v27;
  }
}
