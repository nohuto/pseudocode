/*
 * XREFs of WfpAleInitializeProcessNotification
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpAleCaptureKnownProcessFileName
 *     WfpAleInsertProcessInformation
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleInitializeProcessNotification(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rsi
  __int64 inserted; // rbx
  HANDLE ProcessId; // rax
  NTSTATUS ProcessNotifyRoutineEx2; // eax
  __int64 v6; // rcx
  PWCH Buffer; // rdi
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  UNICODE_STRING v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  v1 = WfpAleCaptureKnownProcessFileName(a1, &v10, &v11);
  v2 = v11;
  inserted = v1;
  if ( v1 )
  {
    goto LABEL_8;
  }
  ProcessId = PsGetProcessId(systemProcess);
  inserted = WfpAleInsertProcessInformation((__int64)systemProcess, (__int64)ProcessId, v10.Buffer, 0LL, v2, 0LL);
  if ( inserted )
  {
    goto LABEL_8;
  }
  ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(
                              PsCreateProcessNotifySubsystems,
                              CreateProcessNotifyRoutineEx,
                              0);
  if ( ProcessNotifyRoutineEx2 >= 0 )
  {
    return inserted;
  }
  inserted = WfpReportSysErrorAsNtStatus(v6, "WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2);
  if ( inserted )
  {
LABEL_8:
    Buffer = v10.Buffer;
    if ( v10.Buffer )
    {
      if ( v2 )
      {
        ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(v11, HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, Buffer);
      }
      else
      {
        WfpPoolFree((void **)&v10.Buffer);
      }
    }
  }
  if ( inserted )
  {
    WfpReportError(inserted, "WfpAleInitializeProcessNotification");
  }
  return inserted;
}
