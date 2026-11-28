/*
 * XREFs of IPsecAcquireTokenRefById @ 0x1C025DC38
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C025DFC4 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 * Callees:
 *     WfpAleAcquireTokenInformation @ 0x1C017157C (WfpAleAcquireTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecAcquireTokenRefById(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = a1;
  v1 = WfpAleAcquireTokenInformation((unsigned __int8 *)&v5, &v4);
  v2 = v1;
  if ( v1 )
    WfpReportErrorIPSec(v1, "IPsecAcquireTokenRefById", 5218LL);
  return v2;
}
