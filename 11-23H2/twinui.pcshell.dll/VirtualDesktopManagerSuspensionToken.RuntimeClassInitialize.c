/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopManagerSuspensionToken@@QEAAJPEAUISuspendableVirtualDesktopManager@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopManagerSuspensionToken@@UIUnknown@@PEAVCVirtualDesktopManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAPEAVCVirtualDesktopManager@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopManagerSuspensionToken::RuntimeClassInitialize(
        VirtualDesktopManagerSuspensionToken *this,
        struct ISuspendableVirtualDesktopManager *a2)
{
  struct ISuspendableVirtualDesktopManager *v4; // r8
  __int64 v5; // rcx

  v4 = (struct ISuspendableVirtualDesktopManager *)*((_QWORD *)this + 6);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ISuspendableVirtualDesktopManager *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v5 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = a2;
    v4 = a2;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, struct ISuspendableVirtualDesktopManager *, struct ISuspendableVirtualDesktopManager *))(*(_QWORD *)v5 + 16LL))(
        v5,
        a2,
        a2);
      v4 = (struct ISuspendableVirtualDesktopManager *)*((_QWORD *)this + 6);
    }
  }
  (*(void (__fastcall **)(struct ISuspendableVirtualDesktopManager *, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1LL);
  return 0LL;
}
