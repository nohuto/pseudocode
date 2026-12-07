/*
 * XREFs of SdbResolveDatabaseEx
 * Callers:
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     AslGuidToString_UStr
 *     AslLogCallPrintf
 *     AslRegistryGetUInt32_UStr
 *     AslUnicodeStringFree
 *     SdbGetPathCustomSdb
 *     SdbGetPathSystemSdb
 *     SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 */

__int64 __fastcall SdbResolveDatabaseEx(__int64 a1, __int64 a2, int *a3, int *a4, _WORD *a5, int a6)
{
  __int64 v11; // rbx
  WCHAR *v12; // r12
  GUID **v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r15d
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int v23; // eax
  unsigned int v24; // r15d
  WCHAR *Heap; // rax
  NTSTATUS v26; // eax
  __int64 v27; // rdx
  int UInt32_UStr; // eax
  int v29; // eax
  int v30; // [rsp+38h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-31h] BYREF
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-29h] BYREF
  UNICODE_STRING Source; // [rsp+58h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-9h] BYREF
  int v36; // [rsp+E8h] [rbp+77h]

  a6 = 0;
  v30 = 0;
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
  v13 = &off_1800DB420;
  v14 = 0;
  while ( 1 )
  {
    v15 = *(_QWORD *)&(*v13)->Data1 - *(_QWORD *)a2;
    if ( !v15 )
    {
      v15 = *(_QWORD *)(*v13)->Data4 - *(_QWORD *)(a2 + 8);
    }
    if ( !v15 )
    {
      break;
    }
    ++v14;
    v13 += 3;
    if ( v14 >= 3 )
    {
      goto LABEL_20;
    }
  }
  v16 = 3LL * (int)v14;
  v17 = *((_DWORD *)&off_1800DB420 + 2 * v16 + 4);
  v18 = *((_DWORD *)&off_1800DB420 + 2 * v16 + 2);
  v19 = *((_DWORD *)&off_1800DB420 + 2 * v16 + 3);
  a6 = v18;
  v36 = v19;
  if ( !v17 )
  {
LABEL_20:
    v23 = AslGuidToString_UStr((__int64)&Source, (unsigned int *)a2);
    if ( v23 >= 0 )
    {
      v24 = Source.Length + 184;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v24);
      v12 = Heap;
      if ( Heap )
      {
        Destination.MaximumLength = v24;
        Destination.Buffer = Heap;
        Destination.Length = 0;
        RtlAppendUnicodeToString(
          &Destination,
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\InstalledSDB");
        RtlAppendUnicodeToString(&Destination, L"\\");
        RtlAppendUnicodeStringToString(&Destination, &Source);
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &Destination;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v26 = ZwOpenKey(&KeyHandle, 0x80000100, &ObjectAttributes);
        if ( v26 >= 0 )
        {
          if ( a3 )
          {
            UInt32_UStr = AslRegistryGetUInt32_UStr(&a6, KeyHandle, (_UNICODE_STRING *)&g_ustrDatabaseType);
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
            v29 = AslRegistryGetUInt32_UStr(&v30, KeyHandle, (_UNICODE_STRING *)L".0");
            if ( v29 < 0 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbResolveDatabaseEx",
                2365LL,
                (__int64)"Failed to get runtime platform [%x]",
                v29);
              *a4 = 0;
              goto LABEL_38;
            }
            *a4 = v30;
          }
          if ( SdbGetPathCustomSdb(a5, v27, (unsigned int *)a2, a1 + 584) )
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
          v26);
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbResolveDatabaseEx",
          2321LL,
          (__int64)"Failed to allocate %ld bytes for key path",
          v24);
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
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    }
    if ( Source.Buffer )
    {
      AslUnicodeStringFree((__int64)&Source);
    }
    return (unsigned int)v11;
  }
  if ( SdbGetPathSystemSdb(a5, (__int64)v13, v17, a1 + 584) )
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
    AslLogCallPrintf(1LL, (__int64)"SdbResolveDatabaseEx", 2277LL, (__int64)"SdbGetPathSystemSdb failed.");
  }
  if ( a3 )
  {
    *a3 = v18;
  }
  if ( a4 )
  {
    v21 = SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(v20);
    *a4 = v21;
    if ( v36 )
    {
      *a4 = v21 & 0x1B;
    }
  }
  return (unsigned int)v11;
}
