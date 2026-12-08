/*
 * XREFs of ?RuntimeClassInitialize@CortanaDesktopExperienceView@@QEAAJPEAUIServiceProvider@@PEAVICortanaExperienceManagerNotification@Cortana@TwinUI@@V?$unique_ptr@VICortanaWNFService@Cortana@TwinUI@@U?$default_delete@VICortanaWNFService@Cortana@TwinUI@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CortanaDesktopExperienceView@@QEAAJPEAUIServiceProvider@@PEAVICortanaExperienceManagerNotification@Cortana@TwinUI@@@Z
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ??4?$ComPtr@VICortanaExperienceManagerNotification@Cortana@TwinUI@@@WRL@Microsoft@@QEAAAEAV012@PEAVICortanaExperienceManagerNotification@Cortana@TwinUI@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?reset@?$unique_ptr@VICortanaWNFService@Cortana@TwinUI@@U?$default_delete@VICortanaWNFService@Cortana@TwinUI@@@wistd@@@wistd@@QEAAXPEAVICortanaWNFService@Cortana@TwinUI@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CortanaDesktopExperienceView::RuntimeClassInitialize(
        __int64 a1,
        struct IServiceProvider *a2,
        __int64 a3,
        void **a4,
        __int64 a5,
        __int64 a6)
{
  void *v9; // rdx
  bool v10; // al
  float v11; // xmm0_4
  float v12; // xmm1_4
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  HRESULT (__cdecl *v17)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // r8
  __int64 v23[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v25; // [rsp+80h] [rbp+40h] BYREF
  __int64 v26; // [rsp+88h] [rbp+48h] BYREF
  void **v27; // [rsp+98h] [rbp+58h]

  v27 = a4;
  Microsoft::WRL::ComPtr<TwinUI::Cortana::ICortanaExperienceManagerNotification>::operator=((__int64 *)(a1 + 96), a3);
  v9 = *a4;
  *a4 = 0LL;
  wistd::unique_ptr<TwinUI::Cortana::ICortanaWNFService,wistd::default_delete<TwinUI::Cortana::ICortanaWNFService>>::reset(
    (void **)(a1 + 104),
    v9);
  v10 = IsPPIEdition();
  *(_BYTE *)(a1 + 288) = v10;
  if ( v10 )
  {
    v11 = FLOAT_492_0;
    v12 = FLOAT_428_0;
  }
  else
  {
    v11 = FLOAT_656_0;
    v12 = FLOAT_320_0;
  }
  *(float *)(a1 + 212) = v12;
  *(float *)(a1 + 216) = v11;
  v23[0] = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v23);
  v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
          a2,
          &IID_IImmersiveWindowMessageService,
          &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
          v23);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 379LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_21;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v23[0] + 24LL))(
          v23[0],
          26LL,
          (a1 + 40) & -(__int64)(a1 != 0),
          a1 + 252);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 380LL;
    goto LABEL_8;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v23[0] + 24LL))(
          v23[0],
          1025LL,
          (a1 + 40) & -(__int64)(a1 != 0),
          a1 + 256);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 381LL;
    goto LABEL_8;
  }
  v26 = 0LL;
  v17 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v26);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v17)(
          a2,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          &v26);
  v15 = v18;
  if ( v18 >= 0 )
  {
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v26 + 32LL))(
            v26,
            (a1 + 64) & -(__int64)(a1 != 0),
            a1 + 268);
    v15 = v18;
    if ( v18 >= 0 )
    {
      v25 = 0;
      v20 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 24LL))(v26, &v25);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          388LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
          (const char *)(unsigned int)v20);
      }
      *(_BYTE *)(a1 + 246) = v25 != 0;
      Microsoft::WRL::ComPtr<IServiceProvider>::operator=((IUnknown *)(a1 + 120), (__int64)a2);
      LOBYTE(v21) = *(_BYTE *)(a1 + 288);
      v18 = (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 104))(
              *(_QWORD *)(a1 + 104),
              (a1 + 72) & -(__int64)(a1 != 0),
              v21);
      v15 = v18;
      if ( v18 >= 0 )
      {
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v26);
        v15 = 0;
        goto LABEL_21;
      }
      v19 = 395LL;
    }
    else
    {
      v19 = 386LL;
    }
  }
  else
  {
    v19 = 385LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
    (const char *)(unsigned int)v18);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v26);
LABEL_21:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v23);
  wistd::unique_ptr<TwinUI::Cortana::ICortanaWNFService,wistd::default_delete<TwinUI::Cortana::ICortanaWNFService>>::reset(
    a4,
    0LL);
  return v15;
}
