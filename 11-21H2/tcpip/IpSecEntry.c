/*
 * XREFs of IpSecEntry @ 0x1C0271B8C
 * Callers:
 *     NlStartup @ 0x1C0271C88 (NlStartup.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 *     IPSecRegisterForPowerNotifications @ 0x1C023E680 (IPSecRegisterForPowerNotifications.c)
 *     IPSecDriverDeInitialize @ 0x1C0247CEC (IPSecDriverDeInitialize.c)
 *     IPSecInitAllModules @ 0x1C024BD98 (IPSecInitAllModules.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C0271A8C (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 */

__int64 __fastcall IpSecEntry(
        PDRIVER_OBJECT DriverObject,
        __int64 a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 inited; // rax
  __int64 v7; // rax

  *a3 = IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  v4 = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  v5 = v4;
  if ( v4 )
    goto LABEL_5;
  inited = IPSecInitAllModules(dword_1C021A600);
  v5 = inited;
  if ( inited )
    goto LABEL_5;
  IoctlDispatchTable[0] = (__int64)gIPSec;
  v7 = IPSecRegisterForPowerNotifications();
  v5 = v7;
  if ( v7
    || (KeInitializeMutex(&IpsecPktMonCompMutex, 0),
        qword_1C0215028 = (__int64)&IpsecPktMonCompList,
        IpsecPktMonCompList = (__int64)&IpsecPktMonCompList,
        IpsecPktMonClientNotify.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_IPSEC_MODULEID,
        qword_1C0219178 = (__int64)IpsecPktMonRegister,
        (v5 = NmrRegisterClient(&IpsecPktMonClientNotify, &IpsecPktMon, &IpsecPktMon)) != 0) )
  {
LABEL_5:
    IPSecDriverDeInitialize((__int64)&gIPSec);
  }
  return v5;
}
