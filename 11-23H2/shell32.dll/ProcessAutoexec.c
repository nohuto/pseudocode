/*
 * XREFs of ProcessAutoexec
 * Callers:
 *     RegenerateUserEnvironment
 * Callees:
 *     __security_check_cookie
 *     ProcessCommand
 *     StrTokEx
 */

__int64 __fastcall ProcessAutoexec(PWSTR *Environment)
{
  unsigned __int8 *v2; // rdi
  unsigned int v3; // ebp
  UINT v4; // ebx
  HANDLE FileW; // rsi
  DWORD FileSize; // eax
  DWORD v8; // ebx
  unsigned __int8 *v9; // rax
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // dl
  unsigned __int8 *v12; // rax
  unsigned __int8 v13; // dl
  const CHAR *v14; // rbx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int8 *v16; // [rsp+48h] [rbp-50h] BYREF
  int v17; // [rsp+50h] [rbp-48h] BYREF
  WCHAR FileName[16]; // [rsp+58h] [rbp-40h] BYREF

  v2 = 0LL;
  v17 = 854566;
  wcscpy(FileName, L"c:\\autoexec.bat");
  v3 = 0;
  v4 = SetErrorMode(0x8001u);
  FileW = CreateFileW(FileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  SetErrorMode(v4);
  if ( FileW == (HANDLE)-1LL )
  {
    return 0LL;
  }
  FileSize = GetFileSize(FileW, 0LL);
  v8 = FileSize;
  if ( FileSize != -1 )
  {
    v9 = (unsigned __int8 *)LocalAlloc(0x40u, FileSize + 1);
    v16 = v9;
    v2 = v9;
    if ( v9 )
    {
      v3 = ReadFile(FileW, v9, v8, &NumberOfBytesRead, 0LL);
      if ( v3 )
      {
        v2[NumberOfBytesRead] = 0;
LABEL_27:
        while ( 1 )
        {
          v12 = StrTokEx(&v16, (unsigned __int8 *)&v17);
          if ( !v12 )
          {
            break;
          }
          v10 = *v12;
          if ( *v12 )
          {
            v11 = *v12;
            do
            {
              v10 = v11;
              if ( v11 != 32 )
              {
                break;
              }
              v10 = *++v12;
              v11 = *v12;
            }
            while ( *v12 );
          }
          v13 = v10;
          if ( v10 == 64 )
          {
            v13 = v12[1];
          }
          v14 = (const CHAR *)(v12 + 1);
          if ( v10 != 64 )
          {
            v14 = (const CHAR *)v12;
          }
          while ( v13 == 32 )
          {
            v13 = *++v14;
          }
          if ( !_strnicmp(v14, "Path", 4uLL) )
          {
            ProcessCommand(v14, Environment);
          }
          if ( !_strnicmp(v14, "SET", 3uLL) )
          {
            while ( *v14 )
            {
              if ( *v14 == 32 )
              {
                ProcessCommand(v14, Environment);
                goto LABEL_27;
              }
              ++v14;
            }
          }
        }
      }
    }
  }
  CloseHandle(FileW);
  if ( v2 )
  {
    LocalFree(v2);
  }
  return v3;
}
