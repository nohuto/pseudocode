/*
 * XREFs of CommonBuffer_RebalanceResources
 * Callers:
 *     Controller_WdfEvtWatchdogTimerFunc
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     XilCoreCommonBuffer_FreeUnusedResources
 *     XilCoreCommonBuffer_RebalanceResources
 */

unsigned __int8 __fastcall CommonBuffer_RebalanceResources(_QWORD *a1)
{
  unsigned __int8 result; // al

  if ( *(_BYTE *)(*a1 + 1161LL) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\commonbuffer.c",
      700LL);
  }
  result = KeGetCurrentIrql();
  if ( !result || a1[9] )
  {
    result = XilCoreCommonBuffer_RebalanceResources((__int64)(a1 + 11));
    if ( result )
    {
      if ( KeGetCurrentIrql() )
      {
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3040))(
                 WdfDriverGlobals,
                 a1[9]);
      }
      else
      {
        return (unsigned __int8)XilCoreCommonBuffer_FreeUnusedResources((__int64)(a1 + 11));
      }
    }
  }
  return result;
}
