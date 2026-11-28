/*
 * XREFs of ?GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1801A3004
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A6BBC (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BD1FC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BDE5C (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801A3048 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV-$basic_string_.c)
 */

__int64 Microsoft::Diagnostics::AsimovEventBuffer::GetNormalEventBufferMaxEvents(void)
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v1[1] = 24LL;
  v1[0] = L"MaxEventsPerNormalBuffer";
  return Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(1000LL, 1000LL, v1);
}
