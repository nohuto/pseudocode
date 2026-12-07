/*
 * XREFs of ??$MakeAndInitialize@VCTaskWindow@@UITaskWindow@@AEAPEAUHWND__@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAW4TASK_WINDOW_TYPE@@AEAPEAUIImmersiveApplicationInternal@@AEAPEBUtagRECT@@AEAPEBUAPPLICATION_VIEW_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAUITaskWindow@@AEAPEAUHWND__@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAW4TASK_WINDOW_TYPE@@AEAPEAUIImmersiveApplicationInternal@@AEAPEBUtagRECT@@AEAPEBUAPPLICATION_VIEW_DATA@@@Z
 * Callers:
 *     ?s_CreateInstance@CTaskWindow@@SAJPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4TASK_WINDOW_TYPE@@PEAUIImmersiveApplicationInternal@@PEBUtagRECT@@PEBUAPPLICATION_VIEW_DATA@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CTaskWindow@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Attach@?$ComPtr@VCTaskWindow@@@WRL@Microsoft@@QEAAXPEAVCTaskWindow@@@Z
 *     ?RuntimeClassInitialize@CTaskWindow@@QEAAJPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4TASK_WINDOW_TYPE@@PEAUIImmersiveApplicationInternal@@PEBUtagRECT@@PEBUAPPLICATION_VIEW_DATA@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTaskWindow,ITaskWindow,HWND__ * &,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,enum TASK_WINDOW_TYPE &,IImmersiveApplicationInternal * &,tagRECT const * &,APPLICATION_VIEW_DATA const * &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        int *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  CTaskWindow *v11; // rax
  CTaskWindow *v12; // rax
  int v13; // r9d
  __int64 v14; // rbx
  signed int v15; // esi
  CTaskWindow *v17; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = (CTaskWindow *)operator new(152LL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v11;
  if ( v11 )
  {
    v12 = CTaskWindow::CTaskWindow(v11);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<CTaskWindow>::Attach((__int64 *)&v17, (__int64)v12);
    v13 = *a4;
    v14 = (__int64)v17;
    v15 = CTaskWindow::RuntimeClassInitialize((__int64)v17, *a2, *a3, v13, *a5, *a6, *a7);
    if ( v15 >= 0 )
    {
      v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v14)(
              v14,
              &GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee,
              a1);
    }
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
