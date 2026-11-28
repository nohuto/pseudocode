/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x1C00B6674
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleInsertProcessInformation @ 0x1C00B6728 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00B68E8 (WfpAleCaptureKnownProcessFileName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleInitializeProcessNotification(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  __int64 inserted; // rbx
  HANDLE ProcessId; // rax
  int ProcessNotifyRoutineEx2; // eax
  __int64 v6; // rcx
  _SLIST_ENTRY *v8; // rsi
  unsigned __int64 ListIndex; // rdi
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  v1 = WfpAleCaptureKnownProcessFileName(a1, &v10, &v11);
  v2 = v11;
  inserted = v1;
  if ( v1
    || (ProcessId = PsGetProcessId(systemProcess),
        (inserted = WfpAleInsertProcessInformation(systemProcess, ProcessId, *((_QWORD *)&v10 + 1), 0LL, v2, 0LL)) != 0)
    || (ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, 0LL),
        ProcessNotifyRoutineEx2 < 0)
    && (inserted = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2)) != 0 )
  {
    v8 = (_SLIST_ENTRY *)*((_QWORD *)&v10 + 1);
    if ( *((_QWORD *)&v10 + 1) )
    {
      if ( v2 )
      {
        ListIndex = PplpRetrieveListIndex(v11, HIDWORD(KeGetPcr()[1].LockArray));
        ++*(_DWORD *)(ListIndex + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v8);
        }
        else
        {
          ++*(_DWORD *)(ListIndex + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(v8, ListIndex);
        }
      }
      else
      {
        WfpPoolFree((void **)&v10 + 1);
      }
    }
    if ( inserted )
      WfpReportError(inserted, (int)"WfpAleInitializeProcessNotification");
  }
  return inserted;
}
