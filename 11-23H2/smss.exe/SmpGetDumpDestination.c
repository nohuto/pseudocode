/*
 * XREFs of SmpGetDumpDestination
 * Callers:
 *     SmpCheckForCrashDump
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpDeleteFile
 *     SmpEventWriteString
 *     SmpQueryFileExists
 *     SmpQueryFileSize
 *     SmpQuerySameVolume
 *     SmpQueryVolumeFreeSpace
 */

NTSTATUS __fastcall SmpGetDumpDestination(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        PUNICODE_STRING DestinationString)
{
  __int64 v8; // rsi
  unsigned __int8 v9; // r14
  NTSTATUS result; // eax
  unsigned __int64 v11; // r15
  __int64 v12; // rcx
  NTSTATUS v13; // ebx
  int v14; // esi
  __m128i v15; // xmm0
  WCHAR *v16; // xmm0_8
  USHORT Length; // si
  __int64 OpenOptions; // [rsp+28h] [rbp-D8h]
  bool v19; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE FileHandle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING v22; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[8]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszDest[264]; // [rsp+B0h] [rbp-50h] BYREF

  v19 = 0;
  *(_QWORD *)&NtPathName.Length = 0LL;
  wcscpy(SourceString, L"?:\\");
  v8 = 0LL;
  v9 = 0;
  if ( *(_DWORD *)(a1 + 3992) == 4 )
  {
LABEL_11:
    v9 = 1;
    goto LABEL_12;
  }
  result = SmpQuerySameVolume(a3, (const UNICODE_STRING *)a2, &v19);
  if ( result < 0 )
  {
    return result;
  }
  if ( !v19 )
  {
    if ( *(_DWORD *)(a2 + 16) )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)a2;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtOpenFile(
             &FileHandle,
             0x100080u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE) >= 0 )
      {
        SmpQueryFileSize(FileHandle, &NtPathName);
        NtClose(FileHandle);
        v8 = *(_QWORD *)&NtPathName.Length;
      }
    }
    goto LABEL_11;
  }
  if ( SmpQueryFileExists((const UNICODE_STRING *)a2) )
  {
    if ( !*(_DWORD *)(a2 + 16) )
    {
      return STATUS_UNSUCCESSFUL;
    }
    SmpDeleteFile((const UNICODE_STRING *)a2);
  }
LABEL_12:
  v11 = *(_QWORD *)(a1 + 4000);
  result = SmpQueryVolumeFreeSpace((__m128i *)a2, &NtPathName);
  v13 = result;
  if ( result < 0 )
  {
    return result;
  }
  if ( v11 >= v8 + *(_QWORD *)&NtPathName.Length )
  {
    v15 = *(__m128i *)a2;
    *(_QWORD *)&NtPathName.Length = *(_QWORD *)a2;
    v16 = (WCHAR *)_mm_srli_si128(v15, 8).m128i_u64[0];
    NtPathName.Buffer = v16;
    if ( v16 )
    {
      Length = NtPathName.Length;
      if ( NtPathName.Length >= 8u && RtlCompareMemory(v16, L"\\??\\", 8uLL) == 8 )
      {
        NtPathName.Buffer = v16 + 4;
        NtPathName.Length = Length - 8;
      }
    }
    SmpEventWriteString(v12, &NtPathName.Length);
LABEL_29:
    v13 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_30;
  }
  if ( v9 )
  {
    RtlInitUnicodeString(&v22, SourceString);
    SourceString[0] = *(_WORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    v14 = 0;
    while ( 1 )
    {
      LODWORD(OpenOptions) = (unsigned __int16)(v14
                                              + ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24));
      v13 = RtlStringCbPrintfW(pszDest, 0x208uLL, L"%s\\%s%4.4x.tmp", v22.Buffer, L"DUMP", OpenOptions);
      if ( v13 < 0 )
      {
        goto LABEL_30;
      }
      if ( !RtlDosPathNameToNtPathName_U(pszDest, &NtPathName, 0LL, 0LL) )
      {
        goto LABEL_22;
      }
      if ( !SmpQueryFileExists(&NtPathName) )
      {
        v13 = 0;
        *DestinationString = NtPathName;
        goto LABEL_30;
      }
      RtlFreeUnicodeString(&NtPathName);
      if ( (unsigned int)++v14 >= 0x64 )
      {
LABEL_22:
        v13 = STATUS_UNSUCCESSFUL;
        goto LABEL_30;
      }
    }
  }
  if ( !RtlCreateUnicodeString(DestinationString, *(PCWSTR *)(a2 + 8)) )
  {
    goto LABEL_29;
  }
LABEL_30:
  *(_DWORD *)(a2 + 20) = v9;
  return v13;
}
