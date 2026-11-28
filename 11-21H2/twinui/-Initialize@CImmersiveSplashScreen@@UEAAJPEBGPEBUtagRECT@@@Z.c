/*
 * XREFs of ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180005830
 * Callers:
 *     <none>
 * Callees:
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180005A5C (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveSplashScreen::Initialize(void **this, const WCHAR *a2, const struct tagRECT *a3)
{
  HRESULT Instance; // eax
  unsigned __int32 v6; // ebx
  HRESULT v7; // eax
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, __int64, const WCHAR *); // rdi
  HRESULT Service; // eax
  __int64 v12; // rdx
  _QWORD *v13; // rbx
  HRESULT v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  int ppv; // [rsp+20h] [rbp-20h]
  int ppva; // [rsp+20h] [rbp-20h]
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  IUnknown *v22; // [rsp+78h] [rbp+38h] BYREF

  if ( !CallerIdentity::IsShellExperienceAppId(a2, (const unsigned __int16 *)a2) )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&punk);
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
        (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
    }
    else
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&ppvOut);
      v7 = IUnknown_QueryService(punk, &IID_IAppViewManager, &GUID_f81a7068_dd6a_4e0f_89cb_c0040f4c5086, &ppvOut);
      v6 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39,
          (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
          (const char *)(unsigned int)v7,
          ppv);
      }
      else
      {
        v22 = 0LL;
        v8 = ppvOut;
        v9 = *(__int64 (__fastcall **)(void *, __int64, const WCHAR *))(*(_QWORD *)ppvOut + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        Service = v9(v8, 1LL, a2);
        v6 = Service;
        if ( Service < 0 )
        {
          v12 = 61LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(this + 7);
          Service = IUnknown_QueryService(
                      v22,
                      &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                      &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                      this + 7);
          v6 = Service;
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&ppvOut);
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&punk);
            return 0LL;
          }
          v12 = 65LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
          (const char *)(unsigned int)Service,
          (int)&v22);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&ppvOut);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&punk);
    return v6;
  }
  v13 = this + 6;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(this + 6);
  v14 = CoCreateInstance(&CLSID_SplashScreenEvents, 0LL, 1u, &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a, this + 6);
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 32LL))(*v13);
    if ( v14 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 24LL))(*v13);
      v6 = v16;
      if ( v16 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        (const char *)(unsigned int)v16,
        ppva);
      return v6;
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
    (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
    (const char *)(unsigned int)v14,
    ppva);
  return (unsigned int)v14;
}
