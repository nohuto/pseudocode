/*
 * XREFs of RtlpFileIsWin32WithRCManifest
 * Callers:
 *     RtlGetFileMUIPath
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpSearchResourceSection_U
 *     NtClose
 *     NtCreateSection
 *     NtUnmapViewOfSection
 *     RtlDosPathNameToRelativeNtPathName_U
 *     RtlFreeHeap
 *     RtlImageNtHeader
 *     RtlReleaseRelativeName
 *     ZwCreateFile
 *     ZwMapViewOfSection
 */

char __fastcall RtlpFileIsWin32WithRCManifest(const WCHAR *a1)
{
  char v1; // di
  char v2; // si
  wchar_t *Buffer; // rbx
  unsigned __int64 ContainingDirectory; // rdx
  NTSTATUS v5; // r14d
  NTSTATUS v6; // ebx
  unsigned __int64 v7; // rbx
  int v8; // eax
  PVOID BaseAddress; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+78h] [rbp-90h] BYREF
  HANDLE SectionHandle; // [rsp+80h] [rbp-88h] BYREF
  _DWORD *v14; // [rsp+88h] [rbp-80h] BYREF
  int v15; // [rsp+90h] [rbp-78h] BYREF
  ULONG_PTR ViewSize; // [rsp+98h] [rbp-70h] BYREF
  __int64 v17; // [rsp+A0h] [rbp-68h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+A8h] [rbp-60h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+B8h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v22[3]; // [rsp+118h] [rbp+10h] BYREF

  v1 = 0;
  FileHandle = 0LL;
  v2 = 0;
  BaseAddress = 0LL;
  v14 = 0LL;
  if ( RtlDosPathNameToRelativeNtPathName_U(a1, &NtFileName, 0LL, &RelativeName) )
  {
    Buffer = NtFileName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = (unsigned __int64)RelativeName.ContainingDirectory;
      NtFileName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.RootDirectory = (HANDLE)(ContainingDirectory & -(__int64)(Buffer != 0LL));
    ObjectAttributes.ObjectName = &NtFileName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = ZwCreateFile(
           &FileHandle,
           0x80100080,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0,
           FILE_SHARE_READ|FILE_SHARE_DELETE,
           FILE_OPEN,
           0,
           0LL,
           0);
    if ( Buffer )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    }
    if ( v5 >= 0 )
    {
      v2 = 1;
      if ( NtCreateSection(&SectionHandle, 0xF0005u, 0LL, 0LL, 2u, 0x8000000u, FileHandle) >= 0 )
      {
        SectionOffset.QuadPart = 0LL;
        ViewSize = 0LL;
        v6 = ZwMapViewOfSection(
               SectionHandle,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               &BaseAddress,
               0LL,
               0LL,
               &SectionOffset,
               &ViewSize,
               ViewShare,
               0,
               8u);
        NtClose(SectionHandle);
        if ( v6 >= 0 )
        {
          if ( RtlImageNtHeader(BaseAddress) )
          {
            v22[0] = (unsigned __int64)L"MUI";
            v22[1] = 1LL;
            v7 = (unsigned __int64)BaseAddress | 1;
            v22[2] = 0LL;
            LdrpSearchResourceSection_U((unsigned __int64)BaseAddress | 1, v22, 3u, 0x30u, &v17);
            if ( v8 >= 0
              && (int)LdrpAccessResourceDataNoMultipleLanguage(v7, (ULONG *)v17, (unsigned __int64 *)&v14, &v15) >= 0
              && *v14 == -20054323 )
            {
              v1 = 1;
            }
          }
        }
      }
    }
  }
  if ( BaseAddress )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
  }
  if ( v2 )
  {
    NtClose(FileHandle);
  }
  return v1;
}
