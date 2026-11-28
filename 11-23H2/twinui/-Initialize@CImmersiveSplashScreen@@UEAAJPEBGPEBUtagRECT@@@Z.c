/*
 * XREFs of ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x1803C5010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180412780 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveSplashScreen::Initialize(
        CImmersiveSplashScreen *this,
        const WCHAR *a2,
        const struct tagRECT *a3)
{
  HRESULT Instance; // eax
  unsigned __int32 v6; // ebx
  HRESULT v7; // eax
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, __int64, const WCHAR *); // rdi
  HRESULT Service; // eax
  __int64 v11; // rdx
  _QWORD *v13; // rbx
  HRESULT v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  IUnknown *v17; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *ppvOut; // [rsp+78h] [rbp+38h] BYREF

  if ( !CallerIdentity::IsShellExperienceAppId(a2, (const unsigned __int16 *)a2) )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&punk);
    Instance = CoCreateInstance(
                 &CLSID_ImmersiveShell,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&punk);
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        (const char *)(unsigned int)Instance);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&punk);
      return v6;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    v7 = IUnknown_QueryService(punk, &IID_IAppViewManager, &GUID_f81a7068_dd6a_4e0f_89cb_c0040f4c5086, &ppvOut);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39,
        (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        (const char *)(unsigned int)v7);
LABEL_11:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_12;
    }
    v17 = 0LL;
    v8 = ppvOut;
    v9 = *(__int64 (__fastcall **)(void *, __int64, const WCHAR *))(*(_QWORD *)ppvOut + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    Service = v9(v8, 1LL, a2);
    v6 = Service;
    if ( Service < 0 )
    {
      v11 = 61LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        (const char *)(unsigned int)Service);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
    Service = IUnknown_QueryService(
                v17,
                &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                (void **)this + 7);
    v6 = Service;
    if ( Service < 0 )
    {
      v11 = 65LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&punk);
    return 0LL;
  }
  v13 = (_QWORD *)((char *)this + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  v14 = CoCreateInstance(
          &CLSID_SplashScreenEvents,
          0LL,
          1u,
          &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
          (LPVOID *)this + 6);
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 32LL))(*v13);
    if ( v14 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 24LL))(*v13);
      v6 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49,
          (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
          (const char *)(unsigned int)v16);
        return v6;
      }
      return 0LL;
    }
    v15 = 72LL;
  }
  else
  {
    v15 = 71LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
    (const char *)(unsigned int)v14);
  return (unsigned int)v14;
}
