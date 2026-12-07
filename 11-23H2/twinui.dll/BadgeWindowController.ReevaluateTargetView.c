/*
 * XREFs of ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ
 * Callers:
 *     ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ
 *     ?OnForegroundLost@BadgeWindowController@@UEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindowController::ReevaluateTargetView(BadgeWindowController *this)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, struct IApplicationView **); // rbx
  struct IApplicationView *v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IApplicationView *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  v2 = *((_QWORD *)this + 4);
  v3 = *(int (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v2 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  if ( v3(v2, &v12) >= 0 && (v4 = v12) != 0LL && BadgeWindowController::ShouldAttachToView(this, (struct IUnknown *)v12) )
  {
    v7 = BadgeWindowController::AttachToView(this, v12, v5, v6);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        526LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else if ( BadgeWindowController::ShouldDetachFromTargetView(this, (__int64)v4, v5, v6) )
  {
    BadgeWindowController::DetachFromTargetView(this, v8, v9, v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
}
