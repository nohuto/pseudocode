/*
 * XREFs of ??R?$default_delete@VPrimaryAppProxyBase@@@std@@QEBAXPEAVPrimaryAppProxyBase@@@Z
 * Callers:
 *     ??$?4U?$default_delete@VPrimaryAppProxyBase@@@std@@$0A@@?$unique_ptr@VPrimaryAppProxyBase@@U?$default_delete@VPrimaryAppProxyBase@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@QEAA@XZ
 *     ??1KioskPositioner@@UEAA@XZ
 *     ??1KioskPositionerConfiguration@KioskPositioner@@QEAA@XZ
 *     ?RuntimeClassInitialize@KioskPositioner@@QEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall std::default_delete<PrimaryAppProxyBase>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
  {
    return (**a2)(a2, 1LL);
  }
  return result;
}
