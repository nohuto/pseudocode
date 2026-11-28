/*
 * XREFs of ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x1801A0874
 * Callers:
 *     ??_ETelemetryCorrelationVectorServiceProvider@@UEAAPEAXI@Z @ 0x1800B4810 (--_ETelemetryCorrelationVectorServiceProvider@@UEAAPEAXI@Z.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x1801A052C (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x1801A0910 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1801A0E56 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 */

void __fastcall GlobalInterfaceTable::Revoke(unsigned int a1)
{
  if ( a1 )
  {
    if ( (int)GlobalInterfaceTable::s_Retrieve() >= 0 )
      ((void (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD))GlobalInterfaceTable::s_pGlobalInterfaceTable->lpVtbl[1].AddRef)(
        GlobalInterfaceTable::s_pGlobalInterfaceTable,
        a1);
  }
}
