/*
 * XREFs of IpsecPktMonClientInitialize
 * Callers:
 *     IpSecEntry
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
