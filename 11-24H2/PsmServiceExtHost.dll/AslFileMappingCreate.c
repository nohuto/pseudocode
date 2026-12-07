/*
 * XREFs of AslFileMappingCreate
 * Callers:
 *     SdbOpenDatabaseEx
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     __security_check_cookie
 *     AslFileMappingDelete
 *     AslFileNotFound
 *     AslLogCallPrintf
 *     AslStringDuplicate
 *     RtlFileMapInitializeByNtPath
 */

__int64 __fastcall AslFileMappingCreate(__int64 *a1, WCHAR *a2)
{
  _QWORD *Heap; // rax
  __int64 v5; // rsi
  unsigned int v6; // ebx
  int v7; // eax
  const char *v8; // r9
  __int64 v9; // r8
  NTSTATUS v10; // eax
  const char *v11; // r9
  __int64 v12; // r8
  int v13; // eax
  int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  FILE_INFORMATION_CLASS FileInformationClass[2]; // [rsp+20h] [rbp-50h]
  unsigned __int32 v19; // [rsp+28h] [rbp-48h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-30h] BYREF
  __int128 FileInformation; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h]

  v23 = 0LL;
  FileInformation = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  if ( !a2 || !*a2 || !a1 )
  {
    return 3221225485LL;
  }
  *a1 = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
  v5 = (__int64)Heap;
  if ( Heap )
  {
    v7 = AslStringDuplicate(Heap, a2);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = "AslStringDuplicate failed [%x]";
      v9 = 126LL;
LABEL_22:
      FileInformationClass[0] = v7;
      AslLogCallPrintf(1LL, (__int64)"AslFileMappingCreate", v9, (__int64)v8, *(_QWORD *)FileInformationClass);
      goto LABEL_23;
    }
    if ( _wcsnicmp(a2, L"\\SystemRoot\\", 0xCuLL) )
    {
      v10 = RtlDosPathNameToNtPathName_U_WithStatus(a2, &DestinationString, 0LL, 0LL);
      v6 = v10;
      if ( v10 < 0 )
      {
        v19 = v10;
        v11 = "RtlDosPathNameToNtPathName_U_WithStatus failed for %S [%x]";
        v12 = 151LL;
LABEL_11:
        AslLogCallPrintf(
          1LL,
          (__int64)"AslFileMappingCreate",
          v12,
          (__int64)v11,
          a2,
          v19,
          *(_QWORD *)&DestinationString.Length);
        goto LABEL_23;
      }
    }
    v13 = RtlFileMapInitializeByNtPath(v5 + 8, &DestinationString);
    v6 = v13;
    if ( v13 >= 0 )
    {
      v7 = ZwQueryInformationFile(*(HANDLE *)(v5 + 8), &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        *(_QWORD *)(v5 + 24) = *((_QWORD *)&FileInformation + 1);
        *(_DWORD *)(v5 + 56) = (*((_QWORD *)&FileInformation + 1) != 0LL) + 1;
        *a1 = v5;
        goto LABEL_25;
      }
      v8 = "NtQueryInformationFile failed [%x]";
      v9 = 186LL;
      goto LABEL_22;
    }
    if ( !AslFileNotFound(v13) )
    {
      v15 = (unsigned int)(v14 + 1073741805);
      if ( (unsigned int)v15 > 0x30 || (v16 = 0x1000000008001LL, !_bittest64(&v16, v15)) )
      {
        if ( v6 != -1073741638 )
        {
          v19 = v6;
          v11 = "RtlFileMapInitializeByFilePath failed %S [%x]";
          v12 = 164LL;
          goto LABEL_11;
        }
      }
      AslLogCallPrintf(
        3LL,
        (__int64)"AslFileMappingCreate",
        166LL,
        (__int64)"RtlFileMapInitializeByFilePath failed %S [%x]",
        a2,
        v6);
    }
LABEL_23:
    AslFileMappingDelete(v5);
    goto LABEL_25;
  }
  v6 = -1073741801;
LABEL_25:
  if ( DestinationString.Buffer != a2 )
  {
    RtlFreeUnicodeString(&DestinationString);
  }
  return v6;
}
