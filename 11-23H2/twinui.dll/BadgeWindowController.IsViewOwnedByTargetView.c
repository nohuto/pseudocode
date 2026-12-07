/*
 * XREFs of ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BadgeWindowController::IsViewOwnedByTargetView(
        BadgeWindowController *this,
        struct IApplicationView *a2)
{
  bool IsTargetView; // si
  int (__fastcall *v5)(struct IApplicationView *, struct IApplicationView **); // rbx
  __int64 v6; // r8
  int *v7; // r9
  struct IApplicationView *v9; // [rsp+38h] [rbp+10h] BYREF

  IsTargetView = 0;
  v9 = 0LL;
  v5 = *(int (__fastcall **)(struct IApplicationView *, struct IApplicationView **))(*(_QWORD *)a2 + 360LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  if ( v5(a2, &v9) >= 0 )
  {
    IsTargetView = BadgeWindowController::IsTargetView(this, (struct IUnknown *)v9, v6, v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return IsTargetView;
}
