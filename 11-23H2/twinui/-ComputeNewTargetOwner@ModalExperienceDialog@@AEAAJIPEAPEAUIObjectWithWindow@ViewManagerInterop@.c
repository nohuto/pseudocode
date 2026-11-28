/*
 * XREFs of ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802CEFA4
 * Callers:
 *     _lambda_c7420165d44daad070912691c1ea598e_::operator() @ 0x1800C035C (_lambda_c7420165d44daad070912691c1ea598e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180213038 (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CB248 (--$As@UIServiceProvider@@@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x1802CC26C (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 *     ??4?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802CDE0C (--4-$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft.c)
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
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, void *, GUID *, __int64 *); // rdi
  __int64 v11; // r9
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, _QWORD); // rdi
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // edi
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v23; // rax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v25; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v29; // [rsp+90h] [rbp+40h] BYREF
  HWND Ancestor; // [rsp+A0h] [rbp+50h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+A8h] [rbp+58h] BYREF

  v4 = (HWND)a2;
  *a3 = 0LL;
  v26 = 0LL;
  v27[0] = 0LL;
  v6 = Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::As<IServiceProvider>((__int64 *)this + 20, v27);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = v27[0];
    v10 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v27[0] + 24LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v26);
    v6 = v10(v9, &unk_1804A11F0, &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe, &v26);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 3324LL;
      goto LABEL_5;
    }
    if ( !(_DWORD)v4 )
    {
      v7 = -2147023728;
      v11 = 2147943568LL;
      v8 = 3327LL;
      goto LABEL_6;
    }
    v31 = 0LL;
    v12 = v26;
    v13 = *(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
    if ( v13(v12, (unsigned int)v4, &v31) < 0 )
    {
      if ( (*((_BYTE *)this + 232) & 1) == 0 && !(unsigned int)IsShellManagedWindow(v4) )
      {
        v7 = -2147024809;
        v14 = 2147942487LL;
        v15 = 3341LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)v14);
LABEL_16:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        goto LABEL_28;
      }
      Ancestor = GetAncestor(v4, 2u);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      v16 = Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
              &v31,
              (__int64 *)&Ancestor);
      v7 = v16;
      if ( v16 < 0 )
      {
        v14 = (unsigned int)v16;
        v15 = 3336LL;
        goto LABEL_15;
      }
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
      &v31,
      (__int64 *)&v25);
    if ( v25 )
    {
      v29 = 0;
      v19 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *, int *))(*(_QWORD *)v25 + 48LL))(
              v25,
              &v29);
      v7 = v19;
      if ( v19 >= 0 )
      {
        v20 = *((_QWORD *)this + 30);
        if ( v20 )
        {
          v21 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v20 + 48LL))(v20, &Ancestor);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD1E,
              (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v21);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
            v7 = v22;
            goto LABEL_28;
          }
          if ( v29 == (_DWORD)Ancestor )
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>::operator=(
              (__int64 *)&v25,
              (__int64 *)this + 30);
        }
        v23 = v25;
        v25 = 0LL;
        *a3 = v23;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        v7 = 0;
        goto LABEL_28;
      }
      v17 = (unsigned int)v19;
      v18 = 3350LL;
    }
    else
    {
      v7 = -2147023728;
      v17 = 2147943568LL;
      v18 = 3347LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    goto LABEL_16;
  }
  v8 = 3323LL;
LABEL_5:
  v11 = (unsigned int)v6;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)v11);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v27);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v26);
  return v7;
}
