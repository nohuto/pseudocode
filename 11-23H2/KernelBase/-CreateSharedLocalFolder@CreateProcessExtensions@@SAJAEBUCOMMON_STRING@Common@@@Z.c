/*
 * XREFs of ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x18015EB74
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001F530 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18015B4FC (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x18015EE58 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 */

int __fastcall CreateProcessExtensions::CreateSharedLocalFolder(const struct Common::COMMON_STRING *a1)
{
  WCHAR *v2; // rcx
  int v3; // edx
  signed int v4; // ebx
  unsigned __int16 *v5; // r9
  bool v6; // sf
  int result; // eax
  int v8; // eax
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  unsigned __int16 *v11; // r9
  Common *v12; // rdi
  Common *v13; // rcx
  signed int SystemMetadataPathForPackageFamily; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  Common *v18; // rax
  unsigned __int64 v19; // rax
  char *v20; // rdx
  unsigned __int64 v21; // rcx
  signed __int64 v22; // r9
  __int16 v23; // ax
  char *v24; // rax
  int SharedLocalFolder; // eax
  unsigned __int64 v26; // r9
  unsigned __int16 v27; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v28[12]; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int v29[4]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR v30[72]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v31[30]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  *(_DWORD *)&v28[4] = 65;
  *(_DWORD *)v28 = 0;
  LOBYTE(v27) = 0;
  memset_0(v31, 0, sizeof(v31));
  v2 = (WCHAR *)*((_QWORD *)a1 + 1);
  v29[0] = 240;
  v4 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         v2,
         v3,
         v29,
         v31);
  if ( !v4 )
    v4 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
           v31,
           &v28[4],
           v30);
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v4 = (unsigned __int16)v4 | 0x80070000;
    v6 = v4 < 0;
  }
  if ( v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22D,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v4);
    return v4;
  }
  result = ARI::Internal::GetSystemMetadataPathForPackageFamily(v30, (unsigned __int16 *)v28, 0LL, v5);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result == -2147024774 )
  {
    v8 = *(_DWORD *)v28;
    if ( !*(_DWORD *)v28 )
      return -2147024809;
    *(_DWORD *)&v28[8] = 0;
    *(_QWORD *)v28 = (unsigned int)(*(_DWORD *)v28 + 13);
    v9 = (unsigned int)(v8 + 13);
    v10 = 2 * v9;
    if ( !is_mul_ok(v9, 2uLL) )
      v10 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v10, (void **)&v28[4]);
    v12 = *(Common **)&v28[4];
    if ( !*(_QWORD *)&v28[4] )
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23A,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL);
      v13 = 0LL;
LABEL_48:
      Common::GlobalHeap::Free(v13);
      return v4;
    }
    SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                           v30,
                                           (unsigned __int16 *)v28,
                                           *(char **)&v28[4],
                                           v11);
    v4 = SystemMetadataPathForPackageFamily;
    if ( SystemMetadataPathForPackageFamily > 0 )
      v4 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
    if ( v4 >= 0 )
    {
      if ( v9 - 1 > 0x7FFFFFFE )
      {
        v4 = -2147024809;
      }
      else
      {
        v17 = v9;
        v18 = v12;
        do
        {
          if ( !*(_WORD *)v18 )
            break;
          v18 = (Common *)((char *)v18 + 2);
          --v17;
        }
        while ( v17 );
        v4 = v17 == 0 ? 0x80070057 : 0;
        if ( v17 )
          v19 = v9 - v17;
        else
          v19 = 0LL;
        if ( v17 )
        {
          v20 = (char *)v12 + 2 * v19;
          v21 = v9 - v19;
          if ( v9 != v19 )
          {
            v15 = 2147483646LL;
            v22 = (char *)L"\\SharedLocal" - v20;
            do
            {
              if ( !v15 )
                break;
              v23 = *(_WORD *)&v20[v22];
              if ( !v23 )
                break;
              *(_WORD *)v20 = v23;
              --v15;
              v20 += 2;
              --v21;
            }
            while ( v21 );
          }
          v24 = v20 - 2;
          if ( v21 )
            v24 = v20;
          v4 = v21 == 0 ? 0x8007007A : 0;
          *(_WORD *)v24 = 0;
        }
        if ( v4 >= 0 )
        {
          SharedLocalFolder = Common::DirectoryExists(v12, &v27, (bool *)v15);
          v4 = SharedLocalFolder;
          if ( SharedLocalFolder >= 0 )
          {
            if ( (_BYTE)v27
              || (SharedLocalFolder = AppxCreateSharedLocalFolder(*((_QWORD *)a1 + 1)),
                  v4 = SharedLocalFolder,
                  SharedLocalFolder >= 0) )
            {
              Common::GlobalHeap::Free(v12);
              return -2147024774;
            }
            v16 = 581LL;
          }
          else
          {
            v16 = 576LL;
          }
          v26 = (unsigned int)SharedLocalFolder;
          goto LABEL_47;
        }
      }
      v16 = 573LL;
    }
    else
    {
      v16 = 572LL;
    }
    v26 = (unsigned int)v4;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)v26);
    v13 = v12;
    goto LABEL_48;
  }
  return result;
}
