/*
 * XREFs of ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU123@@?$_Default_allocator_traits@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@1@QEAUBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU345@@Z
 *     ??$invoke@P6AJPEAX@ZAEAPEAX@wistd@@YAJ$$QEAP6AJPEAX@ZAEAPEAX@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  _QWORD *i; // r10
  _WORD *v5; // r8
  _QWORD *v6; // rcx
  __int64 v7; // r10
  _WORD *v8; // r8
  _QWORD *v9; // rcx
  _WORD *v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  int updated; // eax
  unsigned int v14; // ebx
  _QWORD *v15; // rax
  const WCHAR *v16; // rcx
  unsigned __int32 v17; // eax
  unsigned int v18; // ebx
  LSTATUS v19; // eax
  unsigned __int32 v20; // edi
  const WCHAR *v21; // rdx
  LSTATUS v22; // eax
  LSTATUS v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  HUSKEY phNewUSKey; // [rsp+30h] [rbp-98h] BYREF
  __int64 *v29; // [rsp+38h] [rbp-90h] BYREF
  LPCWSTR pwzPath[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-68h]
  LPCWSTR *v32; // [rsp+68h] [rbp-60h] BYREF
  char v33; // [rsp+70h] [rbp-58h]
  __int64 v34; // [rsp+88h] [rbp-40h] BYREF
  void *v35[4]; // [rsp+90h] [rbp-38h] BYREF
  int v36; // [rsp+B0h] [rbp-18h]
  int v37; // [rsp+B4h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  phNewUSKey = 0LL;
  if ( !*((_QWORD *)a2 + 2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1895LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return 2147549183LL;
  }
  for ( i = (_QWORD *)xmmword_180409770; i != *((_QWORD **)&xmmword_180409770 + 1); i = (_QWORD *)(v7 + 128) )
  {
    v5 = (_WORD *)((char *)a2 + 64);
    v6 = i + 8;
    if ( *((_QWORD *)a2 + 11) > 7uLL )
    {
      v5 = *(_WORD **)v5;
    }
    if ( i[11] > 7uLL )
    {
      v6 = (_QWORD *)*v6;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v6, i[10], v5, *((_QWORD *)a2 + 10)) )
    {
      v8 = (_WORD *)((char *)a2 + 32);
      v9 = (_QWORD *)(v7 + 32);
      if ( *((_QWORD *)a2 + 7) > 7uLL )
      {
        v8 = *(_WORD **)v8;
      }
      if ( *(_QWORD *)(v7 + 56) > 7uLL )
      {
        v9 = (_QWORD *)*v9;
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(
             (__int64)v9,
             *(_QWORD *)(v7 + 48),
             v8,
             *((_QWORD *)a2 + 6)) )
      {
        v10 = (_WORD *)((char *)a2 + 96);
        v11 = (_QWORD *)(v7 + 96);
        if ( *((_QWORD *)a2 + 15) > 7uLL )
        {
          v10 = *(_WORD **)v10;
        }
        if ( *(_QWORD *)(v7 + 120) > 7uLL )
        {
          v11 = (_QWORD *)*v11;
        }
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(
               (__int64)v11,
               *(_QWORD *)(v7 + 112),
               v10,
               *((_QWORD *)a2 + 14)) )
        {
          updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v12, (char *)v7);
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
              1904LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)updated);
            wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
            return v14;
          }
        }
      }
    }
  }
  v15 = std::operator+<unsigned short>(&v32, &::pwzPath, L"\\");
  std::operator+<unsigned short>((__int64)pwzPath, v15, a2);
  std::wstring::_Tidy_deallocate((void **)&v32);
  phNewUSKey = 0LL;
  v16 = (const WCHAR *)pwzPath;
  if ( v31 > 7 )
  {
    v16 = pwzPath[0];
  }
  v17 = SHRegCreateUSKeyW(v16, 2u, 0LL, &phNewUSKey, 2u);
  if ( v17 )
  {
    v18 = wil::details::in1diag3::Return_Win32(
            retaddr,
            1915LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)v17);
    std::wstring::_Tidy_deallocate((void **)pwzPath);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return v18;
  }
  v32 = pwzPath;
  v33 = 1;
  v29 = (__int64 *)phNewUSKey;
  v19 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
          (HUSKEY *)&v29,
          L"Manufacturer",
          (_DWORD *)a2 + 8);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1923LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v19);
    v21 = (const WCHAR *)pwzPath;
    if ( v31 > 7 )
    {
      v21 = pwzPath[0];
    }
LABEL_39:
    SHDeleteKeyW(HKEY_CURRENT_USER, v21);
    std::wstring::_Tidy_deallocate((void **)pwzPath);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return v20;
  }
  v29 = (__int64 *)phNewUSKey;
  v22 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
          (HUSKEY *)&v29,
          L"ConnectionType",
          (_DWORD *)a2 + 16);
  v20 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1924LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v22);
    v21 = (const WCHAR *)pwzPath;
    if ( v31 > 7 )
    {
      v21 = pwzPath[0];
    }
    goto LABEL_39;
  }
  v29 = (__int64 *)phNewUSKey;
  v23 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
          (HUSKEY *)&v29,
          L"SerialPort",
          (_DWORD *)a2 + 24);
  v20 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1925LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v23);
    v21 = (const WCHAR *)pwzPath;
    if ( v31 > 7 )
    {
      v21 = pwzPath[0];
    }
    goto LABEL_39;
  }
  v33 = 0;
  if ( *((_QWORD *)&xmmword_180409770 + 1) == qword_180409780 )
  {
    std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
      (__int64 *)&xmmword_180409770,
      *((__int64 *)&xmmword_180409770 + 1),
      (__int64)a2);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>::construct<SystemSettings::Accessibility::BrailleDeviceInfo,SystemSettings::Accessibility::BrailleDeviceInfo const &>(
      v24,
      *((__int64 *)&xmmword_180409770 + 1),
      (__int64)a2);
    *((_QWORD *)&xmmword_180409770 + 1) += 128LL;
  }
  v34 = 6LL;
  std::wstring::wstring((__int64)v35, (__int64)a2);
  v36 = 0;
  v37 = 0;
  v29 = &v34;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
    (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
    &v29);
  v26 = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v25, (char *)a2);
  v27 = v26;
  if ( v26 >= 0 )
  {
    std::wstring::_Tidy_deallocate(v35);
    std::wstring::_Tidy_deallocate((void **)pwzPath);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1934LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v26);
    std::wstring::_Tidy_deallocate(v35);
    std::wstring::_Tidy_deallocate((void **)pwzPath);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return v27;
  }
}
