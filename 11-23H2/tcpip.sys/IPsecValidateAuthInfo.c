/*
 * XREFs of IPsecValidateAuthInfo
 * Callers:
 *     IPSecValidateRequestedOperations
 * Callees:
 *     IPSecIsOperationAesGcm
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecValidateAuthInfo(_BYTE *a1)
{
  __int64 v1; // rbx
  __int64 v2; // r9
  int v3; // r10d
  __int64 v4; // rax

  v1 = 0LL;
  if ( !a1
    || *a1 >= 6u
    || a1[1] >= 6u
    || (!(unsigned int)IPSecIsOperationAesGcm((__int64)a1, 0LL) || v3 != 4)
    && (!*(_WORD *)(v2 + 8) || !*(_QWORD *)(v2 + 16)) )
  {
    v4 = WfpReportAppErrorAsNtStatus((__int64)a1, "IPsecValidateAuthInfo", -1073741811);
    v1 = v4;
    if ( v4 )
    {
      WfpReportErrorIPSec(v4, "IPsecValidateAuthInfo", 197LL);
    }
  }
  return v1;
}
