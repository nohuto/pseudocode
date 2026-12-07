/*
 * XREFs of ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall BadgeWindowController::MoveSizeStart(
        BadgeWindowController *this,
        struct IUnknown *a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( BadgeWindowController::IsTargetView(this, a2, a3, a4) )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3));
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          105LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)v8);
      }
    }
    else if ( BadgeWindowController::ShouldDetachFromTargetView(this, v5, v6, v7) )
    {
      BadgeWindowController::DetachFromTargetView(this, v9, v10, v11);
    }
  }
  *((_BYTE *)this + 40) = 1;
}
