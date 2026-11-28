/*
 * XREFs of SHDeleteDataFileForUser @ 0x18058FFE8
 * Callers:
 *     SHCreateDataFileForUser @ 0x18058FADC (SHCreateDataFileForUser.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x18058E860 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x18058EA0C (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x18058F764 (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 */

__int64 __fastcall SHDeleteDataFileForUser(char *a1)
{
  signed int UserPicturePath; // ebx
  WCHAR *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rsi
  __int64 v5; // r8
  WCHAR *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  char *v9; // r9
  WCHAR v10; // r8
  WCHAR *v11; // rax
  __int64 v12; // rdx
  WCHAR *v13; // rax
  __int64 v14; // r8
  WCHAR *v15; // rcx
  __int64 v16; // rdi
  char *v17; // rax
  WCHAR v18; // dx
  WCHAR *v19; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-438h] BYREF
  char v22[528]; // [rsp+230h] [rbp-228h] BYREF

  UserPicturePath = -2147024809;
  if ( a1 )
  {
    UserPicturePath = SHAcctAccountName2DataFileName(a1, v22);
    if ( UserPicturePath >= 0 )
    {
      UserPicturePath = SHAcctGetUserPicturePath(FileName);
      if ( UserPicturePath >= 0 )
      {
        v2 = FileName;
        v3 = 260LL;
        do
        {
          if ( !*v2 )
            break;
          ++v2;
          --v3;
        }
        while ( v3 );
        v4 = 2147483646LL;
        v5 = (260 - v3) & -(__int64)(v3 != 0);
        UserPicturePath = v3 == 0 ? 0x80070057 : 0;
        if ( v3 )
        {
          v6 = &FileName[v5];
          v7 = 260 - v5;
          if ( v5 != 260 )
          {
            v8 = 2147483646LL;
            v9 = (char *)((char *)L"\\" - (char *)v6);
            do
            {
              if ( !v8 )
                break;
              v10 = *(WCHAR *)((char *)v6 + (_QWORD)v9);
              if ( !v10 )
                break;
              *v6 = v10;
              --v8;
              ++v6;
              --v7;
            }
            while ( v7 );
          }
          v11 = v6 - 1;
          if ( v7 )
            v11 = v6;
          UserPicturePath = v7 == 0 ? 0x8007007A : 0;
          *v11 = 0;
        }
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = StringCchCatW(FileName, 260LL, v22);
          if ( UserPicturePath >= 0 )
          {
            v12 = 260LL;
            v13 = FileName;
            do
            {
              if ( !*v13 )
                break;
              ++v13;
              --v12;
            }
            while ( v12 );
            v14 = (260 - v12) & -(__int64)(v12 != 0);
            UserPicturePath = v12 == 0 ? 0x80070057 : 0;
            if ( v12 )
            {
              v15 = &FileName[v14];
              v16 = 260 - v14;
              if ( 260 != v14 )
              {
                v17 = (char *)((char *)L".dat" - (char *)v15);
                do
                {
                  if ( !v4 )
                    break;
                  v18 = *(WCHAR *)((char *)v15 + (_QWORD)v17);
                  if ( !v18 )
                    break;
                  *v15 = v18;
                  --v4;
                  ++v15;
                  --v16;
                }
                while ( v16 );
              }
              v19 = v15 - 1;
              if ( v16 )
                v19 = v15;
              UserPicturePath = v16 == 0 ? 0x8007007A : 0;
              *v19 = 0;
            }
            if ( UserPicturePath >= 0 && !DeleteFileW(FileName) && GetLastError() != 2 )
            {
              UserPicturePath = _TakeDeletePrivilegeOnFile(FileName);
              if ( UserPicturePath >= 0 && !DeleteFileW(FileName) )
                return (unsigned int)ResultFromKnownLastError();
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
