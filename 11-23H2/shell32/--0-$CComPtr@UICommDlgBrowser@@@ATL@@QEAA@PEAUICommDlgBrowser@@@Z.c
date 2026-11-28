/*
 * XREFs of ??0?$CComPtr@UICommDlgBrowser@@@ATL@@QEAA@PEAUICommDlgBrowser@@@Z @ 0x1801B14B6
 * Callers:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800B9F68 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801B39DE (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ATL::CComPtr<ICommDlgBrowser>::CComPtr<ICommDlgBrowser>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
