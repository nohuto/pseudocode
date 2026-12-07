/*
 * XREFs of ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateLibraryFromLocationAsync
 *     LibraryAddLocationWithUI
 *     s_GetShellItemBasedOnSelectionModel
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIncludeInLibraryCommand::Invoke(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int ShellItemBasedOnSelectionModel; // ebx
  __int64 v5; // r8
  struct LibraryTelemetry::AddLibraryLocation *v7; // [rsp+20h] [rbp-50h]
  int v8; // [rsp+30h] [rbp-40h]
  HWND phwnd; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v10; // [rsp+48h] [rbp-28h] BYREF
  void *v11; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  v10 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, *(this - 1), 7, &v10, (__int64)v7);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    v8 = 1;
    _Fire_CommandHandlerInvokeTelemetry(24576, 0, v5, 2, (__int64)v10, *(this - 1), v8);
    phwnd = 0LL;
    IUnknown_GetWindow(*(this - 1), &phwnd);
    if ( this[2] )
    {
      WinSqmSetDWORD(0LL, 6578LL, 7LL);
      ShellItemBasedOnSelectionModel = LibraryAddLocationWithUI(phwnd, *(this - 1), this[2], (IUnknown *)v10, 0LL);
    }
    else
    {
      ppvOut = 0LL;
      ShellItemBasedOnSelectionModel = IUnknown_QueryService(
                                         *(this - 1),
                                         &IID_INameSpaceTreeControl,
                                         &GUID_028212a3_b627_47e9_8856_c14265554e4f,
                                         &ppvOut);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 7LL);
        ShellItemBasedOnSelectionModel = CreateLibraryFromLocationAsync(phwnd, (struct IUnknown *)ppvOut, v10, 0LL);
        if ( ShellItemBasedOnSelectionModel >= 0 )
        {
          v11 = 0LL;
          ShellItemBasedOnSelectionModel = IUnknown_QueryService(
                                             *(this - 1),
                                             &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
                                             &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
                                             &v11);
          if ( ShellItemBasedOnSelectionModel >= 0 )
          {
            ShellItemBasedOnSelectionModel = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v11 + 24LL))(
                                               v11,
                                               6LL);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
