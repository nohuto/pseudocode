/*
 * XREFs of WfpAleCaptureSecurityInformation @ 0x1C0060D38
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C00122E0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCaptureTokenInformation @ 0x1C008C0DC (WfpAleCaptureTokenInformation.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpAleEndpointCreationAccessCheck @ 0x1C00C7744 (WfpAleEndpointCreationAccessCheck.c)
 *     WfpAleReleaseTokenInformation @ 0x1C00C8118 (WfpAleReleaseTokenInformation.c)
 */

__int64 __fastcall WfpAleCaptureSecurityInformation(
        _QWORD *a1,
        volatile signed __int32 *a2,
        struct _KTHREAD *CurrentThread)
{
  PACCESS_TOKEN v6; // r14
  PACCESS_TOKEN PrimaryToken; // r12
  PACCESS_TOKEN ClientToken; // r15
  _QWORD *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rax
  char v12; // r15
  char v13; // r13
  HANDLE v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rcx
  PVOID v19; // rcx
  PACCESS_TOKEN v20; // rax
  volatile signed __int32 *v21; // r13
  __int64 v22; // rbx
  volatile signed __int32 **v23; // rcx
  __int64 v24; // rdx
  ULONG_PTR v25; // rbx
  bool v26; // di
  __int64 v27; // rcx
  ULONG_PTR *p_Signature; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v30; // rcx
  ULONG_PTR *v31; // rbx
  char v32; // r9
  unsigned __int32 v33; // edx
  _DWORD *v34; // rcx
  char v36; // [rsp+40h] [rbp-C8h] BYREF
  struct _LOCK_STATE_EX v37; // [rsp+44h] [rbp-C4h] BYREF
  volatile signed __int32 *v38; // [rsp+48h] [rbp-C0h]
  _QWORD *v39; // [rsp+50h] [rbp-B8h]
  PVOID TokenInformation; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v41; // [rsp+60h] [rbp-A8h]
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  PACCESS_TOKEN v43; // [rsp+70h] [rbp-98h]
  ULONG_PTR *v44; // [rsp+78h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+80h] [rbp-88h] BYREF
  HANDLE v46; // [rsp+A0h] [rbp-68h]
  volatile signed __int32 *v47; // [rsp+A8h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-40h]
  __int64 v50; // [rsp+D0h] [rbp-38h]

  v41 = a1;
  TokenInformation = a1;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v39 = 0LL;
  v6 = 0LL;
  Handle = 0LL;
  if ( !ExGetPreviousMode() )
    a2 = (volatile signed __int32 *)systemProcess;
  v38 = a2;
  SeCaptureSubjectContextEx(CurrentThread, (PEPROCESS)a2, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  v43 = SubjectContext.PrimaryToken;
  ClientToken = SubjectContext.ClientToken;
  v10 = WfpAleEndpointCreationAccessCheck(a1, a2, &SubjectContext);
  if ( !v10 )
  {
    if ( CurrentThread )
    {
      if ( ClientToken )
      {
        v10 = WfpAleCaptureTokenInformation(ClientToken);
        if ( v10 )
          goto LABEL_70;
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
    {
      v9 = v41;
      v41[87] = *(_QWORD *)(v11 + 5920);
    }
    if ( PrimaryToken )
    {
      v43 = 0LL;
      v12 = 1;
      v13 = 1;
      v36 = 1;
      v10 = 0LL;
      Handle = 0LL;
      v14 = 0LL;
      v46 = 0LL;
      v15 = ObOpenObjectByPointer(PrimaryToken, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
      if ( v15 )
      {
        v10 = WfpReportSysErrorAsNtStatus(v16, "ObOpenObjectByPointer", v15);
      }
      else
      {
        v14 = Handle;
        v46 = Handle;
      }
      if ( v10 )
      {
        WfpReportError(v10, "WfpAleOpenTokenObjectByPointer");
      }
      else
      {
        v10 = 0LL;
        TokenInformation = 0LL;
        v49 = ALE_LUID_NULL;
        v50 = ALE_LUID_NULL;
        v17 = SeQueryInformationToken(PrimaryToken, TokenStatistics, &TokenInformation);
        if ( v17 )
        {
          v10 = WfpReportSysErrorAsNtStatus(v18, "SeQueryInformationToken", v17);
          v19 = TokenInformation;
        }
        else
        {
          v19 = TokenInformation;
          v49 = *(_QWORD *)TokenInformation;
          v50 = *((_QWORD *)TokenInformation + 6);
        }
        if ( v19 )
          ExFreePoolWithTag(v19, 0);
        if ( !v10 )
        {
          v10 = WfpAleAcquireTokenInformationFromToken(PrimaryToken, v14, (__int64)&v36);
          if ( !v10 )
            v6 = v43;
          v13 = v36;
        }
      }
      if ( v14 && v13 )
        ObCloseHandle(v14, 0);
      if ( v10 )
      {
        WfpReportError(v10, "WfpAleCaptureTokenInformation");
      }
      else
      {
        if ( v39 )
          v39[20] = v6;
        if ( v39 )
          v6 = v39;
        v20 = v6;
        v6 = 0LL;
        v39 = 0LL;
        v41[61] = v20;
        v21 = v38;
        v47 = v38;
        v22 = 0LL;
        *(_WORD *)&v37.OldIrql = 0;
        v37.Flags = 0;
        v23 = &v47;
        v24 = 8LL;
        do
        {
          v22 = *(unsigned __int8 *)v23 + 37 * v22;
          v23 = (volatile signed __int32 **)((char *)v23 + 1);
          --v24;
        }
        while ( v24 );
        v25 = (v22 << gAleNumHashEntryBits) | 3;
        v26 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(gAleHashtableLock, &v37, 0);
        if ( !v26 && gWfpPerProContext )
        {
          v27 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v27 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v27 = 4;
        }
        v10 = 0LL;
        memset(&Context, 0, sizeof(Context));
        p_Signature = 0LL;
        for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v25, &Context);
              i;
              i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
        {
          if ( (volatile signed __int32 *)i[-5].Signature == v21 )
          {
            p_Signature = &i[-5].Signature;
            break;
          }
        }
        if ( p_Signature )
        {
          v31 = p_Signature;
        }
        else
        {
          v10 = WfpReportSysErrorAsNtStatus(v30, "WfpAlepLookupProcessInformation", 3221226021LL);
          v31 = 0LL;
        }
        if ( !v10 )
        {
          v44 = v31 + 9;
          v38 = (volatile signed __int32 *)(v31 + 9);
          v32 = *((_BYTE *)v31 + 77);
          while ( 1 )
          {
            v33 = *v38;
            if ( (*v38 & 2) != 0 || (v33 & 1) == 0 && (v32 || v33 < 4) )
              break;
            v30 = *v38 & 3 | ((*v38 & 0xFFFFFFFC) + 4);
            if ( v33 == _InterlockedCompareExchange(v38, v30, v33) )
              goto LABEL_62;
          }
          v12 = 0;
LABEL_62:
          if ( !v12 )
            v10 = WfpReportSysErrorAsNtStatus(v30, "WfpAleAcquireProcessInformation", 3221226021LL);
        }
        if ( gWfpPerProContext )
        {
          v34 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v34 == 4 )
            *v34 = 0;
        }
        NdisReleaseRWLock(gAleHashtableLock, &v37);
        if ( !v10 )
          v41[60] = v31;
      }
    }
    else
    {
      v10 = WfpReportSysErrorAsNtStatus(v9, "WfpAleCaptureSecurityInformation", 3221225596LL);
    }
  }
LABEL_70:
  if ( v6 )
    WfpAleReleaseTokenInformation(v6);
  if ( v39 )
    WfpAleReleaseTokenInformation(v39);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v10 )
    WfpReportError(v10, "WfpAleCaptureSecurityInformation");
  return v10;
}
