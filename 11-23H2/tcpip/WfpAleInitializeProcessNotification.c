/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x1C00C2A58
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAleInsertProcessInformation @ 0x1C00C20E8 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00C2B18 (WfpAleCaptureKnownProcessFileName.c)
 */

__int64 __fastcall WfpAleInitializeProcessNotification(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rsi
  __int64 inserted; // rbx
  HANDLE ProcessId; // rax
  int ProcessNotifyRoutineEx2; // eax
  __int64 v6; // rcx
  void *v8; // rdi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  v1 = WfpAleCaptureKnownProcessFileName(a1, &v10, &v11);
  v2 = v11;
  inserted = v1;
  if ( v1 )
    goto LABEL_8;
  ProcessId = PsGetProcessId(systemProcess);
  inserted = WfpAleInsertProcessInformation(
               (__int64)systemProcess,
               (__int64)ProcessId,
               *((const WCHAR **)&v10 + 1),
               0LL,
               v2,
               0LL);
  if ( inserted )
    goto LABEL_8;
  ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, 0LL);
  if ( ProcessNotifyRoutineEx2 >= 0 )
    return inserted;
  inserted = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2);
  if ( inserted )
  {
LABEL_8:
    v8 = (void *)*((_QWORD *)&v10 + 1);
    if ( *((_QWORD *)&v10 + 1) )
    {
      if ( v2 )
      {
        ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(v11, HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, v8);
      }
      else
      {
        WfpPoolFree((void **)&v10 + 1);
      }
    }
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleInitializeProcessNotification");
  return inserted;
}
