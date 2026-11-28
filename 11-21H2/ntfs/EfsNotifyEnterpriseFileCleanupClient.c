/*
 * XREFs of EfsNotifyEnterpriseFileCleanupClient @ 0x1C029FE94
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C029A940 (EdppNotifyEnterpriseFileCleanup.c)
 * Callees:
 *     EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C006C4B4 (EfsKRpcNotifyEnterpriseFileCleanup.c)
 *     EfsAcquireRpcHandle @ 0x1C029F2EC (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C029F398 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C029F41C (EfsRpcTryToReconnect.c)
 */

__int64 EfsNotifyEnterpriseFileCleanupClient()
{
  unsigned int Pointer; // ebx

  if ( !EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileCleanup().Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileCleanup().Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return Pointer;
}
