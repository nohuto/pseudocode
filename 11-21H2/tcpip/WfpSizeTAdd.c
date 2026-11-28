/*
 * XREFs of WfpSizeTAdd @ 0x1C00B2FDC
 * Callers:
 *     WfpAlepCopyCredentialData @ 0x1C00B2D34 (WfpAlepCopyCredentialData.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C0154B00 (AleCalculateRedirectRecordsBufferSize.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpSizeTAdd(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rax

  v3 = 0LL;
  if ( a1 > ~a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSizeTAdd", -1073741675);
    v3 = v5;
    if ( v5 )
      WfpReportError(v5, (int)"WfpSizeTAdd");
  }
  else
  {
    *a3 = a2 + a1;
  }
  return v3;
}
