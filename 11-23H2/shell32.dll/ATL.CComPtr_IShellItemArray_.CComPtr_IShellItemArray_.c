/*
 * XREFs of ??0?$CComPtr@UIShellItemArray@@@ATL@@QEAA@PEAUIShellItemArray@@@Z
 * Callers:
 *     ??0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall ATL::CComPtr<IShellItemArray>::CComPtr<IShellItemArray>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
