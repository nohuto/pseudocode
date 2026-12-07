/*
 * XREFs of ?s_UpdateNavigationLevel@CTaskWindow@@CAXPEAUIImmersiveApplicationInternal@@PEAUTASK_WINDOW@1@@Z
 * Callers:
 *     ?_ReconcileViewWithVisibility@CTaskWindow@@AEAAXXZ
 *     ?HandleCrashRecovery@CTaskWindow@@UEAAX_N@Z
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?ReportOwnedWindowsVisibilityChange@CReportWindowVisibilityChange@@QEAAXPEAUHWND__@@W4ZBID@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@_J@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void __fastcall CTaskWindow::s_UpdateNavigationLevel(
        struct IImmersiveApplicationInternal *a1,
        struct CTaskWindow::TASK_WINDOW *a2)
{
  int v4; // r8d
  __int64 v5; // r14
  int v6; // r8d
  unsigned int v7; // r15d
  void (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  LPARAM v10; // rdi
  struct IUnknown *v11; // r9
  void (__fastcall *v12)(struct IImmersiveApplicationInternal *, __int64 *); // rbx
  __int64 *AddressOf; // rax
  int v14; // r8d
  unsigned int v15; // r8d
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+88h] [rbp+48h] BYREF
  __int64 v18; // [rsp+90h] [rbp+50h] BYREF
  struct IUnknown *v19; // [rsp+98h] [rbp+58h] BYREF

  v4 = *((_DWORD *)a2 + 22);
  v5 = 0LL;
  if ( !v4 )
  {
LABEL_12:
    v7 = 1;
    goto LABEL_5;
  }
  v6 = v4 - 1;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v7 = 4;
      goto LABEL_5;
    }
    goto LABEL_12;
  }
  v7 = 3;
LABEL_5:
  v18 = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 2);
  v9 = **v8;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v18);
  v9(v8, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v18);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 344LL))(v18, v7);
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 2,
    v16);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16[0] + 48LL))(v16[0], &v17) >= 0 )
  {
    v10 = v17;
    v11 = 0LL;
    v19 = 0LL;
    if ( a1 )
    {
      v12 = *(void (__fastcall **)(struct IImmersiveApplicationInternal *, __int64 *))(*(_QWORD *)a1 + 464LL);
      AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v19);
      v12(a1, AddressOf);
      v11 = v19;
    }
    v14 = *((_DWORD *)a2 + 3);
    if ( v14 == 5 )
    {
      v15 = 1;
    }
    else
    {
      v15 = v14 + 8;
    }
    LOBYTE(v5) = v7 == 4;
    CReportWindowVisibilityChange::ReportOwnedWindowsVisibilityChange(
      (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
      v10,
      v15,
      v11,
      a1,
      v5);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v16);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v18);
}
