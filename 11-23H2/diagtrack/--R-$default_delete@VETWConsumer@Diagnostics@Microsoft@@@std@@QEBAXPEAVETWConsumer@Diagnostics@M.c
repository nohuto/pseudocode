/*
 * XREFs of ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180121A84
 * Callers:
 *     ??1?$unique_ptr@VETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802A6470 (--1-$unique_ptr@VETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VETWConsumer@Diagnostics@M.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x1802A6AF0 (-_Destroy@-$_Ref_count_resource@PEAVETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VETWCon.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BD1FC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BD9C0 (-StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
    return (**a2)(a2, 1LL);
  return result;
}
