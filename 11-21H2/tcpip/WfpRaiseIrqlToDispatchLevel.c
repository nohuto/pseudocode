/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x1C00C39B4
 * Callers:
 *     WfpAlepAuthorizeAccept @ 0x1C0013880 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0014F50 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0063F08 (WfpShimGetStorageForClassifyValues.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C014D034 (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     <none>
 */

KIRQL WfpRaiseIrqlToDispatchLevel()
{
  KIRQL v0; // bl
  __int64 v1; // r8

  v0 = KfRaiseIrql(2u);
  if ( gWfpPerProContext )
  {
    v1 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v1 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v1 = 5;
  }
  return v0;
}
