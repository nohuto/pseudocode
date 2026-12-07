/*
 * XREFs of ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@0W4FinalizeLayoutFlags@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModePositionerOperation::ChangeLayoutEnvironment(
        TabletModePositionerOperation *this,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int v5; // ebp
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  _DWORD v10[10]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 16) & -(__int64)(this != (TabletModePositionerOperation *)176));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4, 1);
  v6 = CAppLayoutOperation::_VerifyAndPrepareLayout((TabletModePositionerOperation *)((char *)this - 152), 0LL, 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 246LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_7;
  }
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this - 15) + 24LL))(*((_QWORD *)this - 15), v10);
  v6 = CAppLayoutOperation::_HandleLayoutEnvChange(
         (TabletModePositionerOperation *)((char *)this - 152),
         v10,
         (__int64)a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 251LL;
    goto LABEL_5;
  }
  *((_DWORD *)this - 18) = 33;
  v7 = 0;
LABEL_7:
  if ( v5 >= 0 )
  {
    LeaveCriticalSection(v4);
  }
  return v7;
}
