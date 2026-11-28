/*
 * XREFs of ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C574C
 * Callers:
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C5348 (--$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_pt.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800AACDC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     IsComCtl32Present @ 0x1800AFE30 (IsComCtl32Present.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x18013644C (--0CSTARequiringThreadRefTaker@@QEAA@XZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803C5714 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F1F44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSplashScreenUIController::CSplashScreenUIController(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v8; // r8
  __int64 v9; // rcx

  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::`vftable'{for `ISplashScreenUI'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker((CSTARequiringThreadRefTaker *)(a1 + 24));
  v8 = IsComCtl32Present() == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 40) = -2147024875;
  *(_DWORD *)(a1 + 44) = 2;
  *(_DWORD *)(a1 + 48) = v8;
  *(_DWORD *)(a1 + 40) = CDUIResourceManager::InitThread(&g_resmgrSplashScreenDUI, 2LL, v8);
  *(_QWORD *)a1 = &CSplashScreenUIController::`vftable'{for `ISplashScreenUI'};
  *(_QWORD *)(a1 + 8) = &CSplashScreenUIController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>'};
  *(_QWORD *)(a1 + 24) = &CSplashScreenUIController::`vftable';
  *(_QWORD *)(a1 + 56) = a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 76) = 5;
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (_QWORD *)(a1 + 80),
    a4);
  `eh vector constructor iterator'(
    (void *)(a1 + 104),
    8uLL,
    4,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>);
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 136));
  *(_DWORD *)(a1 + 176) = SHTaskPoolGetUniqueContext(v9);
  *(_DWORD *)(a1 + 96) = 0;
  return a1;
}
