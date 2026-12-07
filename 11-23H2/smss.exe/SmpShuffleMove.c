/*
 * XREFs of SmpShuffleMove
 * Callers:
 *     SmpProcessFileRenames
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpCheckDirectoryWritable
 *     SmpCheckFolderForRedirections
 *     SmpGetParentDirectory
 *     SmpOpenTargetFile
 *     SmpQueryFileExists
 *     SmpRenameTargetFile
 */

__int64 __fastcall SmpShuffleMove(UNICODE_STRING *a1, void *a2, char a3)
{
  int ParentDirectory; // ebx
  int v7; // esi
  __int64 v9; // [rsp+28h] [rbp-D8h]
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v11; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v14; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES v16; // [rsp+80h] [rbp-80h] BYREF
  wchar_t pszDest[264]; // [rsp+B0h] [rbp-50h] BYREF

  Handle = 0LL;
  UnicodeString.Buffer = 0LL;
  v11 = (HANDLE)-1LL;
  if ( a3 != 1 || SmpCheckFolderForRedirections(&a1->Length, &v11) )
  {
    ParentDirectory = SmpGetParentDirectory((__int64)a1, (__int64)&v14);
    if ( ParentDirectory >= 0 )
    {
      ParentDirectory = SmpCheckDirectoryWritable(&v14);
      if ( ParentDirectory >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)SmpTempFilesDir.Buffer + 4);
        v7 = 0;
        while ( 1 )
        {
          LODWORD(v9) = (unsigned __int16)(v7
                                         + ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24));
          ParentDirectory = RtlStringCbPrintfW(
                              pszDest,
                              0x208uLL,
                              L"%s\\%s%4.4x.tmp",
                              DestinationString.Buffer,
                              L"SMSS-PFRO",
                              v9);
          if ( ParentDirectory < 0 )
          {
            break;
          }
          if ( !RtlDosPathNameToNtPathName_U(pszDest, &NtPathName, 0LL, 0LL) )
          {
            goto LABEL_11;
          }
          if ( !SmpQueryFileExists(&NtPathName) )
          {
            v16.RootDirectory = 0LL;
            UnicodeString = NtPathName;
            v16.Length = 48;
            v16.Attributes = OBJ_CASE_INSENSITIVE;
            v16.ObjectName = a1;
            *(_OWORD *)&v16.SecurityDescriptor = 0LL;
            ParentDirectory = SmpOpenTargetFile(&Handle, 0x110000u, &v16, 1, 3u);
            if ( ParentDirectory >= 0 )
            {
              ParentDirectory = SmpRenameTargetFile((const void **)&UnicodeString, Handle, 1, a3);
              if ( ParentDirectory >= 0 )
              {
                ParentDirectory = SmpRenameTargetFile((const void **)a1, a2, 1, a3);
                if ( ParentDirectory >= 0 )
                {
                  ParentDirectory = 0;
                }
                else
                {
                  SmpRenameTargetFile((const void **)a1, Handle, 1, a3);
                }
              }
            }
            break;
          }
          RtlFreeUnicodeString(&NtPathName);
          if ( (unsigned int)++v7 >= 0x64 )
          {
LABEL_11:
            ParentDirectory = -1073741823;
            break;
          }
        }
      }
    }
  }
  else
  {
    ParentDirectory = -1073740533;
  }
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v11 != (HANDLE)-1LL )
  {
    NtClose(v11);
  }
  return (unsigned int)ParentDirectory;
}
