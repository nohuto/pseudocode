/*
 * XREFs of DxgkMitigatedRangeUpdateCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     __security_check_cookie
 *     DpiMitigatedRangeUpdate
 */

void __fastcall DxgkMitigatedRangeUpdateCB(_QWORD *a1, int a2)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-48h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-40h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v4);
  DpiMitigatedRangeUpdate(a1, a2);
  if ( v4[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
