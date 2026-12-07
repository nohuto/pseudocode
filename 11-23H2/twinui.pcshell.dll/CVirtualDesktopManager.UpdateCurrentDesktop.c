/*
 * XREFs of ?UpdateCurrentDesktop@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z
 * Callers:
 *     ?RemoveDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??4?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIVirtualDesktop@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

__int64 __fastcall CVirtualDesktopManager::UpdateCurrentDesktop(
        CVirtualDesktopManager *this,
        struct IUnknown *a2,
        struct IVirtualDesktop *a3)
{
  __int64 *v3; // rbx

  v3 = (__int64 *)((char *)this + 192);
  if ( (unsigned int)SHIsSameObject(a2, *((struct IUnknown **)this + 24)) )
  {
    wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::operator=((__int64 *)this + 23, *v3);
    wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::operator=(v3, (__int64)a3);
  }
  return 0LL;
}
