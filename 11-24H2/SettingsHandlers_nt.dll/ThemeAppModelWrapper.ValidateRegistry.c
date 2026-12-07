/*
 * XREFs of ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z
 * Callers:
 *     _lambda_63528828f2852ae4999629f92e733adf_::operator()
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@YAXPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAV12@AEAV?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??$_Reallocate@$0A@@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAXAEA_K@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z
 *     ?ValidateRegistryRootState@@YAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall ThemeAppModelWrapper::ValidateRegistry(__int64 *a1, __int64 a2, __int64 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  void **v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  void **v12; // r13
  void **v13; // r15
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // rax
  int v17; // eax
  const char *v18; // r9
  void **cotaskmem_string_nothrow; // rax
  __int64 v20; // rcx
  unsigned __int32 v21; // eax
  unsigned int v22; // ebx
  DWORD v23; // eax
  unsigned __int32 v24; // eax
  int ThemeNameFromAppxName; // eax
  int v26; // esi
  LPCWCH *v27; // rbx
  int AllThemes; // eax
  int v29; // eax
  unsigned int i; // eax
  BSTR v31; // rbx
  __int64 (__fastcall *v32)(BSTR, _QWORD, __int64 *); // rsi
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, LPVOID *); // rsi
  int v36; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v38; // r9
  BSTR v39; // rcx
  int v40; // eax
  const WCHAR *v41; // rax
  __int64 v42; // r9
  BSTR v43; // rcx
  int v44; // eax
  BSTR bstrString; // [rsp+40h] [rbp-4C8h] BYREF
  __int64 v46; // [rsp+48h] [rbp-4C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-4B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-4B0h] BYREF
  BSTR v49; // [rsp+60h] [rbp-4A8h] BYREF
  int v50; // [rsp+68h] [rbp-4A0h] BYREF
  DWORD v51; // [rsp+6Ch] [rbp-49Ch]
  DWORD cchValueName; // [rsp+70h] [rbp-498h] BYREF
  unsigned int v53; // [rsp+74h] [rbp-494h] BYREF
  __int128 v54; // [rsp+78h] [rbp-490h] BYREF
  void **v55; // [rsp+88h] [rbp-480h]
  __int64 *v56; // [rsp+90h] [rbp-478h]
  __int64 *v57; // [rsp+98h] [rbp-470h]
  __int64 v58; // [rsp+A0h] [rbp-468h]
  WCHAR ValueName[264]; // [rsp+B0h] [rbp-458h] BYREF
  WCHAR String1[264]; // [rsp+2C0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  try
  {
    v56 = a1;
    v57 = a3;
    v4 = ValidateRegistryRootState((const unsigned __int16 *)a1);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        202LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
      return v5;
    }
    v54 = 0LL;
    v8 = 0LL;
    v55 = 0LL;
    v50 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)*a3 + 64LL))(*a3, &v50);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        206LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
      return v10;
    }
    v46 = v50;
    if ( v50 )
    {
      if ( (unsigned __int64)v50 > 0x1FFFFFFFFFFFFFFFLL )
      {
        std::_Xlength_error((__int64)"vector too long");
      }
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Reallocate<0>(
        (void ***)&v54,
        (unsigned __int64 *)&v46);
      v8 = v55;
    }
    v11 = 0;
    v12 = (void **)*((_QWORD *)&v54 + 1);
    v13 = (void **)v54;
    while ( (int)v11 < v50 )
    {
      v46 = 0LL;
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*a3 + 72LL))(*a3, v11, &v46);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          212LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        if ( v13 )
        {
          std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
            v13,
            v12);
          std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
        }
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
        return v15;
      }
      bstrString = 0LL;
      v16 = *(_QWORD *)v46;
      bstrString = 0LL;
      v17 = (*(__int64 (__fastcall **)(__int64, BSTR *))(v16 + 24))(v46, &bstrString);
      v15 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          214LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v17);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        if ( v13 )
        {
          std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
            v13,
            v12);
          std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
        }
        goto LABEL_15;
      }
      cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                            (wil *)&pv,
                                            bstrString,
                                            0xFFFFFFFFFFFFFFFFuLL,
                                            v18);
      if ( v12 == v8 )
      {
        std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          (void ***)&v54,
          v12,
          cotaskmem_string_nothrow);
        v8 = v55;
        v12 = (void **)*((_QWORD *)&v54 + 1);
        v13 = (void **)v54;
      }
      else
      {
        *v12 = *cotaskmem_string_nothrow;
        *cotaskmem_string_nothrow = 0LL;
        *((_QWORD *)&v54 + 1) = ++v12;
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      if ( !v13[v11] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          216LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)0x8007000ELL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        if ( v13 )
        {
          std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
            v13,
            v12);
          std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
        return 2147942414LL;
      }
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
      v20 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      ++v11;
    }
    hKey = 0LL;
    v21 = RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
            0,
            1u,
            &hKey);
    if ( v21 == 2 )
    {
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
      if ( v13 )
      {
        std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
          v13,
          v12);
        std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
      }
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
      return 0LL;
    }
    if ( v21 )
    {
      v22 = wil::details::in1diag3::Return_Win32(
              retaddr,
              227LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v21);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v13 )
      {
        std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
          v13,
          v12);
        std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
      }
      goto LABEL_96;
    }
    v23 = 0;
LABEL_45:
    v51 = v23;
    cchValueName = 260;
    v24 = RegEnumValueW(hKey, v23, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v24 == 259 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v13 )
      {
        std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
          v13,
          v12);
        std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
      }
      goto LABEL_39;
    }
    if ( v24 )
    {
      v22 = wil::details::in1diag3::Return_Win32(
              retaddr,
              241LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v24);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v13 )
      {
        std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
          v13,
          v12);
        std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
      }
      goto LABEL_96;
    }
    cchValueName = 260;
    ThemeNameFromAppxName = ThemeAppModelWrapper::GetThemeNameFromAppxName(ValueName, (BYTE *)String1, &cchValueName);
    v22 = ThemeNameFromAppxName;
    if ( ThemeNameFromAppxName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        248LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ThemeNameFromAppxName);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v13 )
      {
        std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
          v13,
          v12);
        std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
      }
      goto LABEL_96;
    }
    v26 = 0;
    v27 = (LPCWCH *)v13;
    while ( v26 < v50 )
    {
      if ( CompareStringOrdinal(ValueName, -1, *v27, -1, 0) == 2 || CompareStringOrdinal(String1, -1, *v27, -1, 0) == 2 )
      {
LABEL_89:
        v23 = v51 + 1;
        goto LABEL_45;
      }
      ++v26;
      ++v27;
    }
    bstrString = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&bstrString);
    AllThemes = ThemeAppModelWrapper::FindAllThemes(v56, &bstrString);
    v22 = AllThemes;
    if ( AllThemes < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        262LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)AllThemes);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&bstrString);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v13 )
      {
        std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
          v13,
          v12);
        std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
      }
      goto LABEL_96;
    }
    v53 = 0;
    v29 = (*(__int64 (__fastcall **)(BSTR, unsigned int *))(*(_QWORD *)bstrString + 56LL))(bstrString, &v53);
    v22 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        264LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&bstrString);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v13 )
      {
        std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
          v13,
          v12);
        std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
      }
      goto LABEL_96;
    }
    v58 = 0LL;
    for ( i = 0; ; i = (_DWORD)v49 + 1 )
    {
      LODWORD(v49) = i;
      if ( i >= v53 )
      {
        goto LABEL_88;
      }
      v46 = 0LL;
      v31 = bstrString;
      v32 = *(__int64 (__fastcall **)(BSTR, _QWORD, __int64 *))(*(_QWORD *)bstrString + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      v33 = v32(v31, (unsigned int)v49, &v46);
      v22 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          271LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        WindowsDeleteString(0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&bstrString);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        if ( v13 )
        {
          std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
            v13,
            v12);
          std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
        }
        goto LABEL_96;
      }
      pv = 0LL;
      v34 = v46;
      v35 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v46 + 104LL);
      WindowsDeleteString(0LL);
      pv = 0LL;
      v36 = v35(v34, &pv);
      v22 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          273LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v36);
        WindowsDeleteString((HSTRING)pv);
        pv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        WindowsDeleteString(0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&bstrString);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        if ( v13 )
        {
          std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
            v13,
            v12);
          std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
        }
        goto LABEL_96;
      }
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)pv, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, ValueName, -1, 0) == 2 )
      {
        v39 = bstrString;
        v49 = bstrString;
        if ( bstrString )
        {
          (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString + 8LL))(bstrString);
        }
        v40 = ThemeAppModelWrapper::UninstallTheme((HSTRING)v39, ValueName, (__int64 *)&v49, v38);
        v22 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            276LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)v40);
          WindowsDeleteString((HSTRING)pv);
          pv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          WindowsDeleteString(0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&bstrString);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          if ( v13 )
          {
            std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
              v13,
              v12);
            std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
          }
          goto LABEL_96;
        }
LABEL_87:
        WindowsDeleteString((HSTRING)pv);
        pv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
LABEL_88:
        WindowsDeleteString(0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&bstrString);
        goto LABEL_89;
      }
      v41 = WindowsGetStringRawBuffer((HSTRING)pv, 0LL);
      if ( CompareStringOrdinal(v41, -1, String1, -1, 0) == 2 )
      {
        break;
      }
      WindowsDeleteString((HSTRING)pv);
      pv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    }
    v43 = bstrString;
    v49 = bstrString;
    if ( bstrString )
    {
      (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString + 8LL))(bstrString);
    }
    v44 = ThemeAppModelWrapper::UninstallTheme((HSTRING)v43, String1, (__int64 *)&v49, v42);
    v22 = v44;
    if ( v44 >= 0 )
    {
      goto LABEL_87;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      281LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v44);
    WindowsDeleteString((HSTRING)pv);
    pv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    WindowsDeleteString(0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&bstrString);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    if ( v13 )
    {
      std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
        v13,
        v12);
      std::_Deallocate<16,0>(v13, 8 * (v8 - v13));
    }
LABEL_96:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
    result = v22;
  }
  catch ( ... )
  {
    v51 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x121,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v57);
    return v51;
  }
  return result;
}
