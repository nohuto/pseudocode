/*
 * XREFs of AslFileMappingCreate
 * Callers:
 *     SdbGetDatabaseMatch
 *     SdbOpenDatabaseEx
 *     SdbpCheckKObject
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     __security_check_cookie
 *     AslAlloc
 *     AslFileMappingDelete
 *     AslFileNotFound
 *     AslLogCallPrintf
 *     AslpFileMappingGetFileKind
 *     AslStringDuplicate
 *     RtlFileMapInitializeByNtPath
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     ZwQueryInformationFile
 */

__int64 __fastcall AslFileMappingCreate(wchar_t ***a1, const WCHAR *a2, void *a3, wchar_t *a4, wchar_t *a5)
{
  __int64 v9; // rcx
  wchar_t **v10; // rax
  wchar_t **v11; // rdi
  int v12; // eax
  unsigned int v13; // ebx
  void *v14; // rax
  HANDLE *v15; // rsi
  int v16; // eax
  int FileKind; // eax
  const char *v19; // r9
  __int64 v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  FILE_INFORMATION_CLASS FileInformationClass[2]; // [rsp+20h] [rbp-50h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-30h] BYREF
  __int128 FileInformation; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+60h] [rbp-10h]

  v29 = 0LL;
  FileInformation = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  if ( !a2 || !*a2 || !a1 )
  {
    return 3221225485LL;
  }
  *a1 = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  v10 = (wchar_t **)AslAlloc(v9, 0x58uLL);
  v11 = v10;
  if ( !v10 )
  {
    v13 = -1073741801;
    goto LABEL_18;
  }
  v12 = AslStringDuplicate(v10, a2);
  v13 = v12;
  if ( v12 < 0 )
  {
    v19 = "AslStringDuplicate failed [%x]";
    v20 = 121LL;
LABEL_27:
    FileInformationClass[0] = v12;
    AslLogCallPrintf(1LL, (__int64)"AslFileMappingCreate", v20, (__int64)v19, *(_QWORD *)FileInformationClass);
    goto LABEL_22;
  }
  v14 = 0LL;
  if ( a3 != (void *)-1LL )
  {
    v14 = a3;
  }
  v15 = (HANDLE *)(v11 + 1);
  if ( v14 )
  {
    *(_OWORD *)v15 = 0LL;
    *(_OWORD *)(v11 + 3) = 0LL;
    *(_OWORD *)(v11 + 5) = 0LL;
    v11[7] = 0LL;
    *((_BYTE *)v11 + 56) = 0;
    *v15 = v14;
  }
  else
  {
    v16 = RtlFileMapInitializeByNtPath((__int64)(v11 + 1), &DestinationString);
    v13 = v16;
    if ( v16 < 0 )
    {
      if ( !AslFileNotFound(v16) )
      {
        v21 = v13 + 1073741805;
        if ( (unsigned int)v21 <= 0x30 && (v22 = 0x1000000008001LL, _bittest64(&v22, v21)) || v13 == -1073741638 )
        {
          v23 = 161LL;
          v24 = 3LL;
        }
        else
        {
          v23 = 159LL;
          v24 = 1LL;
        }
        AslLogCallPrintf(
          v24,
          (__int64)"AslFileMappingCreate",
          v23,
          (__int64)"RtlFileMapInitializeByFilePath failed %S [%x]",
          a2,
          v13);
      }
      goto LABEL_22;
    }
  }
  v12 = ZwQueryInformationFile(*v15, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
  v13 = v12;
  if ( v12 < 0 )
  {
    v19 = "NtQueryInformationFile failed [%x]";
    v20 = 181LL;
    goto LABEL_27;
  }
  if ( a4 )
  {
    v11[5] = a5;
    *((_BYTE *)v11 + 59) = 1;
    v11[4] = a4;
  }
  v11[3] = (wchar_t *)*((_QWORD *)&FileInformation + 1);
  if ( a4 )
  {
    if ( *((_QWORD *)&FileInformation + 1) )
    {
      FileKind = AslpFileMappingGetFileKind(v11 + 1, (int *)v11 + 16);
      if ( FileKind < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"AslFileMappingCreate",
          213LL,
          (__int64)"AslpFileMappingGetFileKind failed %S [%x]",
          *v11,
          FileKind);
        *((_DWORD *)v11 + 16) = 3;
      }
      goto LABEL_17;
    }
    AslLogCallPrintf(
      1LL,
      (__int64)"AslFileMappingCreate",
      206LL,
      (__int64)"File size is 0 bytes yet ImageViewBase was present");
    v13 = -1073741811;
LABEL_22:
    AslFileMappingDelete((PVOID *)v11);
    goto LABEL_18;
  }
  *((_DWORD *)v11 + 16) = (*((_QWORD *)&FileInformation + 1) != 0LL) + 1;
LABEL_17:
  *a1 = v11;
  v13 = 0;
LABEL_18:
  if ( DestinationString.Buffer != a2 )
  {
    RtlFreeUnicodeString(&DestinationString);
  }
  return v13;
}
