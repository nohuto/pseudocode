/*
 * XREFs of ?GetMixSplitConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@XZ
 * Callers:
 *     ?AddPipeToMixSplitConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 * Callees:
 *     ?GetMixSplitConnection_Internal@CPipeInstance@@AEBAPEBVCConnectionInstance@@W4MSC_PREFERENCE@1@@Z
 */

const struct CConnectionInstance *__fastcall CPipeInstance::GetMixSplitConnection(CPipeInstance *this)
{
  return (const struct CConnectionInstance *)CPipeInstance::GetMixSplitConnection_Internal((__int64)this, 0);
}
