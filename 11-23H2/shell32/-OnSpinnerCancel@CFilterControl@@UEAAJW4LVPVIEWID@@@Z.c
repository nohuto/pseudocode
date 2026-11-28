/*
 * XREFs of ?OnSpinnerCancel@CFilterControl@@UEAAJW4LVPVIEWID@@@Z @ 0x1802895B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::OnSpinnerCancel(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(
    *(_QWORD *)(a1 + 48),
    *(unsigned int *)(a1 + 36));
  *(_DWORD *)(a1 + 28) &= ~1u;
  return 0LL;
}
