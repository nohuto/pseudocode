/*
 * XREFs of LdrpMapDllNtFileName
 * Callers:
 *     LdrpMapDllFullPath
 *     LdrpMapDllRetry
 *     LdrpMapDllSearchPath
 * Callees:
 *     LdrAppxHandleIntegrityFailure
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpCheckForRetryLoading
 *     LdrpCodeAuthzCheckDllAllowed
 *     LdrpLogDllState
 *     LdrpLogError
 *     LdrpLogEtwEvent
 *     LdrpMapDllWithSectionHandle
 *     LdrpSetModuleSigningLevel
 *     LdrpValidateIntegrityContinuity
 *     NtClose
 *     NtCreateSection
 *     NtOpenFile
 *     NtRaiseHardError
 *     RtlGetCurrentServiceSessionId
 *     ZwSystemDebugControl
 */

__int64 __fastcall LdrpMapDllNtFileName(__int64 a1, const UNICODE_STRING *a2)
{
  __int64 v3; // rbx
  int v5; // esi
  unsigned __int16 *v6; // r12
  ULONG v7; // eax
  _BYTE *v8; // r15
  _BYTE *v9; // rcx
  _BYTE *v10; // r14
  NTSTATUS v11; // eax
  char v12; // r8
  int v13; // ebx
  ULONG v14; // esi
  int v15; // eax
  char *v17; // rcx
  HANDLE FileHandle; // [rsp+40h] [rbp-59h] BYREF
  HANDLE SectionHandle; // [rsp+48h] [rbp-51h] BYREF
  __int64 v20; // [rsp+50h] [rbp-49h]
  unsigned __int64 Parameters[2]; // [rsp+58h] [rbp-41h] BYREF
  UNICODE_STRING InputBuffer; // [rsp+68h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-21h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp+Fh] BYREF
  char v25; // [rsp+100h] [rbp+67h] BYREF
  ULONG v26; // [rsp+110h] [rbp+77h] BYREF
  ULONG Response; // [rsp+118h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v20 = *(_QWORD *)(a1 + 176);
  v5 = 0;
  if ( LdrpCheckForRetryLoading(a1, 0) )
  {
    return 3221226029LL;
  }
  v6 = (unsigned __int16 *)(v3 + 72);
  LdrpLogDllState(*(_QWORD *)(v3 + 48), (unsigned __int16 *)(v3 + 72), 5285);
  v7 = 64;
  ObjectAttributes.Length = 48;
  if ( !LdrpUseImpersonatedDeviceMap )
  {
    v7 = 2112;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = v7;
  ObjectAttributes.ObjectName = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  v10 = (_BYTE *)(&SharedUserData + 901);
  if ( *v9 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v17 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v17 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5253, -1LL, 255, 255, 0LL, 0LL);
    }
  }
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x40000) != 0 )
  {
    InputBuffer = *a2;
    ZwSystemDebugControl(SysDbgKdPullRemoteFile, &InputBuffer, 0x10u, 0LL, 0, 0LL);
  }
  while ( 1 )
  {
    v11 = NtOpenFile(
            &FileHandle,
            0x100021u,
            &ObjectAttributes,
            &IoStatusBlock,
            FILE_SHARE_READ|FILE_SHARE_DELETE,
            FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
    v13 = v11;
    if ( v11 >= 0 )
    {
      break;
    }
    if ( v11 == STATUS_OBJECT_NAME_NOT_FOUND || v11 == STATUS_OBJECT_PATH_NOT_FOUND )
    {
      return (unsigned int)-1073741515;
    }
    if ( v11 != STATUS_ACCESS_DENIED || v5 || !LdrpCheckComponentOnDemandEtwEvent((unsigned __int16 *)a1) )
    {
      return (unsigned int)v13;
    }
    v5 = 1;
  }
  if ( LdrpAuditIntegrityContinuity
    && (v13 = LdrpValidateIntegrityContinuity(a1, FileHandle, v12), v13 < 0)
    && LdrpEnforceIntegrityContinuity
    || (v14 = 0x1000000, (*(_DWORD *)(a1 + 32) & 0x1000000) != 0)
    && (NtCurrentPeb()->BitField & 0x10) == 0
    && (v13 = LdrpSetModuleSigningLevel(FileHandle, *(_QWORD *)(a1 + 56), &v26, 8u, &v25), v13 < 0) )
  {
LABEL_22:
    NtClose(FileHandle);
    return (unsigned int)v13;
  }
  if ( UseWOW64 && (*(_DWORD *)(a1 + 32) & 0x800) == 0 )
  {
    v14 = 17825792;
  }
  v15 = NtCreateSection(&SectionHandle, 0xDu, 0LL, 0LL, 0x10u, v14, FileHandle);
  v13 = v15;
  if ( v15 < 0 )
  {
    if ( v15 == -1073740702 || (unsigned int)(v15 + 1073740674) <= 1 )
    {
      v13 = LdrAppxHandleIntegrityFailure(v15);
    }
    else if ( v15 != -1073741801 && v15 != -1073741670 && v15 != -1073741523 )
    {
      Parameters[0] = (unsigned __int64)v6;
      Parameters[1] = v15;
      if ( NtRaiseHardError(STATUS_INVALID_IMAGE_FORMAT, 2u, 1u, Parameters, 1u, &Response) >= 0 && LdrInitState != 3 )
      {
        ++LdrpFatalHardErrorCount;
      }
    }
    LdrpLogError(v13, 133, 0, v6);
    goto LABEL_22;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v8 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v10 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v10 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5254, -1LL, 255, 255, 0LL, 0LL);
    }
  }
  if ( !UseWOW64
    && (*(_DWORD *)(a1 + 32) & 0x100) == 0
    && (v13 = LdrpCodeAuthzCheckDllAllowed((__int64)a2, (__int64)FileHandle), (int)(v13 + 0x80000000) >= 0)
    && v13 != -1073741275
    || (v13 = LdrpMapDllWithSectionHandle(a1, SectionHandle), !v20)
    || v13 < 0 )
  {
    NtClose(SectionHandle);
    goto LABEL_22;
  }
  *(_QWORD *)(a1 + 184) = FileHandle;
  *(_QWORD *)(a1 + 24) = SectionHandle;
  return (unsigned int)v13;
}
