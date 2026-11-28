/*
 * XREFs of WfpAleProcessTokenReference @ 0x1C0173454
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00CF4FC (WfpAleDispatchIo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C00BBE3C (WfpAleCaptureTokenIdByHandle.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C01722CC (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 */

__int64 __fastcall WfpAleProcessTokenReference(unsigned int *a1, _QWORD *a2)
{
  void *v2; // rax
  void *v3; // rbx
  PVOID v4; // rdi
  char v6; // r14
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  const char *v9; // rdx
  __int64 inserted; // rbx
  volatile signed __int32 *v11; // rsi
  __int64 v13; // [rsp+30h] [rbp-79h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-71h] BYREF
  HANDLE ProcessHandle; // [rsp+40h] [rbp-69h] BYREF
  PVOID Object; // [rsp+48h] [rbp-61h] BYREF
  volatile signed __int32 *v17; // [rsp+50h] [rbp-59h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-51h] BYREF
  _CLIENT_ID ClientId; // [rsp+88h] [rbp-21h] BYREF
  __int64 v20[2]; // [rsp+98h] [rbp-11h] BYREF
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-1h] BYREF

  v2 = (void *)*a1;
  v3 = (void *)*((_QWORD *)a1 + 1);
  ProcessHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v4 = 0LL;
  Handle = 0LL;
  v17 = 0LL;
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  v6 = 0;
  ObjectAttributes.ObjectName = 0LL;
  ClientId.UniqueProcess = v2;
  *a2 = ALE_LUID_NULL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  LOBYTE(v13) = 1;
  memset(&ApcState, 0, sizeof(ApcState));
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenProcess(&ProcessHandle, 0x400u, &ObjectAttributes, &ClientId);
  if ( v7 )
  {
    v9 = "ZwOpenProcess";
LABEL_3:
    inserted = WfpReportSysErrorAsNtStatus(v8, (int)v9, v7);
    goto LABEL_12;
  }
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(ProcessHandle, 0x400u, 0LL, 0, &Object, 0LL);
  v4 = Object;
  if ( v7 )
  {
    v9 = "_ObReferenceObjectByHandle";
    goto LABEL_3;
  }
  KeStackAttachProcess((PRKPROCESS)Object, &ApcState);
  v6 = 1;
  v7 = ZwDuplicateToken(v3, 0xF01FFu, &ObjectAttributes, 0, TokenPrimary, &Handle);
  if ( v7 )
  {
    v9 = "ZwDuplicateToken";
    goto LABEL_3;
  }
  v20[0] = ALE_LUID_NULL;
  v20[1] = ALE_LUID_NULL;
  inserted = WfpAleCaptureTokenIdByHandle(Handle, v20);
  if ( !inserted )
  {
    inserted = WfpAleAcquireTokenInformationFromToken(0LL, Handle, v20, &v17, &v13);
    if ( !inserted )
    {
      v11 = v17;
      inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded((__int64)v17);
      if ( !inserted )
        *a2 = *(_QWORD *)(v11 + 5);
    }
  }
LABEL_12:
  if ( Handle && (_BYTE)v13 )
    ZwClose(Handle);
  if ( v6 )
    KeUnstackDetachProcess(&ApcState);
  if ( v4 )
    ObfDereferenceObject(v4);
  if ( ProcessHandle )
    ZwClose(ProcessHandle);
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleProcessTokenReference");
  return inserted;
}
