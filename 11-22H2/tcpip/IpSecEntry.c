/*
 * XREFs of IpSecEntry @ 0x1C027C604
 * Callers:
 *     NlStartup @ 0x1C027C9EC (NlStartup.c)
 * Callees:
 *     IpsecPktMonClientInitialize @ 0x1C00C1454 (IpsecPktMonClientInitialize.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IPSecRegisterForPowerNotifications @ 0x1C0247A38 (IPSecRegisterForPowerNotifications.c)
 *     IPSecDriverDeInitialize @ 0x1C0251E5C (IPSecDriverDeInitialize.c)
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C027C694 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 */

__int64 __fastcall IpSecEntry(PDRIVER_OBJECT DriverObject, __int64 a2, __int64 (__fastcall **a3)(__int64 a1, _IRP *a2))
{
  __int64 inited; // rbx

  *a3 = IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  inited = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  if ( !inited )
  {
    inited = IPSecInitAllModules(dword_1C0223700);
    if ( !inited )
    {
      IoctlDispatchTable[0] = (__int64)gIPSec;
      inited = IPSecRegisterForPowerNotifications();
      if ( !inited )
        inited = IpsecPktMonClientInitialize();
    }
  }
  if ( inited )
    IPSecDriverDeInitialize((__int64)&gIPSec);
  return (unsigned int)inited;
}
