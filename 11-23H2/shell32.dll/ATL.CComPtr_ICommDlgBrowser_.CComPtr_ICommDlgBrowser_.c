/*
 * XREFs of ??0?$CComPtr@UICommDlgBrowser@@@ATL@@QEAA@PEAUICommDlgBrowser@@@Z
 * Callers:
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ
 *     ?_OnStateChange@CDefView@@AEAAJI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall ATL::CComPtr<ICommDlgBrowser>::CComPtr<ICommDlgBrowser>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
