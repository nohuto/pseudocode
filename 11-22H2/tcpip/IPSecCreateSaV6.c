/*
 * XREFs of IPSecCreateSaV6 @ 0x1C026B8B8
 * Callers:
 *     IPSecCreateSa @ 0x1C01A528C (IPSecCreateSa.c)
 * Callees:
 *     WfpPoolAllocQualified @ 0x1C009E04C (WfpPoolAllocQualified.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateSaV6(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx

  *a1 = 0LL;
  v1 = WfpPoolAllocQualified(1136LL, 64LL, 1634940489LL, a1);
  v2 = v1;
  if ( v1 )
    WfpReportErrorIPSec(v1, "IPSecCreateSaV6", 113LL);
  return v2;
}
