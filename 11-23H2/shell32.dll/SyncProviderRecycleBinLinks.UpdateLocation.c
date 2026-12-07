/*
 * XREFs of ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 * Callers:
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??0ElementData@SyncProviderRecycleBinLinks@@QEAA@PEBG0@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@SyncProviderRecycleBinLinks@@PEAPEAU45@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_bbd800a050a3b62209283f06f1265ba1___
 *     SHGetItemFromObject
 *     wil::details::ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___::_ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___
 *     wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall SyncProviderRecycleBinLinks::UpdateLocation(SyncProviderRecycleBinLinks *this, IUnknown *a2)
{
  unsigned int v4; // r13d
  HRESULT v5; // eax
  int LastError; // ebx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, __int64, LPCWCH *); // rdi
  int v9; // eax
  unsigned __int16 v11; // ax
  __int64 Descendent; // rdi
  HMODULE Library; // rbx
  const char *v14; // r9
  __int64 Root; // rax
  __int64 v16; // rax
  HWND v17; // rax
  HANDLE ImageW; // rbx
  int v19; // eax
  unsigned __int16 v20; // ax
  int v21; // eax
  __int64 v22; // rdi
  int v23; // eax
  _DWORD *v24; // r12
  int v25; // r8d
  __int64 v26; // rcx
  unsigned int v27; // ebx
  int Instance; // eax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64 *); // rsi
  int v31; // eax
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, _QWORD, GUID *, HMODULE *); // rsi
  int v36; // eax
  HMODULE v37; // rbx
  __int64 (__fastcall *v38)(HMODULE, unsigned __int16 **); // rsi
  int v39; // eax
  HMODULE v40; // rbx
  __int64 (__fastcall *v41)(HMODULE, const unsigned __int16 **); // rsi
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int Element; // eax
  char v46; // r12
  HMODULE v47; // rbx
  __int64 (__fastcall *v48)(HMODULE, unsigned __int16 **); // rsi
  int v49; // eax
  void **v50; // rax
  __int64 v51; // rdx
  const char *v52; // r9
  int updated; // eax
  int v54; // eax
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // r8
  int *v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // [rsp+30h] [rbp-D0h] BYREF
  char v65; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v66; // [rsp+40h] [rbp-C0h] BYREF
  int *v67; // [rsp+48h] [rbp-B8h] BYREF
  char v68; // [rsp+50h] [rbp-B0h]
  void **v69; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v71; // [rsp+68h] [rbp-98h] BYREF
  __int64 v72; // [rsp+70h] [rbp-90h] BYREF
  __int64 v73; // [rsp+78h] [rbp-88h] BYREF
  HMODULE v74; // [rsp+80h] [rbp-80h] BYREF
  int cy[2]; // [rsp+88h] [rbp-78h] BYREF
  LPCWCH lpString2; // [rsp+90h] [rbp-70h] BYREF
  __int64 v77; // [rsp+98h] [rbp-68h]
  __int64 v78; // [rsp+A0h] [rbp-60h]
  SyncProviderRecycleBinLinks *v79; // [rsp+A8h] [rbp-58h] BYREF
  int v80; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v81; // [rsp+B8h] [rbp-48h] BYREF
  void *ppv; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v83; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v84; // [rsp+D0h] [rbp-30h]
  __int64 v85; // [rsp+D8h] [rbp-28h]
  const unsigned __int16 *v86; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v87; // [rsp+E8h] [rbp-18h]
  __int64 v88; // [rsp+F0h] [rbp-10h]
  _QWORD v89[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v90[3]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 *v91; // [rsp+128h] [rbp+28h] BYREF
  __int64 v92; // [rsp+130h] [rbp+30h]
  __int64 v93; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v4 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  LastError = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      91LL,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    lpString2 = 0LL;
    v77 = 0LL;
    v78 = 0LL;
    v7 = ppv;
    v8 = *(__int64 (__fastcall **)(void *, __int64, LPCWCH *))(*(_QWORD *)ppv + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    v77 = -1LL;
    v78 = -1LL;
    v9 = v8(v7, 2147647488LL, &lpString2);
    LastError = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        94LL,
        (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    }
    else
    {
      if ( CompareStringOrdinal(L"::{645FF040-5081-101B-9F08-00AA002F954E}", -1, lpString2, -1, 1) != 2 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return 2147943568LL;
      }
      v11 = StrToID((__int64)L"RecycleBinLogo");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v11);
      if ( Descendent )
      {
        Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
        v74 = Library;
        if ( !Library )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x68,
                        (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                        v14);
          wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v74);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
          goto LABEL_71;
        }
        cy[0] = 32;
        cy[1] = 32;
        Root = DirectUI::Element::GetRoot((__int64)this);
        v16 = element_cast<DirectUI::HWNDElement>(Root);
        v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
        SHLogicalToPhysicalDPI(v17, (struct tagSIZE *)cy);
        ImageW = LoadImageW(Library, (LPCWSTR)0x36, 1u, cy[0], cy[1], 0);
        *(_QWORD *)cy = ImageW;
        DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::ContentProp);
        *(_QWORD *)cy = 0LL;
        v19 = DUI_SetElementIcon(Descendent, (__int64)ImageW, 0);
        if ( v19 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            112LL,
            (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
            (const char *)(unsigned int)v19);
        }
        wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>((HICON *)cy);
        wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v74);
      }
      v20 = StrToID((__int64)L"SyncProviderLinks");
      v71 = DirectUI::Element::FindDescendent((__int64)this, v20);
      if ( v71 )
      {
        v21 = DirectUI::DUIXmlParser::Create((__int64)&v70, 0LL, 0LL, 0LL, 0LL);
        LastError = v21;
        if ( v21 >= 0 )
        {
          v22 = v70;
          v64 = v70;
          v65 = 1;
          v23 = DirectUI::DUIXmlParser::SetXMLFromResource(v70, 68LL, (__int64)g_hinst, &_ImageBase);
          LastError = v23;
          if ( v23 >= 0 )
          {
            v79 = this;
            v80 = 0;
            DirectUI::Element::StartDefer((__int64)this, (__int64)&v80);
            v24 = (_DWORD *)((char *)this + 208);
            *(_QWORD *)cy = &v71;
            v25 = 1;
            v26 = *((_QWORD *)this + 28);
            if ( v26 )
            {
              v27 = 0;
              do
              {
                if ( v27 >= *((_DWORD *)this + 53) )
                {
                  break;
                }
                if ( *(_DWORD *)(v26 + 24LL * v27) == 1 )
                {
                  v25 = CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_bbd800a050a3b62209283f06f1265ba1___(
                          (__int64 **)cy,
                          (__int64 *)(v26 + 8 + 24LL * v27),
                          v26 + 8 * (3LL * v27 + 2));
                  v26 = *((_QWORD *)this + 28);
                }
                ++v27;
              }
              while ( v25 );
            }
            CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 208);
            v73 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
            Instance = FECommon_CSyncRootManager_CreateInstance(
                         (__int64)&GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad,
                         (__int64)&v73);
            LastError = Instance;
            if ( Instance >= 0 )
            {
              v72 = 0LL;
              v29 = v73;
              v30 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v73 + 24LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
              v31 = v30(v29, &v72);
              LastError = v31;
              if ( v31 >= 0 )
              {
                v32 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v72 + 24LL))(v72, &v81);
                LastError = v32;
                if ( v32 >= 0 )
                {
                  memset(v89, 0, sizeof(v89));
                  LastError = -2147467259;
                  if ( Windows::Internal::ResourceString::FindAndSize(
                         g_hinst,
                         0xC956u,
                         v33,
                         (const unsigned __int16 **)cy,
                         &v66)
                    && (LastError = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                      (__int64)v89,
                                      *(const unsigned __int16 **)cy,
                                      v66),
                        LastError >= 0) )
                  {
                    if ( v81 )
                    {
                      while ( 1 )
                      {
                        v74 = 0LL;
                        v34 = v72;
                        v35 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, HMODULE *))(*(_QWORD *)v72 + 32LL);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                        v36 = v35(v34, v4, &GUID_ca01c124_2769_4576_bf12_8a54ee671a86, &v74);
                        LastError = v36;
                        if ( v36 < 0 )
                        {
                          break;
                        }
                        v83 = 0LL;
                        v84 = 0LL;
                        v85 = 0LL;
                        v37 = v74;
                        v38 = *(__int64 (__fastcall **)(HMODULE, unsigned __int16 **))(*(_QWORD *)v74 + 216LL);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
                        v84 = -1LL;
                        v85 = -1LL;
                        v39 = v38(v37, &v83);
                        LastError = v39;
                        if ( v39 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            153LL,
                            (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                            (const char *)(unsigned int)v39);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                          DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                          wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                          goto LABEL_71;
                        }
                        if ( v83 )
                        {
                          v86 = 0LL;
                          v87 = 0LL;
                          v88 = 0LL;
                          v40 = v74;
                          v41 = *(__int64 (__fastcall **)(HMODULE, const unsigned __int16 **))(*(_QWORD *)v74 + 56LL);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
                          v87 = -1LL;
                          v88 = -1LL;
                          v42 = v41(v40, &v86);
                          LastError = v42;
                          if ( v42 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              158LL,
                              (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                              (const char *)(unsigned int)v42);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                            wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                            goto LABEL_71;
                          }
                          memset(v90, 0, sizeof(v90));
                          if ( ++v4 >= v81 )
                          {
                            v44 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                    (__int64)v90,
                                    v86,
                                    0xFFFFFFFFFFFFFFFFuLL);
                            LastError = v44;
                            if ( v44 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                167LL,
                                (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                                (const char *)(unsigned int)v44);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v90);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                              DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                              wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                              goto LABEL_71;
                            }
                          }
                          else
                          {
                            v43 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                    (__int64)v90,
                                    L"%s%s",
                                    v86,
                                    v89[0]);
                            LastError = v43;
                            if ( v43 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                163LL,
                                (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                                (const char *)(unsigned int)v43);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v90);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                              DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                              wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                              goto LABEL_71;
                            }
                          }
                          Element = DirectUI::DUIXmlParser::CreateElement(
                                      v70,
                                      (__int64)L"LinkTemplate",
                                      0LL,
                                      0LL,
                                      0LL,
                                      (__int64)cy);
                          LastError = Element;
                          if ( Element < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              171LL,
                              (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                              (const char *)(unsigned int)Element);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v90);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                            wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                            goto LABEL_71;
                          }
                          v67 = cy;
                          v46 = 1;
                          v68 = 1;
                          v91 = 0LL;
                          v92 = 0LL;
                          v93 = 0LL;
                          v47 = v74;
                          v48 = *(__int64 (__fastcall **)(HMODULE, unsigned __int16 **))(*(_QWORD *)v74 + 40LL);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
                          v92 = -1LL;
                          v93 = -1LL;
                          v49 = v48(v47, &v91);
                          LastError = v49;
                          if ( v49 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              175LL,
                              (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                              (const char *)(unsigned int)v49);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
                            wil::details::ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___::_ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___(
                              (__int64)&v67,
                              v63);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v90);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                            wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                            goto LABEL_71;
                          }
                          v50 = (void **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
                          v69 = v50;
                          if ( v50 )
                          {
                            v50 = (void **)SyncProviderRecycleBinLinks::ElementData::ElementData(
                                             v50,
                                             (char *)v91,
                                             (char *)v83,
                                             v52);
                          }
                          v69 = v50;
                          if ( *v50 && v50[1] )
                          {
                            updated = CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                                        (__int64)this + 208,
                                        v51,
                                        (unsigned __int8 *)cy,
                                        &v69);
                            LastError = updated;
                            if ( updated < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                180LL,
                                (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                                (const char *)(unsigned int)updated);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
                              wil::details::ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___::_ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___(
                                (__int64)&v67,
                                v62);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v90);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                              DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                              wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                              goto LABEL_71;
                            }
                            v54 = DirectUI::Element::Add(v71, *(__int64 *)cy);
                            LastError = v54;
                            if ( v54 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                183LL,
                                (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                                (const char *)(unsigned int)v54);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
                              wil::details::ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___::_ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___(
                                (__int64)&v67,
                                v61);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v90);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                              DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                              wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                              goto LABEL_71;
                            }
                            v46 = 0;
                            v68 = 0;
                            v55 = DirectUI::Element::SetContentString(*(__int64 *)cy, v90[0]);
                            LastError = v55;
                            if ( v55 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                185LL,
                                (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                                (const char *)(unsigned int)v55);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v90);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                              DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                              wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                              goto LABEL_71;
                            }
                            LOBYTE(v56) = 1;
                            DirectUI::Element::SetVisible(*(__int64 *)cy, v56);
                          }
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v91);
                          if ( v46 )
                          {
                            v68 = 0;
                            LOBYTE(v57) = 1;
                            DirectUI::Element::Destroy(*(__int64 *)cy, v57);
                          }
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v90);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
                        }
                        else
                        {
                          ++v4;
                        }
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                        if ( v4 >= v81 )
                        {
                          v24 = (_DWORD *)((char *)this + 208);
                          goto LABEL_59;
                        }
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        150LL,
                        (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                        (const char *)(unsigned int)v36);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                      wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                    }
                    else
                    {
LABEL_59:
                      if ( *v24 )
                      {
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                        SyncProviderRecycleBinLinks::SetColors(this, v58, v59, v60);
                        DirectUI::DUIXmlParser::Destroy(v22);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                        return 0LL;
                      }
                      LastError = -2147024883;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        190LL,
                        (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                        (const char *)0x8007000DLL);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                      wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      146LL,
                      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                      (const char *)(unsigned int)LastError);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                    wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    143LL,
                    (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                    (const char *)(unsigned int)v32);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                  wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  140LL,
                  (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                  (const char *)(unsigned int)v31);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
                DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
                wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                137LL,
                (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                (const char *)(unsigned int)Instance);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
              DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v79);
              wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              125LL,
              (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
              (const char *)(unsigned int)v23);
            wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___((__int64)&v64);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            119LL,
            (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
            (const char *)(unsigned int)v21);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          116LL,
          (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)0x80070490LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
        LastError = -2147023728;
      }
    }
  }
LABEL_71:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)LastError;
}
