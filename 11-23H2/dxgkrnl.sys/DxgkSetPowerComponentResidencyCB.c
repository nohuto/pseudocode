/*
 * XREFs of DxgkSetPowerComponentResidencyCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ?SetPowerComponentResidencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     __security_check_cookie
 *     DpiGetDxgAdapter
 */

void __fastcall DxgkSetPowerComponentResidencyCB(__int64 a1, unsigned int a2, ULONGLONG a3)
{
  DXGADAPTER *DxgAdapter; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-50h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v7);
  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  DXGADAPTER::SetPowerComponentResidencyCB(DxgAdapter, a2, a3);
  if ( v7[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
