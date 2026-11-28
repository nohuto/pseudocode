/*
 * XREFs of ??R?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1801216D4
 * Callers:
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C3BB8 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011E57C (--1-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAsimovSyntheticE.c)
 *     ??$?4U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801B2AD8 (--$-4U-$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VAsi.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::AsimovSyntheticEvent>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
