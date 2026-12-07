/*
 * XREFs of ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?ShouldIncludeDesktopWindow@RadialControllerSettings@SystemSettings@@YA_NQEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::EnumAppWindowProc(CallerIdentity *a1, HWND a2)
{
  unsigned __int16 **v4; // r8
  unsigned int ImmersiveAppIdFromWindow; // eax
  __int64 v6; // r8
  const unsigned __int16 *v7; // r9
  __int64 v8; // rdx
  HRESULT Instance; // eax
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, CallerIdentity *, PCWSTR *, _QWORD, _QWORD, _QWORD); // rbx
  int v12; // eax
  char *v13; // rbx
  const char *v14; // r9
  unsigned __int64 v15; // rsi
  const WCHAR *v16; // rdi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rbx
  int StringOrdinal; // eax
  WCHAR *v22; // rdx
  unsigned __int64 v23; // r8
  __int64 *v24; // rbx
  const char *v25; // r9
  char *v26; // rax
  _QWORD *v27; // rax
  PCWSTR pszItem; // [rsp+40h] [rbp-2D8h] BYREF
  DWORD dwProcessId; // [rsp+48h] [rbp-2D0h] BYREF
  _WORD *v31; // [rsp+50h] [rbp-2C8h] BYREF
  void *v32[2]; // [rsp+58h] [rbp-2C0h] BYREF
  char *v33; // [rsp+68h] [rbp-2B0h] BYREF
  __int64 *v34[2]; // [rsp+70h] [rbp-2A8h] BYREF
  __m128i si128; // [rsp+80h] [rbp-298h]
  __int64 v36; // [rsp+90h] [rbp-288h] BYREF
  __m128i v37; // [rsp+A0h] [rbp-278h]
  char v38[16]; // [rsp+B0h] [rbp-268h] BYREF
  __m128i v39; // [rsp+C0h] [rbp-258h]
  DWORD v40; // [rsp+D0h] [rbp-248h]
  char v41; // [rsp+D4h] [rbp-244h]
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
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszItem,
      0LL);
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a1, &pszItem, v4);
    v8 = 0x80000000LL;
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
      v10 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 )
      {
        v11 = *(__int64 (__fastcall **)(__int64, CallerIdentity *, PCWSTR *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 40LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&pszItem,
          0LL);
        v12 = v11(v10, a1, &pszItem, 0LL, 0LL, 0LL);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            117LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)v12);
        }
      }
    }
    if ( pszItem
      && !SystemSettings::PenSettings::IsBlockedAumid(pszItem, (const unsigned __int16 *)v8, v6, v7)
      && GetWindowThreadProcessId((HWND)a1, &dwProcessId) )
    {
      v13 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
      v33 = v13;
      v15 = -1LL;
      if ( v13 == (char *)-1LL )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x7F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
          v14);
      }
      if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v31 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v31,
          0LL);
        v16 = pszItem;
        v31 = 0LL;
        v32[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v32);
        if ( SHCreateItemInKnownFolder(
               &FOLDERID_AppsFolder,
               0x4100u,
               v16,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               v32) >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD, _WORD **))(*(_QWORD *)v32[0] + 40LL))(v32[0], 0LL, &v31);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v32);
        v34[0] = 0LL;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v36 = 0LL;
        v37 = si128;
        *(_QWORD *)v38 = 0LL;
        v39 = si128;
        v41 = 0;
        v40 = dwProcessId;
        v17 = -1LL;
        do
        {
          ++v17;
        }
        while ( pszItem[v17] );
        try
        {
          std::wstring::assign((char *)v34, pszItem, v17);
          memset_0(Filename, 0, 0x208uLL);
          if ( K32GetModuleFileNameExW(v13, 0LL, Filename, 0x103u) )
          {
            v18 = -1LL;
            do
            {
              ++v18;
            }
            while ( Filename[v18] );
            std::wstring::assign((char *)&v36, Filename, v18);
            v19 = -1LL;
            do
            {
              ++v19;
            }
            while ( Filename[v19] );
            v20 = v19;
            if ( v19 && Filename[v19 - 1] == 92 )
            {
              LODWORD(v19) = v19 - 1;
            }
            StringOrdinal = FindStringOrdinal(0x800000u, Filename, v19, L"\\", 1, 1);
            if ( StringOrdinal == -1 )
            {
              v22 = &Filename[v20];
            }
            else
            {
              v22 = &Filename[StringOrdinal + 1];
            }
            v23 = -1LL;
            do
            {
              ++v23;
            }
            while ( v22[v23] );
            std::wstring::assign(v38, v22, v23);
          }
          v24 = (__int64 *)*((_QWORD *)a2 + 1);
          std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
            v24,
            (__int64 *)v32,
            v34);
          if ( v32[0] == (void *)*v24 )
          {
            if ( v31 )
            {
              do
              {
                ++v15;
              }
              while ( v31[v15] );
              std::wstring::assign(v38, v31, v15);
            }
            v26 = v38;
            if ( v39.m128i_i64[1] >= 8uLL )
            {
              v26 = *(char **)v38;
            }
            InputDial::InputDialTraceProvider::Info(
              "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
              "na",
              160,
              "EnumAppWindowProc: aumid=%ws, friendlyName=%ws",
              pszItem,
              v26);
            v27 = (_QWORD *)std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::_Try_emplace<std::wstring const &,>(
                              *((__int64 **)a2 + 1),
                              (__int64)v32,
                              v34);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(*v27 + 64LL, (__int64)v34);
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xA5,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            v25);
        }
        wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v34);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v31);
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v33);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&pszItem);
  return 1LL;
}
