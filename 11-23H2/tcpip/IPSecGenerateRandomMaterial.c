/*
 * XREFs of IPSecGenerateRandomMaterial @ 0x1C026BF28
 * Callers:
 *     IPSecGenerateIV @ 0x1C026BEA8 (IPSecGenerateIV.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C0272134 (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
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
      WfpReportErrorIPSec(v5, "IPSecGenerateRandomMaterial", 352LL);
  }
  return v2;
}
