/*
 * XREFs of McGenEventUnregister_EventUnregister @ 0x180022248
 * Callers:
 *     DllMain @ 0x180021E0C (DllMain.c)
 *     ?OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18008FCC0 (-OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ??1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x180196C38 (--1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister_EventUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EventUnregister(v2);
  *a1 = 0LL;
  return result;
}
