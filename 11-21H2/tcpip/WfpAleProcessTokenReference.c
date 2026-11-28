/*
 * XREFs of WfpAleProcessTokenReference @ 0x1C01642B0
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00C2F8C (WfpAleDispatchIo.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0089270 (WfpAleCaptureTokenIdByHandle.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpAleFindOrCreateUserTokenInformation @ 0x1C00C78CC (WfpAleFindOrCreateUserTokenInformation.c)
 *     WfpAleReleaseTokenInformation @ 0x1C00C8118 (WfpAleReleaseTokenInformation.c)
 */

__int64 __fastcall WfpAleProcessTokenReference(unsigned int *a1, _QWORD *a2)
{
  void *v2; // rbx
  PVOID v4; // rsi
  char v5; // r14
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-89h] BYREF
  __int64 v12; // [rsp+38h] [rbp-81h] BYREF
  HANDLE NewTokenHandle; // [rsp+40h] [rbp-79h] BYREF
  HANDLE ProcessHandle; // [rsp+48h] [rbp-71h] BYREF
  PVOID Object; // [rsp+50h] [rbp-69h] BYREF
  __int64 v16; // [rsp+58h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-59h] BYREF
  _CLIENT_ID ClientId; // [rsp+90h] [rbp-29h] BYREF
  __int64 v19[2]; // [rsp+A0h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+B0h] [rbp-9h] BYREF

  v2 = (void *)*((_QWORD *)a1 + 1);
  ClientId.UniqueProcess = (HANDLE)*a1;
  *a2 = ALE_LUID_NULL;
  ProcessHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  v4 = 0LL;
  NewTokenHandle = 0LL;
  v5 = 0;
  v12 = 0LL;
  v16 = 0LL;
  LOBYTE(v11) = 1;
  memset(&ApcState, 0, sizeof(ApcState));
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenProcess(&ProcessHandle, 0x400u, &ObjectAttributes, &ClientId);
  if ( v6 )
  {
    v8 = "ZwOpenProcess";
LABEL_3:
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)v8, v6);
    goto LABEL_14;
  }
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(ProcessHandle, 0x400u, 0LL, 0, &Object, 0LL);
  v4 = Object;
  if ( v6 )
  {
    v8 = "_ObReferenceObjectByHandle";
    goto LABEL_3;
  }
  KeStackAttachProcess((PRKPROCESS)Object, &ApcState);
  v5 = 1;
  v6 = ZwDuplicateToken(v2, 0xF01FFu, &ObjectAttributes, 0, TokenPrimary, &NewTokenHandle);
  if ( v6 )
  {
    v8 = "ZwDuplicateToken";
    goto LABEL_3;
  }
  v19[0] = ALE_LUID_NULL;
  v19[1] = ALE_LUID_NULL;
  v9 = WfpAleCaptureTokenIdByHandle(NewTokenHandle, v19);
  if ( !v9 )
  {
    v9 = WfpAleAcquireTokenInformationFromToken(0LL, NewTokenHandle, v19, &v12, &v11);
    if ( !v9 )
    {
      v9 = WfpAleFindOrCreateUserTokenInformation(v12, &v16);
      if ( !v9 )
        *a2 = *(_QWORD *)(v16 + 24);
    }
    if ( v12 )
      WfpAleReleaseTokenInformation(v12);
  }
LABEL_14:
  if ( NewTokenHandle && (_BYTE)v11 )
    ZwClose(NewTokenHandle);
  if ( v5 )
    KeUnstackDetachProcess(&ApcState);
  if ( v4 )
    ObfDereferenceObject(v4);
  if ( ProcessHandle )
    ZwClose(ProcessHandle);
  if ( v9 )
    WfpReportError(v9, (int)"WfpAleProcessTokenReference");
  return v9;
}
