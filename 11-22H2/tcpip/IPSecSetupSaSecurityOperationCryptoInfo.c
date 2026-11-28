/*
 * XREFs of IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C025D290
 * Callers:
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x1C025D158 (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x1C00E09B6 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecGetOperationInfoDetails @ 0x1C025CB60 (IPSecGetOperationInfoDetails.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C026B3C0 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 */

__int64 __fastcall IPSecSetupSaSecurityOperationCryptoInfo(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  int *CurrentSecurityInfo; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = 0;
  if ( *(_DWORD *)(a1 + 184) )
  {
    do
    {
      v6 = 0LL;
      CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(a1, v2);
      IPSecGetOperationInfoDetails(CurrentSecurityInfo, &v7, &v7, &v6);
      if ( v6 )
      {
        v1 = IPSecSetupCryptoInfoOnSAConfInfo();
        if ( v1 )
          break;
      }
      ++v2;
    }
    while ( v2 < *(_DWORD *)(a1 + 184) );
    if ( v1 )
      WfpReportErrorIPSec(v1, "IPSecSetupSaSecurityOperationCryptoInfo", 4324LL);
  }
  return v1;
}
