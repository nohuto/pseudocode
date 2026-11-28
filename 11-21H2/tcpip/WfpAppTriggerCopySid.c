/*
 * XREFs of WfpAppTriggerCopySid @ 0x1C0060AC0
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C005E9D0 (WfpCreateProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAppTriggerCopySid(PSID SourceSid, _QWORD *a2)
{
  ULONG v4; // ebp
  __int64 v5; // rbx
  PSID v6; // r8
  PSID v7; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  PSID DestinationSid; // [rsp+38h] [rbp+10h] BYREF

  DestinationSid = 0LL;
  *a2 = 0LL;
  v4 = RtlLengthSid(SourceSid);
  v5 = WfpPoolAllocNonPaged(v4, 1852864065LL, &DestinationSid);
  if ( v5 )
    goto LABEL_6;
  v6 = SourceSid;
  v7 = DestinationSid;
  v8 = RtlCopySid(v4, DestinationSid, v6);
  if ( v8 < 0 )
  {
    v5 = WfpReportSysErrorAsNtStatus(v9, "WfpAppTriggerCopySid", (unsigned int)v8);
    if ( !v5 )
      return v5;
LABEL_6:
    WfpReportError(v5, "WfpAppTriggerCopySid");
    return v5;
  }
  *a2 = v7;
  return v5;
}
