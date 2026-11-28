/*
 * XREFs of ?IsForegroundView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18022556C
 * Callers:
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180226840 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
    v3 = (unsigned int)SHIsSameObject(v7, a2) != 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return v3;
}
