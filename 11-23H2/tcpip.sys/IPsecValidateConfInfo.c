/*
 * XREFs of IPsecValidateConfInfo
 * Callers:
 *     IPSecValidateRequestedOperations
 * Callees:
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecValidateConfInfo(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  if ( !a1
    || (unsigned __int8)(*(_BYTE *)a1 - 1) > 4u
    || (unsigned __int8)(*(_BYTE *)(a1 + 1) - 1) > 7u
    || !*(_WORD *)(a1 + 8)
    || !*(_QWORD *)(a1 + 16) )
  {
    v2 = WfpReportAppErrorAsNtStatus(a1, "IPsecValidateConfInfo", -1073741811);
    v1 = v2;
    if ( v2 )
    {
      WfpReportErrorIPSec(v2, "IPsecValidateConfInfo", 243LL);
    }
  }
  return v1;
}
