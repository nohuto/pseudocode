/*
 * XREFs of SHCreateDataFileForUser @ 0x18063E7F4
 * Callers:
 *     SHSetPictureIntoDataFileForUser @ 0x18063F224 (SHSetPictureIntoDataFileForUser.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x18063D58C (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x18063D724 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 *     SHDeleteDataFileForUser @ 0x18063ED04 (SHDeleteDataFileForUser.c)
 */

__int64 __fastcall SHCreateDataFileForUser(char *a1, __int64 a2, _QWORD *a3)
{
  signed int UserPicturePath; // ebx
  WCHAR *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rsi
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // r9
  WCHAR v15; // r8
  WCHAR *v16; // rax
  __int64 v17; // rdx
  WCHAR *v18; // rax
  __int64 v19; // r8
  WCHAR *v20; // rcx
  __int64 v21; // rdi
  WCHAR v22; // ax
  WCHAR *v23; // rax
  HANDLE v24; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR FileName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+280h] [rbp+180h] BYREF

  UserPicturePath = -2147024809;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( a1 )
      {
        *a3 = 0LL;
        UserPicturePath = SHAcctAccountName2DataFileName(a1, (char *)StringSecurityDescriptor);
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = SHAcctGetUserPicturePath(FileName);
          if ( UserPicturePath >= 0 )
          {
            v7 = FileName;
            v8 = 260LL;
            do
            {
              if ( !*v7 )
                break;
              ++v7;
              --v8;
            }
            while ( v8 );
            v9 = (260 - v8) & -(__int64)(v8 != 0);
            UserPicturePath = v8 == 0 ? 0x80070057 : 0;
            v10 = 2147483646LL;
            if ( v8 )
            {
              v11 = &FileName[v9];
              v12 = 260 - v9;
              if ( v9 != 260 )
              {
                v13 = 2147483646LL;
                v14 = (char *)((char *)L"\\" - (char *)v11);
                do
                {
                  if ( !v13 )
                    break;
                  v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
                  if ( !v15 )
                    break;
                  *v11 = v15;
                  --v13;
                  ++v11;
                  --v12;
                }
                while ( v12 );
              }
              v16 = v11 - 1;
              if ( v12 )
                v16 = v11;
              UserPicturePath = v12 == 0 ? 0x8007007A : 0;
              *v16 = 0;
            }
            if ( UserPicturePath >= 0 )
            {
              UserPicturePath = StringCchCatW(FileName, 260LL, (char *)StringSecurityDescriptor);
              if ( UserPicturePath >= 0 )
              {
                v17 = 260LL;
                v18 = FileName;
                do
                {
                  if ( !*v18 )
                    break;
                  ++v18;
                  --v17;
                }
                while ( v17 );
                v19 = (260 - v17) & -(__int64)(v17 != 0);
                UserPicturePath = v17 == 0 ? 0x80070057 : 0;
                if ( v17 )
                {
                  v20 = &FileName[v19];
                  v21 = 260 - v19;
                  if ( 260 != v19 )
                  {
                    v17 = (char *)L".dat" - (char *)v20;
                    do
                    {
                      if ( !v10 )
                        break;
                      v22 = *(WCHAR *)((char *)v20 + v17);
                      if ( !v22 )
                        break;
                      *v20 = v22;
                      --v10;
                      ++v20;
                      --v21;
                    }
                    while ( v21 );
                  }
                  v23 = v20 - 1;
                  if ( v21 )
                    v23 = v20;
                  UserPicturePath = v21 == 0 ? 0x8007007A : 0;
                  *v23 = 0;
                }
                if ( UserPicturePath >= 0 )
                {
                  UserPicturePath = SHDeleteDataFileForUser(a1, v17, v19);
                  if ( UserPicturePath >= 0 )
                  {
                    SecurityDescriptor = 0LL;
                    UserPicturePath = StringCchPrintfW(
                                        StringSecurityDescriptor,
                                        256LL,
                                        L"D:(A;;FA;;;SY)(A;;FA;;;BA)(A;;FRFWSD;;;%s)",
                                        a2);
                    if ( UserPicturePath >= 0 )
                    {
                      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
                             StringSecurityDescriptor,
                             1u,
                             &SecurityDescriptor,
                             0LL)
                        || (UserPicturePath = ResultFromKnownLastError(), UserPicturePath >= 0) )
                      {
                        *(_QWORD *)&SecurityAttributes.nLength = 24LL;
                        *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
                        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
                        v24 = CreateFileW(FileName, 2u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
                        if ( v24 == (HANDLE)-1LL )
                          UserPicturePath = ResultFromKnownLastError();
                        else
                          *a3 = v24;
                        LocalFree(SecurityDescriptor);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
