/*
 * XREFs of SdbResolveDatabaseEx
 * Callers:
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     AslAlloc
 *     AslGuidToString_UStr
 *     AslLogCallPrintf
 *     AslRegistryGetUInt32_UStr
 *     AslUnicodeStringFree
 *     ExFreePoolWithTag
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     SdbGetPathCustomSdb
 *     SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 *     SdbpGetSystemSdbFilePath
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall SdbResolveDatabaseEx(__int64 a1, __int64 a2, int *a3, int *a4, _WORD *a5, int a6)
{
  __int64 v11; // rbx
  wchar_t *v12; // r12
  GUID **v13; // r8
  __int64 v14; // rdx
  GUID *v15; // r9
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r15d
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // r15d
  wchar_t *v26; // rax
  NTSTATUS v27; // eax
  __int64 v28; // rdx
  int UInt32_UStr; // eax
  int v30; // eax
  int v31; // [rsp+38h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-31h] BYREF
  UNICODE_STRING Destination; // [rsp+48h] [rbp-29h] BYREF
  UNICODE_STRING Source; // [rsp+58h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-9h] BYREF
  int v37; // [rsp+E8h] [rbp+77h]

  a6 = 0;
  v31 = 0;
  KeyHandle = 0LL;
  LODWORD(v11) = 0;
  v12 = 0LL;
  Destination = 0LL;
  Source = 0LL;
  if ( !a5 )
  {
    return 0LL;
  }
  *a5 = 0;
  v13 = &off_140C094C0;
  v14 = 0LL;
  while ( 1 )
  {
    v15 = *v13;
    v16 = *(_QWORD *)&(*v13)->Data1 - *(_QWORD *)a2;
    if ( !v16 )
    {
      v16 = *(_QWORD *)v15->Data4 - *(_QWORD *)(a2 + 8);
    }
    if ( !v16 )
    {
      break;
    }
    v14 = (unsigned int)(v14 + 1);
    v13 += 3;
    if ( (unsigned int)v14 >= 3 )
    {
      goto LABEL_20;
    }
  }
  v17 = *((_DWORD *)&off_140C094C0 + 6 * (int)v14 + 4);
  v18 = *((_DWORD *)&off_140C094C0 + 6 * (int)v14 + 2);
  v19 = *((_DWORD *)&off_140C094C0 + 6 * (int)v14 + 3);
  a6 = v18;
  v37 = v19;
  if ( !v17 )
  {
LABEL_20:
    v23 = AslGuidToString_UStr((__int64)&Source, (unsigned int *)a2);
    if ( v23 >= 0 )
    {
      v25 = Source.Length + 184;
      v26 = (wchar_t *)AslAlloc(v24, v25);
      v12 = v26;
      if ( v26 )
      {
        Destination.MaximumLength = v25;
        Destination.Buffer = v26;
        Destination.Length = 0;
        RtlAppendUnicodeToString(
          &Destination,
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\InstalledSDB");
        RtlAppendUnicodeToString(&Destination, L"\\");
        RtlAppendUnicodeStringToString(&Destination, &Source);
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        ObjectAttributes.ObjectName = &Destination;
        *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
        ObjectAttributes.RootDirectory = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v27 = ZwOpenKey(&KeyHandle, 0x80000100, &ObjectAttributes);
        if ( v27 >= 0 )
        {
          if ( a3 )
          {
            UInt32_UStr = AslRegistryGetUInt32_UStr(&a6, KeyHandle, (UNICODE_STRING *)&g_ustrDatabaseType);
            if ( UInt32_UStr < 0 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbResolveDatabaseEx",
                2349LL,
                (__int64)"Failed to get database type [%x]",
                UInt32_UStr);
              *a3 = 0;
              goto LABEL_38;
            }
            *a3 = a6 & 0x7FFFFFFF;
          }
          if ( a4 )
          {
            v30 = AslRegistryGetUInt32_UStr(&v31, KeyHandle, (UNICODE_STRING *)L".0");
            if ( v30 < 0 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbResolveDatabaseEx",
                2365LL,
                (__int64)"Failed to get runtime platform [%x]",
                v30);
              *a4 = 0;
              goto LABEL_38;
            }
            *a4 = v31;
          }
          if ( SdbGetPathCustomSdb(a5, v28, (unsigned int *)a2, a1 + 584) )
          {
            v11 = -1LL;
            do
            {
              ++v11;
            }
            while ( a5[v11] );
          }
          else
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbResolveDatabaseEx",
              2374LL,
              (__int64)"SdbGetPathCustomSdb failed to get the database path.");
          }
          goto LABEL_38;
        }
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbResolveDatabaseEx",
          2337LL,
          (__int64)"Failed to open Key \"%ws\" [%x]",
          Destination.Buffer,
          v27);
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbResolveDatabaseEx",
          2321LL,
          (__int64)"Failed to allocate %ld bytes for key path",
          v25);
      }
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbResolveDatabaseEx",
        2300LL,
        (__int64)"Failed to convert guid to string [%x]",
        v23);
    }
LABEL_38:
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 'tpPA');
    }
    if ( Source.Buffer )
    {
      AslUnicodeStringFree((__int64)&Source);
    }
    return (unsigned int)v11;
  }
  if ( (int)SdbpGetSystemSdbFilePath(a5, v14, v17, (__int64)v15, 0LL, a1 + 584) < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbResolveDatabaseEx", 2277LL, (__int64)"SdbGetPathSystemSdb failed.");
  }
  else
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a5[v11] );
  }
  if ( a3 )
  {
    *a3 = v18;
  }
  if ( a4 )
  {
    v21 = SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(v20);
    *a4 = v21;
    if ( v37 )
    {
      *a4 = v21 & 0x1B;
    }
  }
  return (unsigned int)v11;
}
