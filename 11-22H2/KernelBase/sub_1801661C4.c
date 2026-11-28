/*
 * XREFs of sub_1801661C4 @ 0x1801661C4
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     GetSystemMetadataPathForPackageFamily_0 @ 0x180162B4C (GetSystemMetadataPathForPackageFamily_0.c)
 *     sub_1801664A8 @ 0x1801664A8 (sub_1801664A8.c)
 */

int __fastcall sub_1801661C4(__int64 a1)
{
  WCHAR *v2; // rcx
  __int64 v3; // rdx
  int v4; // ebx
  bool v5; // sf
  int result; // eax
  int v7; // eax
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  _WORD *v10; // rdi
  void *v11; // rcx
  signed int SystemMetadataPathForPackageFamily_0; // eax
  int v13; // edx
  unsigned __int64 v14; // rcx
  _WORD *v15; // rax
  unsigned __int64 v16; // rax
  char *v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // r8
  signed __int64 v20; // r9
  __int16 v21; // ax
  char *v22; // rax
  int SharedLocalFolder; // eax
  int v24; // r9d
  char v25; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v26[12]; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int v27[4]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+48h] [rbp-C0h] BYREF
  PACKAGE_ID packageId[5]; // [rsp+D8h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+1F0h] [rbp+E8h]

  *(_DWORD *)&v26[4] = 65;
  *(_DWORD *)v26 = 0;
  v25 = 0;
  memset(packageId, 0, sizeof(packageId));
  v2 = *(WCHAR **)(a1 + 8);
  v27[0] = 240;
  v4 = sub_18001FC10(v2, v3, v27, (__int64)packageId);
  if ( !v4 )
    v4 = PackageFamilyNameFromId_0(packageId, (UINT32 *)&v26[4], packageFamilyName);
  v5 = v4 < 0;
  if ( v4 > 0 )
  {
    v4 = (unsigned __int16)v4 | 0x80070000;
    v5 = v4 < 0;
  }
  if ( v5 )
  {
    sub_180013598(
      (int)retaddr,
      557,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      v4);
    return v4;
  }
  result = GetSystemMetadataPathForPackageFamily_0(packageFamilyName, (unsigned int *)v26, 0LL);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result == -2147024774 )
  {
    v7 = *(_DWORD *)v26;
    if ( !*(_DWORD *)v26 )
      return -2147024809;
    *(_DWORD *)&v26[8] = 0;
    *(_QWORD *)v26 = (unsigned int)(*(_DWORD *)v26 + 13);
    v8 = (unsigned int)(v7 + 13);
    v9 = 2 * v8;
    if ( !is_mul_ok(v8, 2uLL) )
      v9 = -1LL;
    sub_18000EB5C(v9, &v26[4]);
    v10 = *(_WORD **)&v26[4];
    if ( !*(_QWORD *)&v26[4] )
    {
      v4 = -2147024882;
      sub_180013598(
        (int)retaddr,
        570,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        -2147024882);
      v11 = 0LL;
LABEL_48:
      AppXFreeMemory_0(v11);
      return v4;
    }
    SystemMetadataPathForPackageFamily_0 = GetSystemMetadataPathForPackageFamily_0(
                                             packageFamilyName,
                                             (unsigned int *)v26,
                                             *(_WORD **)&v26[4]);
    v4 = SystemMetadataPathForPackageFamily_0;
    if ( SystemMetadataPathForPackageFamily_0 > 0 )
      v4 = (unsigned __int16)SystemMetadataPathForPackageFamily_0 | 0x80070000;
    if ( v4 >= 0 )
    {
      if ( v8 - 1 > 0x7FFFFFFE )
      {
        v4 = -2147024809;
      }
      else
      {
        v14 = v8;
        v15 = v10;
        do
        {
          if ( !*v15 )
            break;
          ++v15;
          --v14;
        }
        while ( v14 );
        v4 = v14 == 0 ? 0x80070057 : 0;
        if ( v14 )
          v16 = v8 - v14;
        else
          v16 = 0LL;
        if ( v14 )
        {
          v17 = (char *)&v10[v16];
          v18 = v8 - v16;
          if ( v8 != v16 )
          {
            v19 = 2147483646LL;
            v20 = (char *)L"\\SharedLocal" - v17;
            do
            {
              if ( !v19 )
                break;
              v21 = *(_WORD *)&v17[v20];
              if ( !v21 )
                break;
              *(_WORD *)v17 = v21;
              --v19;
              v17 += 2;
              --v18;
            }
            while ( v18 );
          }
          v22 = v17 - 2;
          if ( v18 )
            v22 = v17;
          v4 = v18 == 0 ? 0x8007007A : 0;
          *(_WORD *)v22 = 0;
        }
        if ( v4 >= 0 )
        {
          SharedLocalFolder = sub_1801664A8(v10, &v25);
          v4 = SharedLocalFolder;
          if ( SharedLocalFolder >= 0 )
          {
            if ( v25
              || (SharedLocalFolder = AppxCreateSharedLocalFolder(*(_QWORD *)(a1 + 8)),
                  v4 = SharedLocalFolder,
                  SharedLocalFolder >= 0) )
            {
              AppXFreeMemory_0(v10);
              return -2147024774;
            }
            v13 = 581;
          }
          else
          {
            v13 = 576;
          }
          v24 = SharedLocalFolder;
          goto LABEL_47;
        }
      }
      v13 = 573;
    }
    else
    {
      v13 = 572;
    }
    v24 = v4;
LABEL_47:
    sub_180013598(
      (int)retaddr,
      v13,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      v24);
    v11 = v10;
    goto LABEL_48;
  }
  return result;
}
