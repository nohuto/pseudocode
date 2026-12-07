/*
 * XREFs of ndisIfInitializePhase2
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIfCompartmentSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfCompartmentSubsystemInitializePhase3@@YAJXZ
 *     ?ndisIfNetworkSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfNsiClientSubsystemInitialize@@YAJXZ
 *     ?ndisStartNsiProvider@@YAJXZ
 *     ?ndisStopNsiProvider@@YAXXZ
 *     netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d___
 */

__int64 __fastcall ndisIfInitializePhase2(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( (int)ndisStartNsiProvider() < 0 )
  {
    return 0LL;
  }
  if ( (int)ndisIfNsiClientSubsystemInitialize() < 0 )
  {
    ndisStopNsiProvider();
    return 0LL;
  }
  ndisIfCompartmentSubsystemInitializePhase2();
  ndisIfNetworkSubsystemInitializePhase2();
  ndisIfCompartmentSubsystemInitializePhase3();
  if ( (int)netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d_(v3, 0, 0) >= 0 )
  {
    if ( *((_BYTE *)qword_1C00F5730 + 96) )
    {
      netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d_(v4, 1, 1);
    }
  }
  return 1LL;
}
