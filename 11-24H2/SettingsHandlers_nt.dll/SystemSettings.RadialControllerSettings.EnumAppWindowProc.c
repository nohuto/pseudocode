/*
 * XREFs of ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ShouldIncludeDesktopWindow@RadialControllerSettings@SystemSettings@@YA_NQEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::EnumAppWindowProc(CallerIdentity *a1, HWND a2)
{
  void **v4; // rdx
  unsigned __int16 **v5; // r8
  unsigned int ImmersiveAppIdFromWindow; // eax
  __int64 v7; // r8
  const unsigned __int16 *v8; // r9
  __int64 v9; // rdx
  HRESULT Instance; // eax
  __int64 v11; // r15
  __int64 (__fastcall *v12)(__int64, CallerIdentity *, void **, _QWORD, _QWORD, _QWORD); // rbx
  void **v13; // rax
  int v14; // eax
  HANDLE v15; // rax
  const char *v16; // r9
  void *v17; // rbx
  void **v18; // r15
  const WCHAR *v19; // rdi
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // rbx
  int StringOrdinal; // eax
  __int64 v25; // r8
  WCHAR *v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  __int128 *v29; // rax
  _QWORD *v30; // rax
  PCWSTR pszItem; // [rsp+40h] [rbp-2D8h] BYREF
  DWORD dwProcessId; // [rsp+48h] [rbp-2D0h] BYREF
  void *v34[2]; // [rsp+50h] [rbp-2C8h] BYREF
  void *Src; // [rsp+60h] [rbp-2B8h] BYREF
  void *v36; // [rsp+68h] [rbp-2B0h] BYREF
  __int128 v37; // [rsp+70h] [rbp-2A8h] BYREF
  __m128i si128; // [rsp+80h] [rbp-298h]
  _OWORD v39[2]; // [rsp+90h] [rbp-288h] BYREF
  __int128 v40; // [rsp+B0h] [rbp-268h] BYREF
  __m128i v41; // [rsp+C0h] [rbp-258h]
  DWORD v42; // [rsp+D0h] [rbp-248h]
  char v43; // [rsp+D4h] [rbp-244h]
  __int16 v44; // [rsp+D5h] [rbp-243h]
  char v45; // [rsp+D7h] [rbp-241h]
  WCHAR Filename[264]; // [rsp+E0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  pszItem = 0LL;
  if ( !a2 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      94LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)0x8000FFFFLL);
  }
  if ( SystemSettings::RadialControllerSettings::ShouldIncludeDesktopWindow((HWND)a1, a2) && a2 )
  {
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszItem);
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a1, v4, v5);
    v9 = 0x80000000LL;
    if ( (int)(ImmersiveAppIdFromWindow + 0x80000000) >= 0 && ImmersiveAppIdFromWindow != -2147023728 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        105LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        (const char *)ImmersiveAppIdFromWindow);
    }
    if ( !pszItem )
    {
      if ( !*(_QWORD *)a2 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
        Instance = CoCreateInstance(
                     &CLSID_StartMenuCacheAndAppResolver,
                     0LL,
                     3u,
                     &GUID_de25675a_72de_44b4_9373_05170450c140,
                     (LPVOID *)a2);
        if ( Instance < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            112LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)Instance);
        }
      }
      v11 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 )
      {
        v12 = *(__int64 (__fastcall **)(__int64, CallerIdentity *, void **, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 40LL);
        v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszItem);
        v14 = v12(v11, a1, v13, 0LL, 0LL, 0LL);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            117LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)v14);
        }
      }
    }
    dwProcessId = 0;
    if ( pszItem
      && !SystemSettings::PenSettings::IsBlockedAumid(pszItem, (const unsigned __int16 *)v9, v7, v8)
      && GetWindowThreadProcessId((HWND)a1, &dwProcessId) )
    {
      v15 = OpenProcess(0x1000u, 0, dwProcessId);
      v17 = v15;
      v36 = v15;
      if ( v15 == (HANDLE)-1LL )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x7F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
          v16);
      }
      else if ( v15 )
      {
        Src = 0LL;
        v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&Src);
        v19 = pszItem;
        *v18 = 0LL;
        v34[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
        if ( SHCreateItemInKnownFolder(
               &FOLDERID_AppsFolder,
               0x4100u,
               v19,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               v34) >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD, void **))(*(_QWORD *)v34[0] + 40LL))(v34[0], 0LL, v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
        v37 = 0LL;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v37) = 0;
        v39[0] = 0LL;
        v39[1] = si128;
        LOWORD(v39[0]) = 0;
        v40 = 0LL;
        v41 = si128;
        LOWORD(v40) = 0;
        v43 = 0;
        v44 = 0;
        v45 = 0;
        v42 = dwProcessId;
        try
        {
          std::wstring::assign(&v37, pszItem, v20);
          memset_0(Filename, 0, 0x208uLL);
          if ( K32GetModuleFileNameExW(v17, 0LL, Filename, 0x103u) )
          {
            std::wstring::assign(v39, Filename, v21);
            v22 = -1LL;
            do
            {
              ++v22;
            }
            while ( Filename[v22] );
            v23 = v22;
            if ( v22 && Filename[v22 - 1] == 92 )
            {
              LODWORD(v22) = v22 - 1;
            }
            StringOrdinal = FindStringOrdinal(0x800000u, Filename, v22, L"\\", 1, 1);
            if ( StringOrdinal == -1 )
            {
              v26 = &Filename[v23];
            }
            else
            {
              v26 = &Filename[StringOrdinal + 1];
            }
            std::wstring::assign(&v40, v26, v25);
          }
          std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
            *((__int64 **)a2 + 1),
            (__int64 *)v34,
            (unsigned __int16 *)&v37);
          if ( v34[0] == **((void ***)a2 + 1) )
          {
            if ( Src )
            {
              std::wstring::assign(&v40, Src, v27);
            }
            v29 = &v40;
            if ( v41.m128i_i64[1] > 7uLL )
            {
              v29 = (__int128 *)v40;
            }
            InputDial::InputDialTraceProvider::Info(
              (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
              (const wchar_t *)"na",
              160,
              "EnumAppWindowProc: aumid=%ws, friendlyName=%ws",
              pszItem,
              v29);
            v30 = (_QWORD *)std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::_Try_emplace<std::wstring const &,>(
                              *((__int64 **)a2 + 1),
                              (__int64)v34,
                              (unsigned __int16 *)&v37);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(*v30 + 64LL, (__int64)&v37);
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xA5,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            v28);
        }
        wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)&v37);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Src);
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v36);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&pszItem);
  return 1LL;
}
