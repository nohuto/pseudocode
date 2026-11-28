/*
 * XREFs of sub_1800175F4 @ 0x1800175F4
 * Callers:
 *     sub_180015984 @ 0x180015984 (sub_180015984.c)
 *     OpenPackageInfoByFullNameForUser @ 0x18001B590 (OpenPackageInfoByFullNameForUser.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001795C @ 0x18001795C (sub_18001795C.c)
 *     sub_180017FA8 @ 0x180017FA8 (sub_180017FA8.c)
 *     GetSystemMetadataPathForPackage_0 @ 0x180019F40 (GetSystemMetadataPathForPackage_0.c)
 *     sub_18001AA6C @ 0x18001AA6C (sub_18001AA6C.c)
 *     sub_18001AAA0 @ 0x18001AAA0 (sub_18001AAA0.c)
 *     sub_18001AB10 @ 0x18001AB10 (sub_18001AB10.c)
 *     sub_18001AB78 @ 0x18001AB78 (sub_18001AB78.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_1800175F4(PSID Sid, LPCWCH lpString1, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int SystemMetadataPathForPackage_0; // eax
  signed int v12; // edi
  unsigned __int64 v13; // rsi
  _QWORD *v14; // rbx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // r15
  unsigned __int64 v18; // r14
  char *v19; // rcx
  _QWORD *v20; // rcx
  int v21; // edx
  __int64 v22; // rcx
  unsigned __int64 v23; // rsi
  __int64 v24; // rax
  _QWORD *v25; // rdi
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  char *v28; // r9
  __int64 v29; // rcx
  __int16 v30; // ax
  _WORD *v31; // rax
  __int64 v32; // [rsp+38h] [rbp-59h] BYREF
  PCWSTR SourceString; // [rsp+40h] [rbp-51h]
  __int64 *v34; // [rsp+48h] [rbp-49h]
  __int64 v35; // [rsp+50h] [rbp-41h] BYREF
  char v36; // [rsp+58h] [rbp-39h]
  __int128 v37; // [rsp+68h] [rbp-29h] BYREF
  __int64 v38; // [rsp+78h] [rbp-19h]
  __int64 v39; // [rsp+80h] [rbp-11h]
  __int64 v40; // [rsp+88h] [rbp-9h]
  __int64 v41; // [rsp+90h] [rbp-1h]
  __int64 v42; // [rsp+98h] [rbp+7h]
  __int64 v43; // [rsp+A0h] [rbp+Fh]
  __int128 v44; // [rsp+A8h] [rbp+17h]
  int v45; // [rsp+B8h] [rbp+27h]
  void *retaddr; // [rsp+F0h] [rbp+5Fh]
  unsigned int v47; // [rsp+110h] [rbp+7Fh] BYREF

  v36 = 1;
  v34 = &v32;
  v32 = 0LL;
  v35 = 0LL;
  v6 = SRCacheManager_Open(0LL, &v35);
  if ( v36 )
  {
    v7 = *v34;
    *v34 = v35;
    if ( v7 )
      SRCacheManager_Close();
  }
  if ( v6 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v6);
    sub_180013598((int)retaddr, 319, (int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp", v6);
LABEL_26:
    v22 = v32;
    v32 = 0LL;
    if ( v22 )
      SRCacheManager_Close();
    return (unsigned int)v6;
  }
  v38 = 0LL;
  v37 = 0LL;
  v44 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v45 = 0;
  LOBYTE(v47) = 0;
  v6 = sub_18001795C((unsigned int)&v32, (_DWORD)lpString1, 16, (unsigned int)&v37, (__int64)&v47);
  if ( v6 < 0 )
  {
    v21 = 325;
    goto LABEL_24;
  }
  if ( !(_BYTE)v47 || (v40 & 0x1000) == 0 )
  {
    v8 = sub_18001AB10(Sid);
    if ( v8 < 0 )
    {
      v6 = sub_1800FD3C0(
             retaddr,
             338LL,
             "onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
             (unsigned int)v8);
      goto LABEL_25;
    }
    v6 = sub_180017FA8(v47, SourceString, lpString1, a3);
    if ( v6 >= 0 )
    {
      sub_18001AB78(SourceString);
LABEL_11:
      sub_1800266CC(&v37);
      v9 = v32;
      v32 = 0LL;
      if ( v9 )
        SRCacheManager_Close();
      return 0LL;
    }
    v21 = 340;
LABEL_24:
    sub_180013598((int)retaddr, v21, (int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp", v6);
LABEL_25:
    sub_1800266CC(&v37);
    goto LABEL_26;
  }
  v47 = 0;
  SystemMetadataPathForPackage_0 = GetSystemMetadataPathForPackage_0(lpString1);
  v12 = SystemMetadataPathForPackage_0;
  if ( SystemMetadataPathForPackage_0 != 122 )
  {
    if ( SystemMetadataPathForPackage_0 > 0 )
      v12 = (unsigned __int16)SystemMetadataPathForPackage_0 | 0x80070000;
LABEL_19:
    if ( v12 >= 0 )
      goto LABEL_11;
    goto LABEL_42;
  }
  v13 = v47 + 16LL;
  v14 = (_QWORD *)sub_18001AA6C(v13);
  if ( !v14 )
  {
    v20 = 0LL;
LABEL_41:
    sub_18001D5E8(v20);
    v12 = -2147024882;
    goto LABEL_42;
  }
  v47 = v13;
  v15 = GetSystemMetadataPathForPackage_0(lpString1);
  v12 = v15;
  if ( v15 )
  {
    if ( v15 > 0 )
      v12 = (unsigned __int16)v15 | 0x80070000;
    sub_18001D5E8(v14);
    goto LABEL_19;
  }
  v16 = v47 - 1;
  v17 = (unsigned int)v16;
  v18 = v13 - (unsigned int)v16;
  v19 = (char *)v14 + 2 * v16;
  if ( v13 <= 0x104 )
  {
LABEL_18:
    sub_18001AAA0(v19, v18, L"\\%s.pckgdep", L"machine");
    *a3 = v14;
    sub_18001D5E8(0LL);
    goto LABEL_11;
  }
  if ( v47 - 1 >= 4 && *v14 == 0x5C003F005C005CLL )
  {
    if ( v13 <= 0x8000 )
      goto LABEL_18;
    goto LABEL_37;
  }
  v23 = v13 + 4;
  if ( v23 <= 0x8000 )
  {
    v24 = sub_18001AA6C(v23);
    v25 = (_QWORD *)v24;
    if ( v24 )
    {
      v27 = v23;
      v28 = (char *)L"\\\\?\\" - v24;
      v29 = v24;
      do
      {
        if ( !(v27 + 2147483646 - v23) )
          break;
        v30 = *(_WORD *)&v28[v29];
        if ( !v30 )
          break;
        *(_WORD *)v29 = v30;
        v29 += 2LL;
        --v27;
      }
      while ( v27 );
      v31 = (_WORD *)(v29 - 2);
      if ( v27 )
        v31 = (_WORD *)v29;
      *v31 = 0;
      sub_18001C654(v25, v23, v14);
      if ( v14 != v25 )
      {
        sub_18001D5E8(v14);
        v14 = v25;
      }
      v19 = (char *)v14 + 2 * v17 + 8;
      goto LABEL_18;
    }
    v20 = v14;
    goto LABEL_41;
  }
LABEL_37:
  sub_18001D5E8(v14);
  v12 = -2147024690;
LABEL_42:
  sub_180013598((int)retaddr, 330, (int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp", v12);
  sub_1800266CC(&v37);
  v26 = v32;
  v32 = 0LL;
  if ( v26 )
    SRCacheManager_Close();
  return (unsigned int)v12;
}
