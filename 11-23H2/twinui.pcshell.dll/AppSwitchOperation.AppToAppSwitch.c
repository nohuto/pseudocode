/*
 * XREFs of ?AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01W4APP_TO_APP_SWITCH_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_UpdateOperationActions@CAppLayoutOperation@@IEAAXW4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppSwitchOperation::AppToAppSwitch(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct IApplicationView *a4,
        __int64 a5,
        char a6)
{
  __int64 v9; // r12
  _RTL_CRITICAL_SECTION *v10; // rbp
  int v11; // r15d
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v18; // [rsp+80h] [rbp+8h] BYREF
  __int64 v19; // [rsp+88h] [rbp+10h]

  v19 = a2;
  v9 = a1 - 176;
  v10 = (_RTL_CRITICAL_SECTION *)((a1 + 16) & -(__int64)(a1 != 176));
  v11 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v10, 1);
  v12 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 152), 0LL, 0);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 118LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_11;
  }
  v12 = AppSwitchOperation::QueryAppToAppSwitch(v9, v19, a3, a4, v16, &v18);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 122LL;
    goto LABEL_9;
  }
  *(_DWORD *)(a1 - 72) = 327697;
  if ( (a6 & 1) == 0 )
  {
    CAppLayoutOperation::_UpdateOperationActions(a1 - 152, 2);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 - 88), (__int64)a4);
  v12 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 - 152), v18 | 4u);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 136LL;
    goto LABEL_9;
  }
  v13 = 0;
LABEL_11:
  if ( v11 >= 0 )
  {
    LeaveCriticalSection(v10);
  }
  return v13;
}
