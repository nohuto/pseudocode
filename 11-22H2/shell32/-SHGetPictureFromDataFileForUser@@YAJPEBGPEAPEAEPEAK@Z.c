/*
 * XREFs of ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z @ 0x18063D798
 * Callers:
 *     SHGetUserPictureBytes @ 0x18063EF48 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x18063D58C (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x18063D724 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SHGetPictureFromDataFileForUser(char *a1, unsigned __int8 **a2, unsigned int *a3)
{
  signed int UserPicturePath; // ebx
  WCHAR *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // r8
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r9
  WCHAR v14; // r8
  WCHAR *v15; // rax
  __int64 v16; // rdx
  WCHAR *v17; // rax
  __int64 v18; // r8
  WCHAR *v19; // rcx
  __int64 v20; // rdi
  char *v21; // rax
  WCHAR v22; // dx
  WCHAR *v23; // rax
  HANDLE FileW; // rax
  void *v25; // r14
  DWORD FileSize; // eax
  DWORD v27; // edi
  void *v28; // rcx
  unsigned __int8 *v29; // rsi
  signed int v30; // eax
  signed int LastError; // eax
  DWORD FileSizeHigh; // [rsp+40h] [rbp-C0h] BYREF
  DWORD NumberOfBytesRead; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-B0h] BYREF
  char v37[528]; // [rsp+260h] [rbp+160h] BYREF

  UserPicturePath = SHAcctAccountName2DataFileName(a1, v37);
  if ( UserPicturePath >= 0 )
  {
    UserPicturePath = SHAcctGetUserPicturePath(FileName);
    if ( UserPicturePath >= 0 )
    {
      v6 = FileName;
      v7 = 260LL;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v7;
      }
      while ( v7 );
      v8 = 2147483646LL;
      v9 = (260 - v7) & -(__int64)(v7 != 0);
      UserPicturePath = v7 == 0 ? 0x80070057 : 0;
      if ( v7 )
      {
        v10 = &FileName[v9];
        v11 = 260 - v9;
        if ( v9 != 260 )
        {
          v12 = 2147483646LL;
          v13 = (char *)((char *)L"\\" - (char *)v10);
          do
          {
            if ( !v12 )
              break;
            v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
            if ( !v14 )
              break;
            *v10 = v14;
            --v12;
            ++v10;
            --v11;
          }
          while ( v11 );
        }
        v15 = v10 - 1;
        if ( v11 )
          v15 = v10;
        UserPicturePath = v11 == 0 ? 0x8007007A : 0;
        *v15 = 0;
      }
      if ( UserPicturePath >= 0 )
      {
        UserPicturePath = StringCchCatW(FileName, 260LL, v37);
        if ( UserPicturePath >= 0 )
        {
          v16 = 260LL;
          v17 = FileName;
          do
          {
            if ( !*v17 )
              break;
            ++v17;
            --v16;
          }
          while ( v16 );
          v18 = (260 - v16) & -(__int64)(v16 != 0);
          UserPicturePath = v16 == 0 ? 0x80070057 : 0;
          if ( v16 )
          {
            v19 = &FileName[v18];
            v20 = 260 - v18;
            if ( 260 != v18 )
            {
              v21 = (char *)((char *)L".dat" - (char *)v19);
              do
              {
                if ( !v8 )
                  break;
                v22 = *(WCHAR *)((char *)v19 + (_QWORD)v21);
                if ( !v22 )
                  break;
                *v19 = v22;
                --v8;
                ++v19;
                --v20;
              }
              while ( v20 );
            }
            v23 = v19 - 1;
            if ( v20 )
              v23 = v19;
            UserPicturePath = v20 == 0 ? 0x8007007A : 0;
            *v23 = 0;
          }
          if ( UserPicturePath >= 0 )
          {
            FileW = CreateFileW(FileName, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
            v25 = FileW;
            if ( FileW == (HANDLE)-1LL )
            {
              LastError = GetLastError();
              UserPicturePath = LastError;
              if ( LastError > 0 )
                return (unsigned __int16)LastError | 0x80070000;
            }
            else
            {
              FileSizeHigh = 0;
              FileSize = GetFileSize(FileW, &FileSizeHigh);
              v27 = FileSize;
              if ( FileSizeHigh || (v28 = (void *)(FileSize - 1), (unsigned int)v28 > 0xFFFFFFFD) )
              {
                UserPicturePath = -2147023890;
              }
              else
              {
                UserPicturePath = CTLocalAllocPolicy::Alloc(v28, 64, FileSize, &lpBuffer);
                if ( UserPicturePath >= 0 )
                {
                  v29 = (unsigned __int8 *)lpBuffer;
                  if ( ReadFile(v25, lpBuffer, v27, &NumberOfBytesRead, 0LL) )
                  {
                    if ( NumberOfBytesRead == v27 )
                    {
                      *a2 = v29;
                      v29 = 0LL;
                      *a3 = v27;
                    }
                    else
                    {
                      UserPicturePath = -2147467259;
                    }
                  }
                  else
                  {
                    v30 = GetLastError();
                    UserPicturePath = v30;
                    if ( v30 > 0 )
                      UserPicturePath = (unsigned __int16)v30 | 0x80070000;
                  }
                  LocalFree(v29);
                }
              }
              CloseHandle(v25);
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
