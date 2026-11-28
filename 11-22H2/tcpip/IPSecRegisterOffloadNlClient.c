/*
 * XREFs of IPSecRegisterOffloadNlClient @ 0x1C0255574
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C0255818 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     WfpRegisterNlClient @ 0x1C0255008 (WfpRegisterNlClient.c)
 */

__int64 __fastcall IPSecRegisterOffloadNlClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // rcx
  __int64 v8; // rax

  v4 = 0LL;
  v5 = WfpRegisterNlClient(
         &gIPSecNlTaskOffloadClientGuid,
         259,
         a3,
         a4,
         (__int64)IPSecNlClientTaskOffloadAddInterface,
         (__int64)IPSecNlClientTaskOffloadDeleteInterface,
         (__int64)RawNlClientAddInterface,
         (__int64)RawNlClientAddInterface,
         (__int64)IPSecNlClientTaskOffloadChangeIndication,
         0LL,
         0,
         gIPSecNlTaskOffloadClientInfo);
  if ( v5 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v6, (int)"WfpRegisterNlClient", v5);
    v4 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, "IPSecRegisterOffloadNlClient", 647LL);
  }
  return v4;
}
