/*
 * XREFs of ??0?$CComPtr@UIShellItemArray@@@ATL@@QEAA@PEAUIShellItemArray@@@Z
 * Callers:
 *     ??0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall ATL::CComPtr<IShellItemArray>::CComPtr<IShellItemArray>(_QWORD *a1, struct IShellItemArray *a2)
{
  *a1 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellItemArray *))a2->lpVtbl->AddRef)(a2);
  }
  return a1;
}
