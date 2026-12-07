/*
 * XREFs of ?InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_UpdateOperationActions@CAppLayoutOperation@@IEAAXW4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PPILayoutOperation::InsertApp(__int64 a1, struct IApplicationView *a2, char a3)
{
  PPILayoutOperation *v6; // r13
  _RTL_CRITICAL_SECTION *v7; // r14
  int v8; // r12d
  CAppLayoutOperation *v9; // rdi
  int InsertApp; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = (PPILayoutOperation *)(a1 - 176);
  v7 = (_RTL_CRITICAL_SECTION *)((a1 + 16) & -(__int64)(a1 != 176));
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
  v9 = (CAppLayoutOperation *)(a1 - 152);
  InsertApp = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 152), 0LL, 0);
  v11 = InsertApp;
  if ( InsertApp >= 0 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 - 88), (__int64)a2);
    *(_DWORD *)(a1 - 72) = 1;
    if ( (a3 & 1) == 0 )
    {
      CAppLayoutOperation::_UpdateOperationActions((__int64)v9, 2);
    }
    if ( (a3 & 2) == 0 )
    {
      CAppLayoutOperation::_UpdateOperationActions((__int64)v9, 0x10000);
      if ( (a3 & 8) != 0 )
      {
        CAppLayoutOperation::_UpdateOperationActions((__int64)v9, 0x400000);
      }
    }
    InsertApp = PPILayoutOperation::QueryInsertApp(v6, a2);
    v11 = InsertApp;
    if ( InsertApp >= 0 )
    {
      InsertApp = CAppLayoutOperation::_FinalizeLayout(v9, 2);
      v11 = InsertApp;
      if ( InsertApp >= 0 )
      {
        goto LABEL_13;
      }
      v12 = 113LL;
    }
    else
    {
      v12 = 112LL;
    }
  }
  else
  {
    v12 = 93LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
    (const char *)(unsigned int)InsertApp);
LABEL_13:
  if ( v8 >= 0 )
  {
    LeaveCriticalSection(v7);
  }
  return v11;
}
