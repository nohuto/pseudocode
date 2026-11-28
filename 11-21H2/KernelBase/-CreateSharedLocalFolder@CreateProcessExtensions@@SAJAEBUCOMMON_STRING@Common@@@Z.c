/*
 * XREFs of ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1801303D4
 * Callers:
 *     AppXPreCreationExtension @ 0x1800085A0 (AppXPreCreationExtension.c)
 * Callees:
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000A4B0 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180037B50 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x18013069C (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 */

int __fastcall CreateProcessExtensions::CreateSharedLocalFolder(const struct Common::COMMON_STRING *a1)
{
  WCHAR *v2; // rcx
  int v3; // edx
  int v4; // ebx
  unsigned __int16 *v5; // r9
  bool v6; // sf
  int result; // eax
  int v8; // edi
  int v9; // eax
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  unsigned __int16 *v12; // r9
  Common *v13; // r14
  signed int v14; // ebx
  __int64 v15; // rdx
  signed int SystemMetadataPathForPackageFamily; // eax
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  Common *v19; // rax
  unsigned __int64 v20; // rax
  char *v21; // rdx
  unsigned __int64 v22; // rcx
  signed __int64 v23; // r9
  __int16 v24; // ax
  char *v25; // rax
  int v26; // eax
  unsigned __int64 v27; // r9
  int SharedLocalFolder; // eax
  unsigned __int16 v29[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v30[12]; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int v31[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v32[72]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v33[60]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  *(_DWORD *)&v30[4] = 65;
  *(_DWORD *)v30 = 0;
  LOBYTE(v29[0]) = 0;
  memset_0(v33, 0, sizeof(v33));
  v2 = (WCHAR *)*((_QWORD *)a1 + 1);
  v31[0] = 240;
  v4 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         v2,
         v3,
         v31,
         v33);
  if ( !v4 )
    v4 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
           (__int64)v33,
           &v30[4],
           v32);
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
      (void *)0x211,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v4);
    return v4;
  }
  result = ARI::Internal::GetSystemMetadataPathForPackageFamily(v32, (unsigned __int16 *)v30, 0LL, v5);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  v8 = -2147024774;
  if ( result == -2147024774 )
  {
    v9 = *(_DWORD *)v30;
    if ( !*(_DWORD *)v30 )
      return -2147024809;
    *(_DWORD *)&v30[8] = 0;
    *(_QWORD *)v30 = (unsigned int)(*(_DWORD *)v30 + 13);
    v10 = (unsigned int)(v9 + 13);
    v11 = 2 * v10;
    if ( !is_mul_ok(v10, 2uLL) )
      v11 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v11, (void **)&v30[4]);
    v13 = *(Common **)&v30[4];
    if ( *(_QWORD *)&v30[4] )
    {
      SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                             v32,
                                             (unsigned __int16 *)v30,
                                             *(unsigned int **)&v30[4],
                                             v12);
      v14 = SystemMetadataPathForPackageFamily;
      if ( SystemMetadataPathForPackageFamily > 0 )
        v14 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
      if ( v14 >= 0 )
      {
        if ( v10 - 1 > 0x7FFFFFFE )
        {
          v14 = -2147024809;
        }
        else
        {
          v18 = v10;
          v19 = v13;
          do
          {
            if ( !*(_WORD *)v19 )
              break;
            v19 = (Common *)((char *)v19 + 2);
            --v18;
          }
          while ( v18 );
          v14 = v18 == 0 ? 0x80070057 : 0;
          if ( v18 )
            v20 = v10 - v18;
          else
            v20 = 0LL;
          if ( v18 )
          {
            v21 = (char *)v13 + 2 * v20;
            v22 = v10 - v20;
            if ( v10 != v20 )
            {
              v17 = 2147483646LL;
              v23 = (char *)L"\\SharedLocal" - v21;
              do
              {
                if ( !v17 )
                  break;
                v24 = *(_WORD *)&v21[v23];
                if ( !v24 )
                  break;
                *(_WORD *)v21 = v24;
                --v17;
                v21 += 2;
                --v22;
              }
              while ( v22 );
            }
            v25 = v21 - 2;
            if ( v22 )
              v25 = v21;
            *(_WORD *)v25 = 0;
            v14 = v22 == 0 ? 0x8007007A : 0;
            if ( v22 )
            {
              v26 = Common::DirectoryExists(v13, v29, (bool *)v17);
              v14 = v26;
              if ( v26 >= 0 )
              {
                if ( LOBYTE(v29[0]) )
                  goto LABEL_45;
                SharedLocalFolder = AppxCreateSharedLocalFolder(*((_QWORD *)a1 + 1));
                v14 = SharedLocalFolder;
                if ( SharedLocalFolder >= 0 )
                  goto LABEL_45;
                v27 = (unsigned int)SharedLocalFolder;
                v15 = 553LL;
              }
              else
              {
                v27 = (unsigned int)v26;
                v15 = 548LL;
              }
LABEL_44:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v15,
                (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                (const char *)v27);
              v8 = v14;
LABEL_45:
              Common::GlobalHeap::Free(v13);
              return v8;
            }
          }
        }
        v15 = 545LL;
      }
      else
      {
        v15 = 544LL;
      }
    }
    else
    {
      v14 = -2147024882;
      v15 = 542LL;
    }
    v27 = (unsigned int)v14;
    goto LABEL_44;
  }
  return result;
}
