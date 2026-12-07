/*
 * XREFs of ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 * Callers:
 *     ?bExtendGlyphSet@@YA_NPEAPEAU_FD_GLYPHSET@@0@Z
 *     cUnicodeRangesSupported
 *     EngMultiByteToWideChar
 *     EngWideCharToMultiByte
 *     RtlMBMessageWParamCharToWCS
 *     RtlWCSMessageWParamCharToMB
 *     WCSToMBEx
 * Callees:
 *     ?ConvertToAndFromWideCharSymCP@@YAHPEAGHPEADHH@Z
 *     ?GetNlsTablePath@@YAHIPEAG@Z
 *     __security_check_cookie
 *     Feature_303007033__private_IsEnabledDeviceUsage
 *     memmove
 *     memset_0
 */

__int64 __fastcall ConvertToAndFromWideChar(
        unsigned int a1,
        unsigned __int16 *a2,
        ULONG a3,
        char *a4,
        ULONG MaxBytesInMultiByteString,
        int a6)
{
  CHAR *v9; // r15
  _CPTABLEINFO *p_CodePageTable; // rdi
  void *v11; // rsi
  Gre::Base *v12; // rcx
  NTSTATUS v13; // eax
  struct Gre::Base::SESSION_GLOBALS *v15; // r14
  __int64 v16; // rcx
  _DWORD *v17; // rbx
  unsigned __int64 v18; // rax
  ULONG v19; // edi
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  void *v22; // rdi
  ULONG BytesInUnicodeString; // [rsp+60h] [rbp-A0h] BYREF
  USHORT AnsiCodePage; // [rsp+64h] [rbp-9Ch] BYREF
  USHORT OemCodePage[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v26; // [rsp+6Ch] [rbp-94h]
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  char *v28; // [rsp+78h] [rbp-88h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  __int128 FileInformation; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-20h]
  _CPTABLEINFO CodePageTable; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR SourceString[264]; // [rsp+130h] [rbp+30h] BYREF

  v26 = a1;
  v28 = a4;
  OemCodePage[0] = 0;
  AnsiCodePage = 0;
  BytesInUnicodeString = 0;
  v9 = a4;
  p_CodePageTable = 0LL;
  v11 = 0LL;
  memset_0(&CodePageTable, 0, sizeof(CodePageTable));
  RtlGetDefaultCodePage(&AnsiCodePage, OemCodePage);
  if ( AnsiCodePage == a1 )
  {
    if ( a6 )
    {
      v13 = RtlMultiByteToUnicodeN(a2, a3, &BytesInUnicodeString, v9, MaxBytesInMultiByteString);
    }
    else
    {
      v13 = RtlUnicodeToMultiByteN(v9, MaxBytesInMultiByteString, &BytesInUnicodeString, a2, a3);
    }
    if ( v13 < 0 || (BytesInUnicodeString & 0x80000000) != 0 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  else
  {
    if ( a1 == 42 )
    {
      return ConvertToAndFromWideCharSymCP(a2, a3, v9, MaxBytesInMultiByteString, a6);
    }
    v15 = Gre::Base::Globals(v12);
    GreAcquireFastMutex(*((_QWORD *)v15 + 18));
    v17 = *(_DWORD **)(SGDGetSessionState(v16) + 32);
    if ( v26 == v17[5034] && v17[5053] == 1 )
    {
      ++v17[5052];
      p_CodePageTable = (_CPTABLEINFO *)(v17 + 5036);
    }
    GreReleaseFastMutex(*((_QWORD *)v15 + 18));
    if ( !p_CodePageTable )
    {
      if ( !(unsigned int)GetNlsTablePath(v26, (char *)SourceString) )
      {
        return 0xFFFFFFFFLL;
      }
      if ( (unsigned int)Feature_303007033__private_IsEnabledDeviceUsage() )
      {
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( SourceString[v18] );
        if ( v18 < 4 || _wcsicmp((const wchar_t *)&CodePageTable.DBCSOffsets + v18, L".nls") )
        {
          return 0xFFFFFFFFLL;
        }
      }
      FileHandle = 0LL;
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      DestinationString = 0LL;
      IoStatusBlock = 0LL;
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateFile(
             &FileHandle,
             0x100001u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0,
             FILE_SHARE_READ,
             FILE_OPEN,
             FILE_SYNCHRONOUS_IO_NONALERT,
             0LL,
             0) < 0 )
      {
        return 0xFFFFFFFFLL;
      }
      v33 = 0LL;
      FileInformation = 0LL;
      if ( ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation) >= 0 )
      {
        v19 = DWORD2(FileInformation);
        if ( DWORD2(FileInformation) )
        {
          v11 = (void *)Win32AllocPoolZInit(DWORD2(FileInformation), 1668768583LL);
          if ( v11 && ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, v11, v19, 0LL, 0LL) < 0 )
          {
            Win32FreePool(v11);
            v11 = 0LL;
          }
          v9 = v28;
        }
      }
      ZwClose(FileHandle);
      if ( !v11 )
      {
        return 0xFFFFFFFFLL;
      }
      RtlInitCodePageTable((PUSHORT)v11, &CodePageTable);
      p_CodePageTable = &CodePageTable;
    }
    if ( a6 )
    {
      v20 = RtlCustomCPToUnicodeN(p_CodePageTable, a2, a3, &BytesInUnicodeString, v9, MaxBytesInMultiByteString);
    }
    else
    {
      v20 = RtlUnicodeToCustomCPN(p_CodePageTable, v9, MaxBytesInMultiByteString, &BytesInUnicodeString, a2, a3);
    }
    if ( v20 < 0 || (BytesInUnicodeString & 0x80000000) != 0 )
    {
      BytesInUnicodeString = -1;
    }
    v21 = *((_QWORD *)v15 + 18);
    if ( p_CodePageTable == &CodePageTable )
    {
      GreAcquireFastMutex(v21);
      if ( v17[5052] )
      {
        v22 = v11;
      }
      else
      {
        v17[5034] = v26;
        memmove(v17 + 5036, p_CodePageTable, 0x40uLL);
        v22 = (void *)*((_QWORD *)v15 + 375);
        *((_QWORD *)v15 + 375) = v11;
        v17[5053] = 1;
      }
      GreReleaseFastMutex(*((_QWORD *)v15 + 18));
      if ( v22 )
      {
        Win32FreePool(v22);
      }
    }
    else
    {
      GreAcquireFastMutex(v21);
      --v17[5052];
      GreReleaseFastMutex(*((_QWORD *)v15 + 18));
    }
  }
  return BytesInUnicodeString;
}
