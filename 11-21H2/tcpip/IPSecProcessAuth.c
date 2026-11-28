/*
 * XREFs of IPSecProcessAuth @ 0x1C026108C
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0259F9C (IpSecEspAuthInbound.c)
 *     IpSecEspInitOutbound @ 0x1C025A630 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C025AB60 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C025AD64 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C025AE2C (IPSecAhProcessDataOutbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecProcessAuth(__int64 a1, UCHAR *a2, ULONG a3, int a4)
{
  __int64 v4; // rbx
  void *v5; // rcx
  __int64 v6; // rax
  NTSTATUS v7; // eax
  __int64 v8; // rcx

  v4 = 0LL;
  if ( !a4 && !*(_DWORD *)a1 )
  {
    v5 = *(void **)(a1 + 8);
    if ( v5 )
    {
      v7 = BCryptHashData(v5, a2, a3, 0);
      if ( !v7 )
        return v4;
      v6 = WfpReportSysErrorAsNtStatus(v8, (int)"BCryptHashData", v7);
    }
    else
    {
      v6 = WfpReportAppErrorAsNtStatus(0LL, (int)"IPSecProcessAuth", -1073741816);
    }
    v4 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPSecProcessAuth");
  }
  return v4;
}
