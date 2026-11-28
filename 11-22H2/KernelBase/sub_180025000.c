/*
 * XREFs of sub_180025000 @ 0x180025000
 * Callers:
 *     GetPackagePathByFullName @ 0x180005450 (GetPackagePathByFullName.c)
 *     GetStagedPackagePathByFullName2 @ 0x180024ED0 (GetStagedPackagePathByFullName2.c)
 *     GetStagedPackagePathByFullName @ 0x1800620A0 (GetStagedPackagePathByFullName.c)
 *     GetPackagePathByFullName2 @ 0x18008A150 (GetPackagePathByFullName2.c)
 *     GetPackagePath @ 0x18015F750 (GetPackagePath.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800136D0 @ 0x1800136D0 (sub_1800136D0.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     sub_180025440 @ 0x180025440 (sub_180025440.c)
 *     sub_180025970 @ 0x180025970 (sub_180025970.c)
 *     sub_180025EC4 @ 0x180025EC4 (sub_180025EC4.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     sub_180026744 @ 0x180026744 (sub_180026744.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 *     sub_180156608 @ 0x180156608 (sub_180156608.c)
 *     sub_18015F5EC @ 0x18015F5EC (sub_18015F5EC.c)
 *     sub_18015F61C @ 0x18015F61C (sub_18015F61C.c)
 */

__int64 __fastcall sub_180025000(char a1, WCHAR *a2, int a3, unsigned int *a4, _WORD *a5)
{
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  PVOID v16; // rbx
  int v17; // edi
  int v18; // edi
  _WORD *v19; // r8
  __int64 v20; // rax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // edx
  int v33; // edx
  __int64 v34; // rcx
  int v35; // edx
  int v36; // edi
  int v37; // edi
  int v38; // edi
  int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // [rsp+40h] [rbp-C0h] BYREF
  bool v42[8]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v46; // [rsp+68h] [rbp-98h] BYREF
  __int128 v47; // [rsp+78h] [rbp-88h]
  __int128 v48; // [rsp+90h] [rbp-70h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+A8h] [rbp-58h]
  int v51; // [rsp+B0h] [rbp-50h]
  int v52; // [rsp+B4h] [rbp-4Ch]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+C0h] [rbp-40h]
  _WORD *v55; // [rsp+C8h] [rbp-38h]
  __int128 v56; // [rsp+D0h] [rbp-30h]
  int v57; // [rsp+E0h] [rbp-20h]
  __int64 *v58; // [rsp+F0h] [rbp-10h]
  __int64 v59; // [rsp+F8h] [rbp-8h] BYREF
  char v60; // [rsp+100h] [rbp+0h]
  _BYTE v61[240]; // [rsp+110h] [rbp+10h] BYREF
  void *retaddr; // [rsp+248h] [rbp+148h]

  v58 = &v41;
  v60 = 1;
  v41 = 0LL;
  v59 = 0LL;
  v9 = SRCacheManager_Open(0LL, &v59);
  if ( v60 )
  {
    v10 = *v58;
    *v58 = v59;
    if ( v10 )
      SRCacheManager_Close(v10);
  }
  if ( v9 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v9);
    v33 = 71;
LABEL_65:
    sub_180013598((int)retaddr, v33, (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp", v9);
    goto LABEL_48;
  }
  v45 = 0LL;
  v9 = sub_180025EC4(&v41, a2, &v45);
  if ( v9 < 0 )
  {
    v33 = 73;
    goto LABEL_65;
  }
  v11 = v45;
  if ( !v45 )
  {
    if ( !a2
      || (memset(v61, 0, sizeof(v61)),
          LODWORD(P) = 240,
          (unsigned int)sub_18001FC10(a2, v30, (unsigned int *)&P, (__int64)v61) == 87) )
    {
      v32 = 77;
LABEL_69:
      sub_180013598((int)retaddr, v32, (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp", -2147024809);
      v34 = v41;
      v41 = 0LL;
      if ( v34 )
        SRCacheManager_Close(v34);
      return 2147942487LL;
    }
    goto LABEL_59;
  }
  v12 = 0LL;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v12 = 768LL;
    }
    else if ( a3 != 2 && a3 != 3 && (unsigned int)(a3 - 4) >= 2 )
    {
      v32 = 101;
      goto LABEL_69;
    }
  }
  else
  {
    v12 = 256LL;
  }
  v49 = 0LL;
  v48 = 0LL;
  v13 = v12 | 0x20;
  v50 = 0LL;
  v51 = 0;
  v14 = 0;
  v53 = 0LL;
  if ( !a1 )
    v13 = v12;
  v52 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0;
  if ( v13 )
  {
    v42[0] = 0;
    v9 = sub_180025970((unsigned int)&v41, v45, v13, (unsigned int)&v48, (__int64)v42);
    if ( v9 < 0 )
    {
      v35 = 111;
      goto LABEL_74;
    }
    if ( !v42[0] )
    {
      sub_180013598((int)retaddr, 112, (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp", -2147023728);
      goto LABEL_110;
    }
    v11 = v45;
    v14 = v52;
  }
  v15 = 0LL;
  v44 = 0LL;
  if ( a1 && v14 != 2 )
  {
    v9 = sub_180026744(&v41, 0LL, &v44);
    if ( v9 < 0 )
    {
      v35 = 125;
    }
    else
    {
      if ( !v44 )
      {
        sub_180015A00(
          (int)retaddr,
          126,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          -2147023728,
          "Unknown user");
        goto LABEL_110;
      }
      v42[0] = 0;
      v9 = sub_1800136D0((__int64)&v41, v44, v48, v42);
      if ( v9 >= 0 )
      {
        if ( v42[0] )
        {
          v11 = v45;
          v15 = v44;
          goto LABEL_14;
        }
        sub_180015A00(
          (int)retaddr,
          129,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          -2147023728,
          "Package %I64X not registered to user %I64X",
          (_QWORD)v48,
          v44);
LABEL_110:
        sub_1800266CC(&v48);
LABEL_59:
        v31 = v41;
        v41 = 0LL;
        if ( v31 )
          SRCacheManager_Close(v31);
        return 2147943568LL;
      }
      v35 = 128;
    }
LABEL_74:
    sub_180013598((int)retaddr, v35, (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp", v9);
    goto LABEL_47;
  }
LABEL_14:
  v16 = 0LL;
  P = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  if ( !a3 )
  {
    v19 = v55;
    goto LABEL_22;
  }
  v17 = a3 - 1;
  if ( !v17 )
  {
    v19 = (_WORD *)v56;
    if ( !(_QWORD)v56 )
    {
      v9 = -2147009189;
      v28 = 144;
      goto LABEL_45;
    }
    goto LABEL_23;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    if ( !v15 )
    {
      v9 = sub_180026744(&v41, 0LL, &v44);
      if ( v9 < 0 )
      {
        v28 = 150;
        goto LABEL_45;
      }
      v11 = v45;
      v15 = v44;
    }
    v9 = sub_180025440(&v41, v15, v11, &P);
    if ( v9 >= 0 )
    {
      v16 = P;
      v19 = P;
      goto LABEL_22;
    }
    v28 = 152;
LABEL_45:
    sub_180013598((int)retaddr, v28, (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp", v9);
LABEL_46:
    sub_18015F5EC(&v46);
    sub_180156608(&P);
LABEL_47:
    sub_1800266CC(&v48);
LABEL_48:
    v29 = v41;
    v41 = 0LL;
    if ( v29 )
      SRCacheManager_Close(v29);
    return (unsigned int)v9;
  }
  v36 = v18 - 1;
  if ( !v36 )
  {
    v38 = sub_18015F61C(&v41, 0LL, v11, &v46);
    if ( v38 < 0 )
    {
      v39 = 159;
      goto LABEL_102;
    }
LABEL_105:
    v19 = (_WORD *)*((_QWORD *)&v47 + 1);
LABEL_22:
    if ( v19 )
      goto LABEL_23;
    goto LABEL_108;
  }
  v37 = v36 - 1;
  if ( !v37 )
  {
    if ( !v15 )
    {
      v38 = sub_180026744(&v41, 0LL, &v44);
      if ( v38 < 0 )
      {
        v39 = 167;
        goto LABEL_102;
      }
      v15 = v44;
      if ( !v44 )
      {
        sub_180015A00(
          (int)retaddr,
          168,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          -2147023728,
          "Unknown user");
LABEL_109:
        sub_18015F5EC(&v46);
        sub_180156608(&P);
        goto LABEL_110;
      }
      v11 = v45;
    }
    v38 = sub_18015F61C(&v41, v15, v11, &v46);
    if ( v38 < 0 )
    {
      v39 = 170;
      goto LABEL_102;
    }
    goto LABEL_105;
  }
  if ( v37 != 1 )
  {
LABEL_108:
    sub_180015A00(
      (int)retaddr,
      202,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
      -2147023728,
      "Package %ls not found",
      a2);
    goto LABEL_109;
  }
  if ( !v15 )
  {
    v38 = sub_180026744(&v41, 0LL, &v44);
    if ( v38 < 0 )
    {
      v39 = 179;
LABEL_102:
      sub_180013598((int)retaddr, v39, (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp", v38);
      sub_18015F5EC(&v46);
      sub_180156608(&P);
      sub_1800266CC(&v48);
      v40 = v41;
      v41 = 0LL;
      if ( v40 )
        SRCacheManager_Close(v40);
      return (unsigned int)v38;
    }
    v15 = v44;
    if ( !v44 )
      goto LABEL_90;
    v11 = v45;
  }
  v38 = sub_18015F61C(&v41, v15, v11, &v46);
  if ( v38 < 0 )
  {
    v39 = 185;
    goto LABEL_102;
  }
  v19 = (_WORD *)*((_QWORD *)&v47 + 1);
  if ( !*((_QWORD *)&v47 + 1) )
  {
LABEL_90:
    v38 = sub_18015F61C(&v41, 0LL, v45, &v46);
    if ( v38 < 0 )
    {
      v39 = 192;
      goto LABEL_102;
    }
    goto LABEL_105;
  }
LABEL_23:
  v20 = -1LL;
  do
    ++v20;
  while ( v19[v20] );
  v21 = *a4;
  v22 = v20 + 1;
  *a4 = v22;
  if ( v21 >= v22 )
  {
    v23 = sub_180007940(a5, v21, (__int64)v19);
    if ( v23 >= 0 )
    {
      v24 = *((_QWORD *)&v47 + 1);
      *((_QWORD *)&v47 + 1) = 0LL;
      if ( v24 )
        SRCache_Free(v24);
      if ( v16 )
        AppXFreeMemory_0(v16);
      sub_1800266CC(&v48);
      v25 = v41;
      v41 = 0LL;
      if ( v25 )
        SRCacheManager_Close(v25);
      return 0LL;
    }
    v9 = sub_1800FD3C0(retaddr, 215LL, "onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp", (unsigned int)v23);
    goto LABEL_46;
  }
  sub_18015F5EC(&v46);
  sub_180156608(&P);
  sub_1800266CC(&v48);
  v27 = v41;
  v41 = 0LL;
  if ( v27 )
    SRCacheManager_Close(v27);
  return 2147942522LL;
}
