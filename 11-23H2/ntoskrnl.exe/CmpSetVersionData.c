/*
 * XREFs of CmpSetVersionData
 * Callers:
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     __security_check_cookie
 *     CmpHiveRootSecurityDescriptor
 *     CmpRestampVersion
 *     ExFreePool
 *     ExFreePoolWithTag
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetServerSiloGlobals
 *     PsWow64IsMachineSupported
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     sprintf_s
 *     ZwClose
 *     ZwCreateKey
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

void CmpSetVersionData()
{
  wchar_t **v0; // rdi
  __int64 v1; // rdx
  ACL *v2; // rsi
  unsigned __int16 v3; // cx
  const WCHAR *v4; // rdx
  NTSTATUS Key; // ebx
  UNICODE_STRING *v6; // rax
  NTSTATUS v7; // ebx
  NTSTATUS v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  PVOID *ServerSiloGlobals; // rax
  HANDLE KeyHandle; // [rsp+48h] [rbp-C0h] BYREF
  int Data; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING Data_8; // [rsp+58h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+98h] [rbp-70h]
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-68h] BYREF
  STRING SourceString; // [rsp+B0h] [rbp-58h] BYREF
  char DstBuf[128]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v23[256]; // [rsp+148h] [rbp+40h] BYREF

  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  SourceString = 0LL;
  DestinationString = 0LL;
  LODWORD(v19) = 0;
  Data_8 = 0LL;
  Data = 0;
  v0 = &VersionDataKeys;
  v2 = CmpHiveRootSecurityDescriptor();
  if ( VersionDataKeys )
  {
    do
    {
      v3 = *((_WORD *)v0 + 8);
      if ( v3 == 0x8664 || (unsigned int)PsWow64IsMachineSupported(v3, v1) )
      {
        RtlInitUnicodeString(&DestinationString, *v0);
        LODWORD(ObjectAttributes.RootDirectory) = 48;
        ObjectAttributes.ObjectName = 0LL;
        LODWORD(ObjectAttributes.SecurityDescriptor) = 576;
        *(_QWORD *)&ObjectAttributes.Attributes = &DestinationString;
        ObjectAttributes.SecurityQualityOfService = v2;
        v19 = 0LL;
        if ( ZwCreateKey(
               &KeyHandle,
               KEY_CREATE_SUB_KEY,
               (POBJECT_ATTRIBUTES)&ObjectAttributes.RootDirectory,
               0,
               (PUNICODE_STRING)&nullclass,
               0,
               0LL) < 0 )
        {
          goto LABEL_24;
        }
        v4 = v0[1];
        if ( v4 )
        {
          RtlInitUnicodeString(&DestinationString, v4);
          ObjectAttributes.ObjectName = (PUNICODE_STRING)KeyHandle;
          LODWORD(ObjectAttributes.RootDirectory) = 48;
          LODWORD(ObjectAttributes.SecurityDescriptor) = 576;
          *(_QWORD *)&ObjectAttributes.Attributes = &DestinationString;
          ObjectAttributes.SecurityQualityOfService = v2;
          v19 = 0LL;
          Key = ZwCreateKey(
                  (PHANDLE)&ObjectAttributes,
                  KEY_SET_VALUE,
                  (POBJECT_ATTRIBUTES)&ObjectAttributes.RootDirectory,
                  0,
                  (PUNICODE_STRING)&nullclass,
                  0,
                  0LL);
          ZwClose(KeyHandle);
          if ( Key < 0 )
          {
            goto LABEL_24;
          }
          v6 = *(UNICODE_STRING **)&ObjectAttributes.Length;
          KeyHandle = *(HANDLE *)&ObjectAttributes.Length;
        }
        else
        {
          v6 = (UNICODE_STRING *)KeyHandle;
        }
        ObjectAttributes.ObjectName = v6;
        LODWORD(ObjectAttributes.RootDirectory) = 48;
        LODWORD(ObjectAttributes.SecurityDescriptor) = 576;
        *(_QWORD *)&ObjectAttributes.Attributes = &CmpWindowsNtString;
        ObjectAttributes.SecurityQualityOfService = v2;
        v19 = 0LL;
        v7 = ZwCreateKey(
               (PHANDLE)&ObjectAttributes,
               KEY_SET_VALUE,
               (POBJECT_ATTRIBUTES)&ObjectAttributes.RootDirectory,
               0,
               (PUNICODE_STRING)&nullclass,
               0,
               0LL);
        ZwClose(KeyHandle);
        if ( v7 < 0 )
        {
          goto LABEL_24;
        }
        ObjectAttributes.ObjectName = *(PUNICODE_STRING *)&ObjectAttributes.Length;
        *(_QWORD *)&ObjectAttributes.Attributes = &CmpCurrentVersionString;
        LODWORD(ObjectAttributes.RootDirectory) = 48;
        LODWORD(ObjectAttributes.SecurityDescriptor) = 576;
        ObjectAttributes.SecurityQualityOfService = v2;
        v19 = 0LL;
        v8 = ZwCreateKey(
               &KeyHandle,
               3u,
               (POBJECT_ATTRIBUTES)&ObjectAttributes.RootDirectory,
               0,
               (PUNICODE_STRING)&nullclass,
               0,
               0LL);
        ZwClose(*(HANDLE *)&ObjectAttributes.Length);
        if ( v8 < 0 )
        {
          goto LABEL_24;
        }
        ZwSetValueKey(
          KeyHandle,
          (PUNICODE_STRING)&CmpCurrentVersionString,
          0,
          1u,
          CmVersionString.Buffer,
          CmVersionString.Length + 2);
        Data = 10;
        ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCurrentMajorVersionString, 0, 4u, &Data, 4u);
        Data = 0;
        ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCurrentMinorVersionString, 0, 4u, &Data, 4u);
        Data = 0;
        if ( CmpEditionVersion && *(_DWORD *)(CmpEditionVersion + 8) )
        {
          CmpRestampVersion(KeyHandle);
        }
        sprintf_s(DstBuf, 0x80uLL, "%s %s", "Multiprocessor", "Free");
        RtlInitAnsiString(&SourceString, DstBuf);
        *(_DWORD *)&Data_8.Length = 0x1000000;
        Data_8.Buffer = (wchar_t *)v23;
        if ( RtlAnsiStringToUnicodeString(&Data_8, &SourceString, 0) >= 0 )
        {
          ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCurrentTypeString, 0, 1u, Data_8.Buffer, Data_8.Length + 2);
          if ( CmCSDVersionString.Length )
          {
            ZwSetValueKey(
              KeyHandle,
              (PUNICODE_STRING)&CmpCsdVersionString,
              0,
              1u,
              CmCSDVersionString.Buffer,
              CmCSDVersionString.Length + 2);
            if ( CmCSDVersionString.Buffer )
            {
              ExFreePool(CmCSDVersionString.Buffer);
            }
            RtlInitUnicodeString(&CmCSDVersionString, 0LL);
          }
          else
          {
            ZwDeleteValueKey(KeyHandle, (PUNICODE_STRING)&CmpCsdVersionString);
          }
        }
        if ( CmNtSpBuildNumber )
        {
          sprintf_s(DstBuf, 0x80uLL, "%u", CmNtSpBuildNumber);
          RtlInitAnsiString(&SourceString, DstBuf);
          *(_DWORD *)&Data_8.Length = 0x1000000;
          Data_8.Buffer = (wchar_t *)v23;
          if ( RtlAnsiStringToUnicodeString(&Data_8, &SourceString, 0) < 0 )
          {
            ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCsdBuildNumberString, 0, 1u, Data_8.Buffer, Data_8.Length + 2);
          }
        }
        else
        {
          ZwDeleteValueKey(KeyHandle, (PUNICODE_STRING)&CmpCsdBuildNumberString);
        }
        v13 = PdcCreateWatchdogAroundClientCall(v10, v9, v11, v12);
        ServerSiloGlobals = (PVOID *)PsGetServerSiloGlobals(v13);
        ZwSetValueKey(
          KeyHandle,
          (PUNICODE_STRING)&CmpSystemRootString,
          0,
          1u,
          ServerSiloGlobals[159],
          *((unsigned __int16 *)ServerSiloGlobals + 632) + 2);
        ZwClose(KeyHandle);
      }
      v0 += 3;
    }
    while ( *v0 );
  }
  if ( CmCSDVersionString.Buffer )
  {
    ExFreePool(CmCSDVersionString.Buffer);
  }
  RtlInitUnicodeString(&CmCSDVersionString, 0LL);
LABEL_24:
  ExFreePoolWithTag(v2, 0);
}
