/*
 * XREFs of Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage @ 0x1C00D2704
 * Callers:
 *     TcpCreateListener @ 0x1C00579C8 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C006CEB4 (TcpCreateEndpoint.c)
 *     TcpInitializeOptions @ 0x1C006DCCC (TcpInitializeOptions.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledFallback @ 0x1C00D273C (Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_DisableTdiTdxPacketBatch__private_featureState & 0x10) != 0 )
    return Feature_Servicing_DisableTdiTdxPacketBatch__private_featureState & 1;
  else
    return Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_DisableTdiTdxPacketBatch__private_featureState,
             3LL);
}
