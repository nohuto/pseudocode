/*
 * XREFs of IPSecGenerateRandomMaterial @ 0x1C0260D10
 * Callers:
 *     IPSecGenerateIV @ 0x1C0260C98 (IPSecGenerateIV.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C0266EC8 (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecGenerateRandomMaterial(PUCHAR pbBuffer, ULONG cbBuffer)
{
  __int64 v2; // rbx
  NTSTATUS v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax

  v2 = 0LL;
  v3 = BCryptGenRandom(gIPsecRngAlgHandle, pbBuffer, cbBuffer, 0);
  if ( v3 )
  {
    v5 = WfpReportSysErrorAsNtStatus(v4, (int)"BCryptGenRandom", v3);
    v2 = v5;
    if ( v5 )
      WfpReportErrorIPSec(v5, "IPSecGenerateRandomMaterial");
  }
  return v2;
}
