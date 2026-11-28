/*
 * XREFs of WfpAleCaptureSecurityInformation @ 0x1C0067620
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C0025BF0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C004FADC (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0067C38 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenInformation @ 0x1C0085E0C (WfpAleCaptureTokenInformation.c)
 *     RawEndpointPerformAccessCheck @ 0x1C00A2FE4 (RawEndpointPerformAccessCheck.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WPP_SF_qldq @ 0x1C016F668 (WPP_SF_qldq.c)
 */

__int64 __fastcall WfpAleCaptureSecurityInformation(__int64 a1, struct _KPROCESS *a2, struct _KTHREAD *CurrentThread)
{
  HANDLE v6; // r13
  PACCESS_TOKEN PrimaryToken; // rbx
  __int64 v8; // rsi
  __int64 v9; // rcx
  char v10; // r15
  __int64 v11; // rax
  HANDLE v12; // rbx
  PVOID v13; // r14
  NTSTATUS v14; // eax
  __int64 v15; // rcx
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  PVOID v18; // rcx
  HANDLE v19; // rax
  __int64 v20; // r14
  PEPROCESS *v21; // rcx
  __int64 v22; // rdx
  ULONG_PTR v23; // r14
  bool v24; // bl
  __int64 v25; // rcx
  ULONG_PTR *p_Signature; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v28; // rcx
  PEPROCESS v29; // r14
  char v30; // r9
  unsigned __int32 v31; // edx
  _DWORD *v32; // rcx
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  NTSTATUS v35; // eax
  unsigned int v36; // ebx
  unsigned int ProcessId; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  char v40; // [rsp+50h] [rbp-D8h] BYREF
  struct _LOCK_STATE_EX v41; // [rsp+54h] [rbp-D4h] BYREF
  PEPROCESS Process; // [rsp+58h] [rbp-D0h]
  NTSTATUS AccessStatus; // [rsp+60h] [rbp-C8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-C0h] BYREF
  PVOID TokenInformation; // [rsp+70h] [rbp-B8h] BYREF
  _QWORD *v46; // [rsp+78h] [rbp-B0h]
  HANDLE Handle; // [rsp+80h] [rbp-A8h] BYREF
  HANDLE TokenHandle; // [rsp+88h] [rbp-A0h]
  char *v49; // [rsp+90h] [rbp-98h]
  ACCESS_MASK GrantedAccess; // [rsp+98h] [rbp-90h] BYREF
  HANDLE v51; // [rsp+A0h] [rbp-88h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-80h] BYREF
  PEPROCESS v53; // [rsp+C8h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v55; // [rsp+E8h] [rbp-40h]
  __int64 v56; // [rsp+F0h] [rbp-38h]

  v51 = (HANDLE)a1;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v46 = 0LL;
  v6 = 0LL;
  Handle = 0LL;
  if ( !ExGetPreviousMode() )
    a2 = systemProcess;
  Process = a2;
  SeCaptureSubjectContextEx(CurrentThread, a2, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  Object = SubjectContext.PrimaryToken;
  TokenHandle = SubjectContext.ClientToken;
  v8 = 0LL;
  GrantedAccess = 0;
  LODWORD(TokenInformation) = 0;
  AccessStatus = SeQueryInformationToken(SubjectContext.PrimaryToken, TokenIsAppContainer, &TokenInformation);
  if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 352);
    if ( v9 )
    {
      v35 = RawEndpointPerformAccessCheck(v9, &SubjectContext);
      AccessStatus = v35;
      if ( v35 )
        v8 = WfpReportSysErrorAsNtStatus(v9, (int)"InetInspectRawEndpointPerformAccessCheck", v35);
    }
    goto LABEL_5;
  }
  if ( !(_DWORD)TokenInformation )
  {
LABEL_5:
    v10 = 1;
    goto LABEL_6;
  }
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v10 = 1;
  if ( !SeAccessCheck(
          &TcpipEndpointCreationSdData,
          &SubjectContext,
          1u,
          0x1200A9u,
          0,
          0LL,
          FileObjectGenericMapping,
          1,
          &GrantedAccess,
          &AccessStatus)
    && AccessStatus )
  {
    v8 = WfpReportSysErrorAsNtStatus(v9, (int)"SeAccessCheck", AccessStatus);
  }
LABEL_6:
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v36 = *(_DWORD *)(a1 + 48);
      ProcessId = (unsigned int)PsGetProcessId(Process);
      WPP_SF_qldq(*((_QWORD *)WPP_GLOBAL_Control + 3), v38, v39, a1, (v36 >> 4) & 1, ProcessId, *(_QWORD *)(a1 + 352));
    }
    WfpReportError(v8, "WfpAleEndpointCreationAccessCheck");
  }
  else
  {
    if ( CurrentThread )
    {
      if ( TokenHandle )
      {
        v8 = WfpAleCaptureTokenInformation(TokenHandle);
        if ( v8 )
          goto LABEL_56;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
    }
    if ( (*((_DWORD *)CurrentThread + 29) & 0x400) != 0 || (unsigned __int8)KeIsAttachedProcess() )
      v11 = 0LL;
    else
      v11 = *((_QWORD *)CurrentThread + 30);
    if ( v11 )
      *(_QWORD *)(a1 + 696) = *(_QWORD *)(v11 + 5920);
    if ( PrimaryToken )
    {
      TokenHandle = 0LL;
      v40 = 1;
      v8 = 0LL;
      Handle = 0LL;
      v12 = 0LL;
      v51 = 0LL;
      v13 = Object;
      v14 = ObOpenObjectByPointer(Object, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
      if ( v14 )
      {
        v8 = WfpReportSysErrorAsNtStatus(v15, (int)"ObOpenObjectByPointer", v14);
      }
      else
      {
        v12 = Handle;
        v51 = Handle;
      }
      if ( v8 )
      {
        WfpReportError(v8, "WfpAleOpenTokenObjectByPointer");
      }
      else
      {
        v8 = 0LL;
        Object = 0LL;
        v55 = ALE_LUID_NULL;
        v56 = ALE_LUID_NULL;
        v16 = SeQueryInformationToken(v13, TokenStatistics, &Object);
        if ( v16 )
        {
          v8 = WfpReportSysErrorAsNtStatus(v17, (int)"SeQueryInformationToken", v16);
          v18 = Object;
        }
        else
        {
          v18 = Object;
          v55 = *(_QWORD *)Object;
          v56 = *((_QWORD *)Object + 6);
        }
        if ( v18 )
          ExFreePoolWithTag(v18, 0);
        if ( !v8 )
        {
          v8 = WfpAleAcquireTokenInformationFromToken(v13, v12, (__int64)&v40);
          if ( !v8 )
            v6 = TokenHandle;
        }
      }
      if ( v12 && v40 )
        ObCloseHandle(v12, 0);
      if ( v8 )
      {
        WfpReportError(v8, "WfpAleCaptureTokenInformation");
      }
      else
      {
        if ( v46 )
          v46[23] = v6;
        if ( v46 )
          v6 = v46;
        v19 = v6;
        v6 = 0LL;
        v46 = 0LL;
        *(_QWORD *)(a1 + 488) = v19;
        v53 = Process;
        v20 = 0LL;
        *(_WORD *)&v41.OldIrql = 0;
        v41.Flags = 0;
        v21 = &v53;
        v22 = 8LL;
        do
        {
          v20 = *(unsigned __int8 *)v21 + 37 * v20;
          v21 = (PEPROCESS *)((char *)v21 + 1);
          --v22;
        }
        while ( v22 );
        v23 = (v20 << gAleNumHashEntryBits) | 3;
        v24 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(gAleHashtableLock, &v41, 0);
        if ( !v24 && gWfpPerProContext )
        {
          v25 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v25 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v25 = 4;
        }
        v8 = 0LL;
        memset(&Context, 0, sizeof(Context));
        p_Signature = 0LL;
        NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v23, &Context);
        if ( NextEntryHashTable )
        {
          v29 = Process;
          while ( (PEPROCESS)NextEntryHashTable[-5].Signature != v29 )
          {
            NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
            if ( !NextEntryHashTable )
              goto LABEL_42;
          }
          p_Signature = &NextEntryHashTable[-5].Signature;
        }
LABEL_42:
        if ( !p_Signature )
        {
          v8 = WfpReportSysErrorAsNtStatus(v28, (int)"WfpAlepLookupProcessInformation", -1073741275);
          p_Signature = 0LL;
        }
        if ( !v8 )
        {
          v49 = (char *)(p_Signature + 9);
          Process = (PEPROCESS)(p_Signature + 9);
          v30 = *((_BYTE *)p_Signature + 77);
          while ( 1 )
          {
            v31 = *(_DWORD *)Process;
            if ( (*(_DWORD *)Process & 2) != 0 || (v31 & 1) == 0 && (v30 || v31 < 4) )
              break;
            v28 = *(_DWORD *)Process & 3 | ((*(_DWORD *)Process & 0xFFFFFFFC) + 4);
            if ( v31 == _InterlockedCompareExchange((volatile signed __int32 *)Process, v28, v31) )
              goto LABEL_49;
          }
          v10 = 0;
LABEL_49:
          if ( !v10 )
            v8 = WfpReportSysErrorAsNtStatus(v28, (int)"WfpAleAcquireProcessInformation", -1073741275);
        }
        if ( gWfpPerProContext )
        {
          v32 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v32 == 4 )
            *v32 = 0;
        }
        NdisReleaseRWLock(gAleHashtableLock, &v41);
        if ( !v8 )
          *(_QWORD *)(a1 + 480) = p_Signature;
      }
    }
    else
    {
      v8 = WfpReportSysErrorAsNtStatus(v9, (int)"WfpAleCaptureSecurityInformation", -1073741700);
    }
  }
LABEL_56:
  if ( v6 )
    WfpAleDecrementWaitRef((__int64)v6 + 32);
  if ( v46 )
    WfpAleDecrementWaitRef((__int64)(v46 + 4));
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v8 )
    WfpReportError(v8, "WfpAleCaptureSecurityInformation");
  return v8;
}
