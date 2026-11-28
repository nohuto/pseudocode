/*
 * XREFs of ?get_InstanceStartDate@CRemoveAppointmentOperation@@UEAAJPEAPEAU?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180193130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::get_InstanceStartDate(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    *a2 = *(_QWORD *)(a1 + 88);
  }
  return 0LL;
}
