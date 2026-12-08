/*
 * XREFs of ObOpenObjectByPointer
 * Callers:
 *     CmConvertHandleToKernelHandle
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmLoadDifferencingKey
 *     CmpInitializeRegistryProcess
 *     DbgkOpenProcessDebugPort
 *     DbgkpOpenHandles
 *     DbgkUserReportWorkRoutine
 *     EtwpCapturePreviousRegistryData
 *     EtwpOpenConsumer
 *     ExGetNextProcess
 *     IopInvalidateVolumesForDevice
 *     MiOpenSpecialPurposeMemory
 *     MmManagePartitionGetMemoryEvents
 *     NtCreateWorkerFactory
 *     NtGetNextProcess
 *     NtGetNextThread
 *     NtOpenPrivateNamespace
 *     NtOpenThreadTokenEx
 *     NtQueryInformationProcess
 *     ObInitServerSilo
 *     ObOpenObjectByPointerWithTag
 *     ObpSetDeviceMap
 *     PiCMDuplicateRegistryHandle
 *     PsOpenProcess
 *     PsOpenThread
 *     PspCombineSecurityDomains
 *     PspCreateObjectHandle
 *     PspOneDirectionSecurityDomainCombine
 *     SmKmFileInfoDuplicate
 *     SmRegistrationInfoFill
 *     SPCallServerHandleFileIntegrityUpdate
 *     TtmiOpenDefaultTerminal
 *     VrpPostEnumerateKey
 *     VrpPreLoadKey
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     memset
 *     ObfDereferenceObjectWithTag
 *     ObpCreateHandle
 *     ObReferenceObjectByPointerWithTag
 *     SeCaptureSubjectContextEx
 *     SepCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall ObOpenObjectByPointer(
        PVOID Object,
        ULONG HandleAttributes,
        PACCESS_STATE PassedAccessState,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode,
        PHANDLE Handle)
{
  POBJECT_TYPE v11; // rdi
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rcx
  NTSTATUS v14; // ebx
  NTSTATUS v15; // edi
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+60h] [rbp-1E8h] BYREF
  _QWORD v17[20]; // [rsp+80h] [rbp-1C8h] BYREF
  _QWORD v18[28]; // [rsp+120h] [rbp-128h] BYREF

  memset(v18, 0, sizeof(v18));
  memset(v17, 0, sizeof(v17));
  v11 = ObjectType;
  *Handle = 0LL;
  result = ObReferenceObjectByPointerWithTag(Object, 0, ObjectType, AccessMode, 'nHbO');
  if ( result >= 0 )
  {
    if ( !ObjectType )
    {
      v11 = (POBJECT_TYPE)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*((char *)Object - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)Object - 48) >> 8)];
    }
    if ( (HandleAttributes & v11->TypeInfo.InvalidAttributes) != 0
      || (*((char *)Object - 21) & 1) != 0 && *((_QWORD *)Object - 2) )
    {
      ++ObpInvalidOpenByPointer;
      ObfDereferenceObjectWithTag(Object, 'nHbO');
      return STATUS_INVALID_PARAMETER;
    }
    else
    {
      if ( !PassedAccessState )
      {
        CurrentThread = KeGetCurrentThread();
        memset(&SubjectContext, 0, sizeof(SubjectContext));
        SeCaptureSubjectContextEx(CurrentThread, CurrentThread->ApcState.Process, &SubjectContext);
        v14 = SepCreateAccessStateFromSubjectContext(
                &SubjectContext,
                v17,
                v18,
                DesiredAccess,
                &v11->TypeInfo.GenericMapping.GenericRead);
        if ( v14 < 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'nHbO');
          return v14;
        }
        PassedAccessState = (PACCESS_STATE)v17;
      }
      v15 = ObpCreateHandle(
              1u,
              (char *)Object,
              0,
              (__int64)PassedAccessState,
              0,
              HandleAttributes,
              AccessMode,
              0LL,
              0,
              0LL,
              (__int64 *)Handle);
      if ( v15 < 0 )
      {
        ObfDereferenceObjectWithTag(Object, 'nHbO');
      }
      if ( PassedAccessState == (PACCESS_STATE)v17 )
      {
        SepDeleteAccessState((__int64)PassedAccessState);
        SeReleaseSubjectContext(&PassedAccessState->SubjectSecurityContext);
      }
      return v15;
    }
  }
  return result;
}
