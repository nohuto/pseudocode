/*
 * XREFs of ?ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppResizeOperation::ResizeApps(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // r15
  _RTL_CRITICAL_SECTION *v7; // rdi
  int v8; // r14d
  int ResizeApps; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = a1 - 176;
  v7 = (_RTL_CRITICAL_SECTION *)((a1 + 16) & -(__int64)(a1 != 176));
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
  ResizeApps = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 152), 0LL, 0);
  v10 = ResizeApps;
  if ( ResizeApps >= 0 )
  {
    *(_DWORD *)(a1 - 72) = 1;
    ResizeApps = AppResizeOperation::QueryResizeApps(v6, a2, a3);
    v10 = ResizeApps;
    if ( ResizeApps >= 0 )
    {
      ResizeApps = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 - 152), 0);
      v10 = ResizeApps;
      if ( ResizeApps >= 0 )
      {
        goto LABEL_8;
      }
      v11 = 61LL;
    }
    else
    {
      v11 = 60LL;
    }
  }
  else
  {
    v11 = 58LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
    (const char *)(unsigned int)ResizeApps);
LABEL_8:
  if ( v8 >= 0 )
  {
    LeaveCriticalSection(v7);
  }
  return v10;
}
