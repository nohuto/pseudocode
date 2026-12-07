/*
 * XREFs of VmCallSkSvc
 * Callers:
 *     <none>
 * Callees:
 *     VslSvcEnterIumSecureMode
 */

__int64 __fastcall VmCallSkSvc(_OWORD *a1)
{
  return VslSvcEnterIumSecureMode(a1);
}
