/*
 * XREFs of ?ivOnChildPartitionConnected@CBaseInput@@KAXPEBXUCONTAINER_ID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ivInitialSendPnpForChildPartition@CBaseInput@@IEAAXUCONTAINER_ID@@@Z
 */

void __fastcall CBaseInput::ivOnChildPartitionConnected(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(SGDGetUserSessionState(a1) + 48LL * (int)a1 + 3304);
  if ( v3 )
  {
    CBaseInput::ivInitialSendPnpForChildPartition(v3, a2);
  }
}
