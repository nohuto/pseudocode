/*
 * XREFs of ?IsForegroundView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BadgeWindowController::IsForegroundView(BadgeWindowController *this, struct IUnknown *a2)
{
  bool v3; // si
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, struct IUnknown **); // rbx
  struct IUnknown *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v7 = 0LL;
  v4 = *((_QWORD *)this + 4);
  v5 = *(int (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v4 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  if ( v5(v4, &v7) >= 0 )
  {
    v3 = (unsigned int)SHIsSameObject(v7, a2) != 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return v3;
}
