/*
 * XREFs of PciDeviceResetInterface_Constructor @ 0x1C005D8B0
 * Callers:
 *     <none>
 * Callees:
 *     PciQuerySupportedResetTypes @ 0x1C005D96C (PciQuerySupportedResetTypes.c)
 */

__int64 __fastcall PciDeviceResetInterface_Constructor(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  unsigned __int16 v6; // ax

  if ( a3 > 1u )
  {
    if ( a3 == 2 )
    {
      v6 = 64;
    }
    else
    {
      if ( a3 != 3 )
        return 3221225659LL;
      v6 = 80;
    }
  }
  else
  {
    v6 = 56;
  }
  if ( a4 < v6 )
    return 3221225485LL;
  *(_WORD *)a5 = v6;
  *(_QWORD *)(a5 + 16) = PciInterface_Noop;
  *(_QWORD *)(a5 + 24) = PciInterface_Noop;
  *(_QWORD *)(a5 + 32) = PciDeviceResetInterface_DeviceReset;
  *(_WORD *)(a5 + 2) = a3;
  *(_QWORD *)(a5 + 8) = a1;
  *(_DWORD *)(a5 + 40) = PciQuerySupportedResetTypes();
  if ( a3 >= 2u )
  {
    *(_QWORD *)(a5 + 56) = PciDeviceResetInterface_QueryBusSpecificResetInfo;
    *(_QWORD *)(a5 + 64) = PciDeviceResetInterface_DeviceBusSpecificReset;
  }
  if ( a3 >= 3u )
    *(_QWORD *)(a5 + 72) = PciDeviceResetInterface_GetDeviceResetStatus;
  return 0LL;
}
