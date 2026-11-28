/*
 * XREFs of WfpAleCaptureTokenIdByHandle @ 0x1C0089270
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0088820 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C01642B0 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpPoolAllocQualified @ 0x1C0094C8C (WfpPoolAllocQualified.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleCaptureTokenIdByHandle(HANDLE TokenHandle, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v6; // rdi
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  NTSTATUS v9; // r14d
  __int64 *v11; // r15
  ULONG TokenInformationLength; // [rsp+30h] [rbp-50h] BYREF
  PVOID v13; // [rsp+38h] [rbp-48h] BYREF
  _OWORD TokenInformation[3]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h]

  v2 = ALE_LUID_NULL;
  *a2 = ALE_LUID_NULL;
  v3 = 0LL;
  a2[1] = ALE_LUID_NULL;
  TokenInformationLength = 0;
  v15 = 0LL;
  v6 = ALE_LUID_NULL;
  memset(TokenInformation, 0, sizeof(TokenInformation));
  v7 = ZwQueryInformationToken(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &TokenInformationLength);
  v9 = v7;
  if ( v7 == -1073741789 )
  {
    v13 = 0LL;
    v3 = WfpPoolAllocQualified(TokenInformationLength, 256LL, 1231383617LL, &v13);
    if ( v3 )
    {
LABEL_13:
      WfpReportError(v3, (int)"WfpAleCaptureTokenIdByHandle");
      return v3;
    }
    v11 = (__int64 *)v13;
    v9 = ZwQueryInformationToken(TokenHandle, TokenStatistics, v13, TokenInformationLength, &TokenInformationLength);
    if ( v9 >= 0 )
    {
      v2 = *v11;
      v6 = v11[6];
    }
    WfpPoolFree(&v13);
  }
  else if ( v7 >= 0 )
  {
    v2 = *(_QWORD *)&TokenInformation[0];
    v6 = v15;
  }
  if ( v9 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v8, (int)"ZwQueryInformationToken", v9);
  }
  else
  {
    *a2 = v2;
    a2[1] = v6;
  }
  if ( v3 )
    goto LABEL_13;
  return v3;
}
