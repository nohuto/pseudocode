/*
 * XREFs of ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18022D1FC
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801596BC (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180076030 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z @ 0x180226EA8 (--$_Emplace_reallocate@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoT.c)
 *     ??1?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAA@XZ @ 0x180227084 (--1-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180228164 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x1802297C8 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18022CA18 (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 *     ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x18022E0F0 (-ValidateRegistryRootState@@YAJPEBG@Z.c)
 *     ?_Reallocate_exactly@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAX_K@Z @ 0x18022E96C (-_Reallocate_exactly@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=23 #try_helpers=1
__int64 __fastcall ThemeAppModelWrapper::ValidateRegistry(unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  int i; // ebx
  int v13; // eax
  unsigned int v14; // esi
  __int64 *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  const char *v19; // r9
  unsigned int v20; // esi
  __int64 *v21; // rcx
  __int64 v22; // rcx
  void *v23; // rcx
  __int64 *v24; // rcx
  __int64 *v25; // rcx
  __int64 v26; // rcx
  unsigned __int32 v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // ebx
  __int64 v30; // rcx
  DWORD j; // r12d
  unsigned __int32 v32; // eax
  __int64 v33; // rcx
  unsigned int v34; // ebx
  __int64 v35; // rcx
  int ThemeNameFromAppxName; // eax
  unsigned int v37; // r8d
  unsigned int v38; // ebx
  __int64 v39; // rcx
  int v40; // esi
  __int64 v41; // rbx
  int AllThemes; // eax
  unsigned int v43; // ebx
  LPVOID v44; // rcx
  __int64 v45; // rcx
  int v46; // eax
  unsigned int v47; // ebx
  LPVOID v48; // rcx
  __int64 v49; // rcx
  unsigned int k; // r15d
  int v51; // eax
  unsigned int v52; // ebx
  __int64 *v53; // rcx
  LPVOID v54; // rcx
  __int64 v55; // rcx
  __int64 *v56; // rbx
  __int64 (__fastcall *v57)(__int64 *, BSTR *); // rsi
  int v58; // eax
  unsigned int v59; // ebx
  __int64 *v60; // rcx
  LPVOID v61; // rcx
  __int64 v62; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING v64; // rcx
  int v65; // eax
  unsigned int v66; // ebx
  __int64 *v67; // rcx
  LPVOID v68; // rcx
  __int64 v69; // rcx
  __int64 *v70; // rcx
  const WCHAR *v71; // rax
  HSTRING v72; // rcx
  int v73; // eax
  unsigned int v74; // ebx
  __int64 *v75; // rcx
  LPVOID v76; // rcx
  __int64 v77; // rcx
  LPVOID v78; // rcx
  __int64 *v79; // rcx
  __int64 *v80; // [rsp+40h] [rbp-4B8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-4B0h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-4A8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-4A0h] BYREF
  int v84; // [rsp+60h] [rbp-498h] BYREF
  __int128 v85; // [rsp+68h] [rbp-490h] BYREF
  __int64 v86; // [rsp+78h] [rbp-480h]
  DWORD cchValueName; // [rsp+80h] [rbp-478h] BYREF
  unsigned int v88; // [rsp+84h] [rbp-474h] BYREF
  _QWORD v89[3]; // [rsp+88h] [rbp-470h] BYREF
  WCHAR ValueName[264]; // [rsp+A0h] [rbp-458h] BYREF
  WCHAR String1[264]; // [rsp+2B0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+0h]

  v89[1] = a3;
  v5 = ValidateRegistryRootState(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v5);
    v7 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return v6;
  }
  v85 = 0LL;
  v86 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a3 + 64LL))(*a3, &v84);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v9);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
    v11 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v10;
  }
  if ( v84 > (unsigned __int64)((v86 - (__int64)v85) >> 3) )
  {
    if ( (unsigned __int64)v84 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Reallocate_exactly(&v85);
  }
  for ( i = 0; i < v84; ++i )
  {
    v80 = 0LL;
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 **))(*(_QWORD *)*a3 + 72LL))(*a3, (unsigned int)i, &v80);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v13);
      v15 = v80;
      if ( v80 )
      {
        v80 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
      }
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
      v16 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      return v14;
    }
    bstrString = 0LL;
    v17 = *v80;
    bstrString = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64 *, BSTR *))(v17 + 24))(v80, &bstrString);
    v20 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v18);
      if ( bstrString )
        SysFreeString(bstrString);
      v21 = v80;
      if ( v80 )
      {
        v80 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v21 + 16))(v21);
      }
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
      v22 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      return v20;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      (char *)bstrString,
      0xFFFFFFFFFFFFFFFFuLL,
      v19);
    if ( *((_QWORD *)&v85 + 1) == v86 )
    {
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        (char **)&v85,
        *((char **)&v85 + 1),
        &pv);
      v23 = pv;
    }
    else
    {
      **((_QWORD **)&v85 + 1) = pv;
      v23 = 0LL;
      pv = 0LL;
      *((_QWORD *)&v85 + 1) += 8LL;
    }
    if ( v23 )
      CoTaskMemFree(v23);
    if ( !*(_QWORD *)(v85 + 8LL * i) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)0x8007000ELL);
      if ( bstrString )
        SysFreeString(bstrString);
      v25 = v80;
      if ( v80 )
      {
        v80 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v25 + 16))(v25);
      }
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
      v26 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      return 2147942414LL;
    }
    if ( bstrString )
      SysFreeString(bstrString);
    v24 = v80;
    if ( v80 )
    {
      v80 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v24 + 16))(v24);
    }
  }
  hKey = 0LL;
  v27 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
          0,
          1u,
          &hKey);
  if ( v27 == 2 )
  {
    if ( hKey )
      RegCloseKey(hKey);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
    v28 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    return 0LL;
  }
  if ( v27 )
  {
    v29 = wil::details::in1diag3::Return_Win32(
            retaddr,
            224LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v27);
    if ( hKey )
      RegCloseKey(hKey);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
    v30 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    return v29;
  }
  for ( j = 0; ; ++j )
  {
    cchValueName = 260;
    v32 = RegEnumValueW(hKey, j, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v32 == 259 )
    {
      if ( hKey )
        RegCloseKey(hKey);
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
      v33 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      return 0LL;
    }
    if ( v32 )
    {
      v34 = wil::details::in1diag3::Return_Win32(
              retaddr,
              238LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v32);
      if ( hKey )
        RegCloseKey(hKey);
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
      v35 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
      return v34;
    }
    cchValueName = 260;
    ThemeNameFromAppxName = ThemeAppModelWrapper::GetThemeNameFromAppxName(ValueName, (BYTE *)String1, &cchValueName);
    v38 = ThemeNameFromAppxName;
    if ( ThemeNameFromAppxName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ThemeNameFromAppxName);
      if ( hKey )
        RegCloseKey(hKey);
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
      v39 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      return v38;
    }
    v40 = 0;
    if ( v84 <= 0 )
      break;
    v41 = 0LL;
    while ( CompareStringOrdinal(ValueName, -1, *(LPCWCH *)(v41 + v85), -1, 0) != 2
         && CompareStringOrdinal(String1, -1, *(LPCWCH *)(v41 + v85), -1, 0) != 2 )
    {
      ++v40;
      v41 += 8LL;
      if ( v40 >= v84 )
        goto LABEL_82;
    }
LABEL_152:
    ;
  }
LABEL_82:
  pv = 0LL;
  AllThemes = ThemeAppModelWrapper::FindAllThemes((__int64 *)a1, &pv, v37);
  v43 = AllThemes;
  if ( AllThemes < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x103,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)AllThemes);
    v44 = pv;
    if ( pv )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v44 + 16LL))(v44);
    }
    if ( hKey )
      RegCloseKey(hKey);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
    v45 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    return v43;
  }
  v46 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 56LL))(pv, &v88);
  v47 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x105,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v46);
    v48 = pv;
    if ( pv )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v48 + 16LL))(v48);
    }
    if ( hKey )
      RegCloseKey(hKey);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
    v49 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    return v47;
  }
  v89[2] = 0LL;
  for ( k = 0; ; ++k )
  {
    if ( k >= v88 )
      goto LABEL_150;
    v80 = 0LL;
    v51 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 **))(*(_QWORD *)pv + 48LL))(pv, k, &v80);
    v52 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v51);
      v53 = v80;
      if ( v80 )
      {
        v80 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v53 + 16))(v53);
      }
      WindowsDeleteString(0LL);
      v54 = pv;
      if ( pv )
      {
        pv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v54 + 16LL))(v54);
      }
      if ( hKey )
        RegCloseKey(hKey);
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
      v55 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
      }
      return v52;
    }
    bstrString = 0LL;
    v56 = v80;
    v57 = *(__int64 (__fastcall **)(__int64 *, BSTR *))(*v80 + 160);
    WindowsDeleteString(0LL);
    bstrString = 0LL;
    v58 = v57(v56, &bstrString);
    v59 = v58;
    if ( v58 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v58);
      WindowsDeleteString((HSTRING)bstrString);
      bstrString = 0LL;
      v60 = v80;
      if ( v80 )
      {
        v80 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v60 + 16))(v60);
      }
      WindowsDeleteString(0LL);
      v61 = pv;
      if ( pv )
      {
        pv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v61 + 16LL))(v61);
      }
      if ( hKey )
        RegCloseKey(hKey);
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
      v62 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
      }
      return v59;
    }
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)bstrString, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, ValueName, -1, 0) == 2 )
    {
      v64 = (HSTRING)pv;
      v89[0] = pv;
      if ( pv )
        (*(void (**)(void))(*(_QWORD *)pv + 8LL))();
      v65 = ThemeAppModelWrapper::UninstallTheme(v64, ValueName, v89);
      v66 = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x111,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v65);
        WindowsDeleteString((HSTRING)bstrString);
        bstrString = 0LL;
        v67 = v80;
        if ( v80 )
        {
          v80 = 0LL;
          (*(void (__fastcall **)(__int64 *))(*v67 + 16))(v67);
        }
        WindowsDeleteString(0LL);
        v68 = pv;
        if ( pv )
        {
          pv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v68 + 16LL))(v68);
        }
        if ( hKey )
          RegCloseKey(hKey);
        std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
        v69 = *a3;
        if ( *a3 )
        {
          *a3 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
        }
        return v66;
      }
      WindowsDeleteString((HSTRING)bstrString);
      bstrString = 0LL;
      v70 = v80;
      if ( !v80 )
        goto LABEL_150;
LABEL_149:
      v80 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v70 + 16))(v70);
LABEL_150:
      WindowsDeleteString(0LL);
      v78 = pv;
      if ( pv )
      {
        pv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v78 + 16LL))(v78);
      }
      goto LABEL_152;
    }
    v71 = WindowsGetStringRawBuffer((HSTRING)bstrString, 0LL);
    if ( CompareStringOrdinal(v71, -1, String1, -1, 0) == 2 )
      break;
    WindowsDeleteString((HSTRING)bstrString);
    bstrString = 0LL;
    v79 = v80;
    if ( v80 )
    {
      v80 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v79 + 16))(v79);
    }
  }
  v72 = (HSTRING)pv;
  v89[0] = pv;
  if ( pv )
    (*(void (**)(void))(*(_QWORD *)pv + 8LL))();
  v73 = ThemeAppModelWrapper::UninstallTheme(v72, String1, v89);
  v74 = v73;
  if ( v73 >= 0 )
  {
    WindowsDeleteString((HSTRING)bstrString);
    bstrString = 0LL;
    v70 = v80;
    if ( !v80 )
      goto LABEL_150;
    goto LABEL_149;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x116,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)v73);
  WindowsDeleteString((HSTRING)bstrString);
  bstrString = 0LL;
  v75 = v80;
  if ( v80 )
  {
    v80 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v75 + 16))(v75);
  }
  WindowsDeleteString(0LL);
  v76 = pv;
  if ( pv )
  {
    pv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v76 + 16LL))(v76);
  }
  if ( hKey )
    RegCloseKey(hKey);
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v85);
  v77 = *a3;
  if ( *a3 )
  {
    *a3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
  }
  return v74;
}
