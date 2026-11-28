/*
 * XREFs of WfpAleCaptureKnownProcessFileName @ 0x1C00C2B18
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x1C00C2A58 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     RtlStringCbCopyW @ 0x1C00C1DF8 (RtlStringCbCopyW.c)
 */

__int64 __fastcall WfpAleCaptureKnownProcessFileName(__int64 a1, _UNICODE_STRING *a2, _QWORD *a3)
{
  __int64 v5; // rbx
  NTSTRSAFE_PWSTR v6; // r11
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  const WCHAR *v9; // r11
  NTSTRSAFE_PWSTR pszDest; // [rsp+30h] [rbp+8h] BYREF

  pszDest = 0LL;
  v5 = WfpAllocateFromPerProcessorLookasideList(processPathLookasideListSmall, &pszDest);
  if ( !v5 )
  {
    v6 = pszDest;
    *a3 = processPathLookasideListSmall;
    *(_OWORD *)v6 = 0LL;
    *((_OWORD *)v6 + 1) = 0LL;
    v7 = RtlStringCbCopyW(v6, 0xEuLL, L"System");
    if ( !v7 )
    {
      RtlInitUnicodeString(a2, v9);
      return v5;
    }
    v5 = WfpReportSysErrorAsNtStatus(v8, (int)"RtlStringCbCopyW", v7);
  }
  if ( v5 )
    WfpReportError(v5, (int)"WfpAleCaptureKnownProcessFileName");
  return v5;
}
