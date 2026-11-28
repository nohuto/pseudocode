/*
 * XREFs of ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z @ 0x180361FD0
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180361D0C (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x180361C6C (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(const struct _GUID *a1, char *a2)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi

  v4 = 0;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v5 = 0LL;
  v6 = 0LL;
  do
  {
    if ( v5 >= (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1) )
      break;
    if ( IsEqualGUID((const GUID *)((char *)CDeviceEventHandler::s_saDOCD + v6), a1) )
    {
      v4 = 1;
      CDeviceEventHandler::s_AddInterfaceToDXPHandledList(a1, a2);
    }
    ++v5;
    v6 += 536LL;
  }
  while ( !v4 );
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  return v4;
}
