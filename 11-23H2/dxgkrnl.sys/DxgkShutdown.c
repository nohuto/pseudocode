/*
 * XREFs of DxgkShutdown
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?NotifyShutdown@DXGGLOBAL@@QEAAXXZ
 */

__int64 __fastcall DxgkShutdown(__int64 a1, _IRP *a2)
{
  DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::NotifyShutdown(Global);
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = 0;
  IofCompleteRequest(a2, 0);
  return 0LL;
}
