/*
 * XREFs of ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180299E4C
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A56F4 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098CF8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z @ 0x18029EB00 (-_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180412028 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::LookupAndSetAppId(AppCustomizedMenuMap *this, CallerIdentity *hWnd)
{
  unsigned __int16 **v4; // r8
  void *v5; // rdi
  DWORD LastError; // ebx
  int ImmersiveAppIdFromWindow; // eax
  void *v8; // rdi
  __int64 *v9; // rbx
  HRESULT Instance; // eax
  __int64 v11; // r14
  __int64 (__fastcall *v12)(__int64, CallerIdentity *, LPVOID *, _QWORD, _QWORD, _QWORD); // r13
  DWORD v13; // ebx
  int v14; // eax
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF

  pv = 0LL;
  if ( !IsWindow((HWND)hWnd) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x54Bu,
      "LookupAndSetAppId: active window not valid");
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    return 0LL;
  }
  v5 = pv;
  if ( pv )
  {
    LastError = GetLastError();
    CoTaskMemFree(v5);
    SetLastError(LastError);
  }
  pv = 0LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, (HWND)&pv, v4);
  if ( ImmersiveAppIdFromWindow < 0
    && ImmersiveAppIdFromWindow != -2147023728
    && ImmersiveAppIdFromWindow != -2147024809 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x556u,
      "LookupAndSetAppId: immersiveAppId.hr=0x%08x",
      ImmersiveAppIdFromWindow);
  }
  v8 = pv;
  if ( pv )
    goto LABEL_22;
  v9 = (__int64 *)((char *)this + 280);
  if ( !*((_QWORD *)this + 35) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)this + 35);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x55F,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)Instance);
    v8 = pv;
  }
  v11 = *v9;
  if ( *v9 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, CallerIdentity *, LPVOID *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 40LL);
    if ( v8 )
    {
      v13 = GetLastError();
      CoTaskMemFree(v8);
      SetLastError(v13);
    }
    pv = 0LL;
    v14 = v12(v11, hWnd, &pv, 0LL, 0LL, 0LL);
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024809 )
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x56Au,
        "LookupAndSetAppId: resolverAppId.hr=0x%08x",
        v14);
    v8 = pv;
  }
  if ( v8 )
  {
LABEL_22:
    v15 = AppCustomizedMenuMap::_SetAppId(this, (const unsigned __int16 *)v8);
    v16 = retaddr;
    if ( v15 >= 0 )
      goto LABEL_27;
    v17 = 1393LL;
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x576u,
      "LookupAndSetAppId: invalid aumid");
    v15 = AppCustomizedMenuMap::_SetAppId(this, L"Global");
    v16 = retaddr;
    if ( v15 >= 0 )
      goto LABEL_27;
    v17 = 1399LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v16,
    (void *)v17,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v15);
LABEL_27:
  if ( pv )
    CoTaskMemFree(pv);
  return 0LL;
}
