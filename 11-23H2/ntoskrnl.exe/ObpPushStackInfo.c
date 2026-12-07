/*
 * XREFs of ObpPushStackInfo
 * Callers:
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCreateKeyBody
 *     EtwpGetSidExtendedHeaderItem
 *     ExAllocatePool2
 *     ExpApplyPriorityBoost
 *     ExpFreeOwnerEntry
 *     ExpSetResourceOwnerPointerEx
 *     ExReturnPoolQuota
 *     IoGetAttachedDeviceReference
 *     IopAllocRealFileObject
 *     IopCompleteRequest
 *     IopQueueIrpToFileObject
 *     IopQueueWorkItemProlog
 *     MiCompleteProtoPteFault
 *     MiEmptyPageAccessLog
 *     MiFlushSectionInternal
 *     MiLogPageAccess
 *     MiReferenceControlAreaFileWithTag
 *     NtDuplicateToken
 *     NtOpenProcessTokenEx
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     NtWriteFile
 *     ObCreateObjectEx
 *     ObDereferenceObjectDeferDelete
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObDereferenceObjectExWithTag
 *     ObDuplicateObject
 *     ObFastDereferenceObject
 *     ObFastDereferenceObjectDeferDelete
 *     ObFastReferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObject
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObpCreateHandle
 *     ObpLookupObjectName
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObpTraceObjectReferenceIfActive
 *     ObReferenceFileObjectForWrite
 *     ObReferenceObjectByPointer
 *     ObReferenceObjectByPointerWithTag
 *     ObReferenceObjectExWithTag
 *     ObReferenceObjectSafe
 *     ObReferenceObjectSafeWithTag
 *     ObRetagReferences
 *     ObWaitForMultipleObjects
 *     PsImpersonateClient
 *     PsImpersonateContainerOfThread
 *     PspReferenceCidTableEntry
 *     PsReferencePrimaryTokenWithTag
 *     RtlpSetSecurityObject
 *     SepCreateClientSecurityEx
 *     SepDuplicateToken
 *     SepUpdateSiloInClientSecurity
 *     SeReleaseSubjectContext
 * Callees:
 *     EtwTraceObjectOperation
 *     memset
 *     MmCanThreadFault
 *     ObGetCurrentIrql
 *     ObpDeferPushRefDerefInfo
 *     ObpPushRefDerefInfo
 *     RtlCaptureStackBackTrace
 */

void __fastcall ObpPushStackInfo(__int64 a1, char a2, int a3, int a4)
{
  USHORT v8; // ax
  signed __int32 v9; // ebx
  int v10; // eax
  unsigned int v11; // r9d
  PVOID BackTrace[16]; // [rsp+30h] [rbp-88h] BYREF

  memset(BackTrace, 0, sizeof(BackTrace));
  if ( (xmmword_140D1EAD0 & 0x80u) != 0LL )
  {
    EtwTraceObjectOperation(4403 - (a2 != 0), a1, a3, a4);
  }
  if ( (ObpTraceFlags & 0x73) != 0 && (*(_BYTE *)(a1 + 25) & 1) != 0 && ObGetCurrentIrql() <= 2u )
  {
    v8 = RtlCaptureStackBackTrace(1u, 0x10u, BackTrace, 0LL);
    if ( v8 )
    {
      if ( v8 < 0x10u )
      {
        memset(&BackTrace[v8], 0, 8LL * (16 - (unsigned int)v8));
      }
      v9 = _InterlockedExchangeAdd(&ObpStackSequence, 1u);
      LOBYTE(v10) = MmCanThreadFault();
      v11 = v9 + 1;
      if ( v10 )
      {
        ObpPushRefDerefInfo(a1, a2, a3, v11, (unsigned __int16 *)BackTrace, a4);
      }
      else
      {
        ObpDeferPushRefDerefInfo(a1, a2, a3, v11, (_SLIST_ENTRY *)BackTrace, a4);
      }
    }
  }
}
