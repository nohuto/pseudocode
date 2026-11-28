/*
 * XREFs of IpSecEntry @ 0x1C027D604
 * Callers:
 *     NlStartup @ 0x1C027D9EC (NlStartup.c)
 * Callees:
 *     IpsecPktMonClientInitialize @ 0x1C00C1D84 (IpsecPktMonClientInitialize.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IPSecRegisterForPowerNotifications @ 0x1C0248A38 (IPSecRegisterForPowerNotifications.c)
 *     IPSecDriverDeInitialize @ 0x1C0252E5C (IPSecDriverDeInitialize.c)
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C027D694 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 */

__int64 __fastcall IpSecEntry(PDRIVER_OBJECT DriverObject, __int64 a2, __int64 (__fastcall **a3)(__int64 a1, _IRP *a2))
{
  __int64 inited; // rbx

  *a3 = IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  inited = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  if ( !inited )
  {
    inited = IPSecInitAllModules(dword_1C0224700);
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
