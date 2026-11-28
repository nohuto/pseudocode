/*
 * XREFs of ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802B5FDC
 * Callers:
 *     _lambda_449761a5f5e5720e9fe9ff05d8a89831_::operator() @ 0x1800B6D98 (_lambda_449761a5f5e5720e9fe9ff05d8a89831_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801F78FC (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802B17DC (--$As@UIServiceProvider@@@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x1802B2B0C (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 *     ??4?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802B4C48 (--4-$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceDialog::ComputeNewTargetOwner(
        ModalExperienceDialog *this,
        int a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow **a3)
{
  HWND v4; // r15
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, void *, GUID *, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, _QWORD, _QWORD); // rdi
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v22; // rax
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  __int64 v26[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v28; // [rsp+90h] [rbp+40h] BYREF
  HWND Ancestor; // [rsp+A0h] [rbp+50h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v30; // [rsp+A8h] [rbp+58h] BYREF

  v4 = (HWND)a2;
  *a3 = 0LL;
  v25 = 0LL;
  v26[0] = 0LL;
  v6 = Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::As<IServiceProvider>((__int64 *)this + 20, v26);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = v26[0];
    v11 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v26[0] + 24LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v25);
    v12 = v11(v10, &unk_18049EF30, &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe, &v25);
    v7 = v12;
    if ( v12 < 0 )
    {
      v8 = (unsigned int)v12;
      v9 = 3225LL;
      goto LABEL_7;
    }
    if ( !(_DWORD)v4 )
    {
      v7 = -2147023728;
      v8 = 2147943568LL;
      v9 = 3228LL;
      goto LABEL_7;
    }
    v24 = 0LL;
    v13 = v25;
    v14 = *(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v25 + 48LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v24);
    if ( v14(v13, (unsigned int)v4, &v24) < 0 )
    {
      if ( (*((_BYTE *)this + 232) & 1) == 0 && !(unsigned int)IsShellManagedWindow(v4) )
      {
        v7 = -2147024809;
        v15 = 2147942487LL;
        v16 = 3242LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)v15);
LABEL_28:
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v24);
        goto LABEL_29;
      }
      Ancestor = GetAncestor(v4, 2u);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v24);
      v17 = Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
              &v24,
              (__int64 *)&Ancestor);
      v7 = v17;
      if ( v17 < 0 )
      {
        v15 = (unsigned int)v17;
        v16 = 3237LL;
        goto LABEL_14;
      }
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
      &v24,
      (__int64 *)&v30);
    if ( !v30 )
    {
      v7 = -2147023728;
      v18 = 2147943568LL;
      v19 = 3248LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)v18);
LABEL_27:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
      goto LABEL_28;
    }
    v28 = 0;
    v20 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *, int *))(*(_QWORD *)v30 + 48LL))(
            v30,
            &v28);
    v7 = v20;
    if ( v20 < 0 )
    {
      v19 = 3251LL;
LABEL_22:
      v18 = (unsigned int)v20;
      goto LABEL_23;
    }
    v21 = *((_QWORD *)this + 30);
    if ( v21 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 48LL))(v21, &Ancestor);
      v7 = v20;
      if ( v20 < 0 )
      {
        v19 = 3259LL;
        goto LABEL_22;
      }
      if ( v28 == (_DWORD)Ancestor )
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>::operator=(
          (__int64 *)&v30,
          (__int64 *)this + 30);
    }
    v22 = v30;
    v30 = 0LL;
    *a3 = v22;
    v7 = 0;
    goto LABEL_27;
  }
  v8 = (unsigned int)v6;
  v9 = 3224LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)v8);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v26);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v25);
  return v7;
}
