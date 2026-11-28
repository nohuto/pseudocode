/*
 * XREFs of WfpAleCaptureTokenAccessInformation @ 0x1C00642C4
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleCaptureTokenAccessInformation(void *a1, void *a2, ULONG *a3)
{
  ULONG v3; // r9d
  __int64 v4; // rbx
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 result; // rax
  ULONG ReturnLength; // [rsp+50h] [rbp+18h] BYREF

  v3 = *a3;
  v4 = 0LL;
  ReturnLength = 0;
  v6 = ZwQueryInformationToken(a1, TokenAccessInformation, a2, v3, &ReturnLength);
  if ( v6 )
    v4 = WfpReportSysErrorAsNtStatus(v7, (int)"ZwQueryInformationToken", v6);
  result = v4;
  *a3 = ReturnLength;
  return result;
}
