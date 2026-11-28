/*
 * XREFs of IPsecValidateAuthInfo @ 0x1C0265208
 * Callers:
 *     IPSecValidateRequestedOperations @ 0x1C0265034 (IPSecValidateRequestedOperations.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x1C0261064 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPsecValidateAuthInfo(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // r8d
  __int64 v3; // rax

  v1 = 0LL;
  if ( !a1
    || *(_BYTE *)a1 >= 6u
    || *(_BYTE *)(a1 + 1) >= 6u
    || (!IPSecIsOperationAesGcm(a1, 0LL) || v2 != 4) && (!*(_WORD *)(a1 + 8) || !*(_QWORD *)(a1 + 16)) )
  {
    v3 = WfpReportAppErrorAsNtStatus(a1, (int)"IPsecValidateAuthInfo", -1073741811);
    v1 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPsecValidateAuthInfo");
  }
  return v1;
}
