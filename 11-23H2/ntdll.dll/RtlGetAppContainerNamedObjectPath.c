/*
 * XREFs of RtlGetAppContainerNamedObjectPath
 * Callers:
 *     <none>
 * Callees:
 *     NtQueryInformationToken
 *     RtlEqualSid
 *     RtlpGetTokenNamedObjectPath
 */

NTSTATUS RtlGetAppContainerNamedObjectPath(
        HANDLE TokenHandle,
        PSID AppContainerSid,
        BOOLEAN RelativePath,
        PUNICODE_STRING ObjectPath)
{
  __int64 v7; // rbx
  char v8; // r12
  int v9; // edi
  char v10; // si
  NTSTATUS result; // eax
  char v12; // r8
  int TokenInformation; // [rsp+38h] [rbp-99h] BYREF
  int v14; // [rsp+3Ch] [rbp-95h] BYREF
  __int64 v15; // [rsp+40h] [rbp-91h] BYREF
  PSID Sid2[12]; // [rsp+48h] [rbp-89h] BYREF
  PSID Sid1[12]; // [rsp+A8h] [rbp-29h] BYREF
  ULONG ReturnLength; // [rsp+150h] [rbp+7Fh] BYREF

  v7 = (__int64)TokenHandle;
  if ( !ObjectPath )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( TokenHandle && AppContainerSid )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  LODWORD(v15) = 0;
  v8 = 0;
  v14 = 0;
  v9 = RelativePath != 0 ? 13 : 8;
  if ( AppContainerSid )
  {
    v7 = -4LL;
    v10 = 0;
  }
  else
  {
    v10 = 1;
    if ( !TokenHandle )
    {
      v7 = -6LL;
    }
    TokenInformation = 0;
    result = NtQueryInformationToken((HANDLE)v7, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
    if ( result < 0 )
    {
      return result;
    }
    if ( !TokenInformation )
    {
      result = 0;
      *ObjectPath = 0LL;
      return result;
    }
  }
  if ( !RelativePath || (v8 = 1, !v10) )
  {
LABEL_12:
    v12 = v9 | 2;
    if ( !v8 )
    {
      v12 = v9;
    }
    return RtlpGetTokenNamedObjectPath((HANDLE)v7, AppContainerSid, v12, ObjectPath);
  }
  result = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenPrivateNameSpace, &v14, 4u, &ReturnLength);
  if ( result < 0 )
  {
    return result;
  }
  if ( !v14 )
  {
    v8 = 0;
    goto LABEL_12;
  }
  result = NtQueryInformationToken((HANDLE)v7, TokenPrivateNameSpace, &v15, 4u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( !(_DWORD)v15 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    result = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Sid2, 0x58u, &ReturnLength);
    if ( result >= 0 )
    {
      result = NtQueryInformationToken((HANDLE)v7, TokenUser, Sid1, 0x58u, &ReturnLength);
      if ( result >= 0 )
      {
        if ( !RtlEqualSid(Sid1[0], Sid2[0]) )
        {
          return STATUS_NOT_SUPPORTED;
        }
        goto LABEL_12;
      }
    }
  }
  return result;
}
