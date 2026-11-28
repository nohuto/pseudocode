/*
 * XREFs of IpsecPktMonClientInitialize @ 0x1C00C1D84
 * Callers:
 *     IpSecEntry @ 0x1C027D604 (IpSecEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS IpsecPktMonClientInitialize()
{
  KeInitializeMutex(&IpsecPktMonCompMutex, 0);
  qword_1C021E708 = &IpsecPktMonCompList;
  IpsecPktMonCompList = (__int64)&IpsecPktMonCompList;
  IpsecPktMonClientNotify.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_IPSEC_MODULEID;
  qword_1C0222848 = (__int64)IpsecPktMonRegister;
  return NmrRegisterClient(&IpsecPktMonClientNotify, &IpsecPktMon, &IpsecPktMon);
}
