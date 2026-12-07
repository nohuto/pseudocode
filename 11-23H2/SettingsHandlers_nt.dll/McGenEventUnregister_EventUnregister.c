/*
 * XREFs of McGenEventUnregister_EventUnregister
 * Callers:
 *     ??1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ
 *     ?OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ
 *     DllMain
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister_EventUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *a1;
  if ( !v2 )
  {
    return 0;
  }
  result = EventUnregister(v2);
  *a1 = 0LL;
  return result;
}
