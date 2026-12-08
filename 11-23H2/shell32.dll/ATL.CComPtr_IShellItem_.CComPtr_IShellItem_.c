/*
 * XREFs of ??0?$CComPtr@UIShellItem@@@ATL@@QEAA@PEAUIShellItem@@@Z
 * Callers:
 *     ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall ATL::CComPtr<IShellItem>::CComPtr<IShellItem>(_QWORD *a1, struct IShellItem *a2)
{
  *a1 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  }
  return a1;
}
