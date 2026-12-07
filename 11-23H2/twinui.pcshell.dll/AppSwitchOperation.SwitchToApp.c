/*
 * XREFs of ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_UpdateOperationActions@CAppLayoutOperation@@IEAAXW4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppSwitchOperation::SwitchToApp(__int64 a1, struct IApplicationView *a2, int a3)
{
  __int64 v6; // r12
  _RTL_CRITICAL_SECTION *v7; // r14
  int v8; // r13d
  int SwitchToApp; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = a1 - 176;
  v7 = (_RTL_CRITICAL_SECTION *)((a1 + 16) & -(__int64)(a1 != 176));
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
  SwitchToApp = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 152), 0LL, 0);
  v10 = SwitchToApp;
  if ( SwitchToApp < 0 )
  {
    v11 = 72LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      (const char *)(unsigned int)SwitchToApp);
    goto LABEL_16;
  }
  SwitchToApp = AppSwitchOperation::QuerySwitchToApp(v6, a2, a3);
  v10 = SwitchToApp;
  if ( SwitchToApp < 0 )
  {
    v11 = 75LL;
    goto LABEL_14;
  }
  *(_DWORD *)(a1 - 72) = 1;
  if ( (a3 & 1) == 0 )
  {
    CAppLayoutOperation::_UpdateOperationActions(a1 - 152, 2);
  }
  if ( (a3 & 2) == 0 )
  {
    CAppLayoutOperation::_UpdateOperationActions(a1 - 152, 0x10000);
    if ( (a3 & 8) != 0 )
    {
      CAppLayoutOperation::_UpdateOperationActions(a1 - 152, 0x400000);
    }
    if ( (a3 & 0x10) != 0 )
    {
      CAppLayoutOperation::_UpdateOperationActions(a1 - 152, 0x2000000);
    }
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 - 88), (__int64)a2);
  SwitchToApp = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 - 152), 4);
  v10 = SwitchToApp;
  if ( SwitchToApp < 0 )
  {
    v11 = 103LL;
    goto LABEL_14;
  }
  v10 = 0;
LABEL_16:
  if ( v8 >= 0 )
  {
    LeaveCriticalSection(v7);
  }
  return v10;
}
