/*
 * XREFs of ?RuntimeClassInitialize@SearchAppDesktopExperienceView@@QEAAJPEAUIServiceProvider@@PEAVISearchAppExperienceManagerNotification@Cortana@TwinUI@@V?$unique_ptr@VICortanaWNFService@Cortana@TwinUI@@U?$default_delete@VICortanaWNFService@Cortana@TwinUI@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@SearchAppDesktopExperienceView@@QEAAJPEAUIServiceProvider@@PEAVISearchAppExperienceManagerNotification@Cortana@TwinUI@@@Z
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ??4?$ComPtr@VISearchAppExperienceManagerNotification@Cortana@TwinUI@@@WRL@Microsoft@@QEAAAEAV012@PEAVISearchAppExperienceManagerNotification@Cortana@TwinUI@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@VICortanaWNFService@Cortana@TwinUI@@U?$default_delete@VICortanaWNFService@Cortana@TwinUI@@@wistd@@@wistd@@QEAAXPEAVICortanaWNFService@Cortana@TwinUI@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SearchAppDesktopExperienceView::RuntimeClassInitialize(
        __int64 a1,
        struct IServiceProvider *a2,
        __int64 a3,
        void **a4,
        __int64 a5,
        __int64 a6)
{
  void *v9; // rdx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  void **v17; // [rsp+78h] [rbp+20h]

  v17 = a4;
  Microsoft::WRL::ComPtr<TwinUI::Cortana::ISearchAppExperienceManagerNotification>::operator=((__int64 *)(a1 + 80), a3);
  v9 = *a4;
  *a4 = 0LL;
  wistd::unique_ptr<TwinUI::Cortana::ICortanaWNFService,wistd::default_delete<TwinUI::Cortana::ICortanaWNFService>>::reset(
    (void **)(a1 + 88),
    v9);
  *(_DWORD *)(a1 + 172) = 1134559232;
  *(_DWORD *)(a1 + 176) = 1143209984;
  v16 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v16);
  v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
          a2,
          &IID_IImmersiveWindowMessageService,
          &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
          &v16);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v16 + 24LL))(
            v16,
            26LL,
            (a1 + 32) & -(__int64)(a1 != 0),
            a1 + 208);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v16 + 24LL))(
              v16,
              1025LL,
              (a1 + 32) & -(__int64)(a1 != 0),
              a1 + 212);
      v12 = v11;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<IServiceProvider>::operator=((IUnknown *)(a1 + 96), (__int64)a2);
        v11 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD))(a1 + 88))(
                *(_QWORD *)(a1 + 88),
                (a1 + 56) & -(__int64)(a1 != 0),
                0LL);
        v12 = v11;
        if ( v11 >= 0 )
        {
          v12 = 0;
          goto LABEL_11;
        }
        v13 = 328LL;
      }
      else
      {
        v13 = 322LL;
      }
    }
    else
    {
      v13 = 321LL;
    }
  }
  else
  {
    v13 = 320LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
    (const char *)(unsigned int)v11);
LABEL_11:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v16);
  wistd::unique_ptr<TwinUI::Cortana::ICortanaWNFService,wistd::default_delete<TwinUI::Cortana::ICortanaWNFService>>::reset(
    a4,
    0LL);
  return v12;
}
