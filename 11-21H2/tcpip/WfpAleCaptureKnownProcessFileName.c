/*
 * XREFs of WfpAleCaptureKnownProcessFileName @ 0x1C00B68E8
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x1C00B6674 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     RtlStringCbCopyW @ 0x1C00B699C (RtlStringCbCopyW.c)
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
  v5 = WfpAllocateFromPerProcessorLookasideList(processPathLookasideListSmall, (PSLIST_ENTRY *)&pszDest);
  if ( v5 )
    goto LABEL_6;
  v6 = pszDest;
  *a3 = processPathLookasideListSmall;
  *(_OWORD *)v6 = 0LL;
  *((_OWORD *)v6 + 1) = 0LL;
  v7 = RtlStringCbCopyW(v6, 0xEuLL, L"System");
  if ( v7 )
  {
    v5 = WfpReportSysErrorAsNtStatus(v8, (int)"RtlStringCbCopyW", v7);
    if ( !v5 )
      return v5;
LABEL_6:
    WfpReportError(v5, (int)"WfpAleCaptureKnownProcessFileName");
    return v5;
  }
  RtlInitUnicodeString(a2, v9);
  return v5;
}
