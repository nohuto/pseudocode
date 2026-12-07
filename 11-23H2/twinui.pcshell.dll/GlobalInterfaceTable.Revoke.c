/*
 * XREFs of ?Revoke@GlobalInterfaceTable@@SAXK@Z
 * Callers:
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ??_GDesktopVisibilityChangeListener@CImmersiveMode@@QEAAPEAXI@Z
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall GlobalInterfaceTable::Revoke(unsigned int a1)
{
  if ( a1 )
  {
    if ( (int)GlobalInterfaceTable::s_Retrieve() >= 0 )
    {
      ((void (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD))GlobalInterfaceTable::s_pGlobalInterfaceTable->lpVtbl->RevokeInterfaceFromGlobal)(
        GlobalInterfaceTable::s_pGlobalInterfaceTable,
        a1);
    }
  }
}
