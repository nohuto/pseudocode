/*
 * XREFs of ?InsertApp@PPIWin32VtcLayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$PPIWin32Vtc_SideBarInserted@I@TabletModeTelemetry@@SAX$$QEAI@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z
 *     ?_FinalizeLayout@PPIWin32VtcLayoutOperation@@AEAAJW4APP_LAYOUT_INSERT_LOCATION@@@Z
 *     ?_QueryInsertAppToLayout@PPIWin32VtcLayoutOperation@@AEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@@Z
 *     ?_UpdateOperationActions@CAppLayoutOperation@@IEAAXW4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PPIWin32VtcLayoutOperation::InsertApp(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        char a3)
{
  __int64 *v6; // rdi
  _RTL_CRITICAL_SECTION *v7; // r15
  int v8; // r12d
  int InsertAppToLayout; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64 *, ApplicationViewHelpers **, _QWORD); // rbx
  struct IApplicationView *v14; // rdx
  HWND v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  struct IApplicationView *v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int WindowForView; // [rsp+60h] [rbp+8h] BYREF
  ApplicationViewHelpers *v22; // [rsp+78h] [rbp+20h] BYREF

  v6 = (__int64 *)(a1 - 176);
  v7 = (_RTL_CRITICAL_SECTION *)((a1 + 16) & -(__int64)(a1 != 176));
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
  InsertAppToLayout = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v6 + 48))(v6, 0LL);
  v10 = InsertAppToLayout;
  if ( InsertAppToLayout < 0 )
  {
    v11 = 34LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\ppiwin32vtclayoutoperation.cpp",
      (const char *)(unsigned int)InsertAppToLayout);
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 - 88), (__int64)a2);
  v12 = a1 - 152;
  *(_DWORD *)(a1 - 152 + 80) = 1;
  if ( (a3 & 1) == 0 )
  {
    CAppLayoutOperation::_UpdateOperationActions(v12, 2);
  }
  if ( (a3 & 2) == 0 )
  {
    CAppLayoutOperation::_UpdateOperationActions(v12, 0x10000);
    if ( (a3 & 8) != 0 )
    {
      CAppLayoutOperation::_UpdateOperationActions(v12, 0x400000);
    }
  }
  InsertAppToLayout = PPIWin32VtcLayoutOperation::_QueryInsertAppToLayout(
                        v6,
                        (__int64)a2,
                        PPIWin32VtcLayoutOperation::_sideBarLocation);
  v10 = InsertAppToLayout;
  if ( InsertAppToLayout < 0 )
  {
    v11 = 53LL;
    goto LABEL_10;
  }
  v22 = 0LL;
  v13 = *(int (__fastcall **)(__int64 *, ApplicationViewHelpers **, _QWORD))(*v6 + 160);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
  if ( v13(v6, &v22, 0LL) < 0
    || (v15 = (HWND)ApplicationViewHelpers::GetWindowForView(
                      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v22,
                      v14),
        GetPropA(v15, "OVERRIDE_LAYOUT")) )
  {
    v16 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v6 + 192))(v6, 2LL);
    v10 = v16;
    if ( v16 < 0 )
    {
      v17 = 68LL;
      goto LABEL_17;
    }
LABEL_18:
    if ( (*(unsigned __int8 (__fastcall **)(__int64 *, __int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*v6 + 168))(
           v6,
           a2) )
    {
      WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v18);
      TabletModeTelemetry::PPIWin32Vtc_SideBarInserted<unsigned int>(&WindowForView);
    }
    v10 = 0;
    goto LABEL_21;
  }
  v16 = PPIWin32VtcLayoutOperation::_FinalizeLayout((PPIWin32VtcLayoutOperation *)v6);
  v10 = v16;
  if ( v16 >= 0 )
  {
    goto LABEL_18;
  }
  v17 = 63LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\ppiwin32vtclayoutoperation.cpp",
    (const char *)(unsigned int)v16);
LABEL_21:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
LABEL_22:
  if ( v8 >= 0 )
  {
    LeaveCriticalSection(v7);
  }
  return v10;
}
