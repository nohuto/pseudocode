/*
 * XREFs of PopInitializeAdpm
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExInitializeResourceLite
 *     ExSubscribeWnfStateChange
 *     memset
 *     PopAdaptiveInitializeBootContext
 *     PopExtendConnectionState
 */

NTSTATUS PopInitializeAdpm()
{
  NTSTATUS result; // eax
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  ExInitializeResourceLite(&PopAdpmLock);
  memset(&PopAdaptiveContext, 0, 0x50uLL);
  dword_140C39DD8 = -1;
  PopMaximumConnectionSessions = 0;
  PopConnectionState = 0LL;
  dword_140C39DDC = 3;
  PopExtendConnectionState(0);
  result = ExSubscribeWnfStateChange(
             &v1,
             &WNF_HPM_GLOBAL_HUMAN_PRESENCE_STATE,
             1,
             0,
             (__int64)PopAdaptiveWnfCallback,
             0LL);
  if ( !CmNtSkipRegistryInit )
  {
    return PopAdaptiveInitializeBootContext();
  }
  return result;
}
