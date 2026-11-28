/*
 * XREFs of sub_1800B78D0 @ 0x1800B78D0
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800136D0 @ 0x1800136D0 (sub_1800136D0.c)
 *     sub_180013AB8 @ 0x180013AB8 (sub_180013AB8.c)
 *     sub_180013CBC @ 0x180013CBC (sub_180013CBC.c)
 *     sub_1800158D8 @ 0x1800158D8 (sub_1800158D8.c)
 *     sub_1800158F8 @ 0x1800158F8 (sub_1800158F8.c)
 *     GetEffectivePackageStatusForUser @ 0x18001C0F0 (GetEffectivePackageStatusForUser.c)
 *     sub_180024F30 @ 0x180024F30 (sub_180024F30.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     sub_180026744 @ 0x180026744 (sub_180026744.c)
 *     sub_180083290 @ 0x180083290 (sub_180083290.c)
 *     sub_1800B81DC @ 0x1800B81DC (sub_1800B81DC.c)
 *     sub_1801572AC @ 0x1801572AC (sub_1801572AC.c)
 */

__int64 __fastcall sub_1800B78D0(__int64 a1, int *a2, void **a3, char a4, _BYTE *a5)
{
  int v8; // ebx
  int v9; // r9d
  int v10; // edx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  char v14; // al
  int v15; // r14d
  unsigned __int64 v16; // rbx
  void *v17; // rsi
  int v18; // eax
  int v19; // edi
  __int64 v20; // rcx
  _BYTE *v21; // r15
  int EffectivePackageStatusForUser; // eax
  int v23; // edi
  void *v24; // rdx
  __int64 v25; // rcx
  int v27; // edx
  _BYTE v28[8]; // [rsp+40h] [rbp-C0h] BYREF
  void *v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  int v34; // [rsp+70h] [rbp-90h] BYREF
  void *v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v38; // [rsp+90h] [rbp-70h] BYREF
  __int128 v39; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  __int64 v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  __int64 v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  __int128 v46; // [rsp+E0h] [rbp-20h]
  int v47; // [rsp+F0h] [rbp-10h]
  __int64 *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h] BYREF
  char v50; // [rsp+110h] [rbp+10h]
  void *retaddr; // [rsp+158h] [rbp+58h]
  bool v52; // [rsp+168h] [rbp+68h] BYREF
  char v53; // [rsp+178h] [rbp+78h]

  v53 = a4;
  v50 = 1;
  *a2 = 0;
  v33 = 0LL;
  v48 = &v33;
  v49 = 0LL;
  v8 = SRCacheManager_Open(0LL, &v49);
  if ( v50 )
    sub_180083290(v48, v49);
  if ( v8 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v8);
    v9 = v8;
    v10 = 1136;
LABEL_8:
    sub_180013598((int)retaddr, v10, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v9);
    goto LABEL_43;
  }
  v36 = 0LL;
  v11 = sub_180026744((__int64)&v33, 0LL, (__int64)&v36);
  v8 = v11;
  if ( v11 < 0 )
  {
    v10 = 1140;
LABEL_7:
    v9 = v11;
    goto LABEL_8;
  }
  if ( !v36 )
  {
    v8 = -2147009196;
    v10 = 1141;
    v9 = -2147009196;
    goto LABEL_8;
  }
  v37 = 0LL;
  v11 = sub_180013CBC(&v33, a1, &v37);
  v8 = v11;
  if ( v11 < 0 )
  {
    v10 = 1145;
    goto LABEL_7;
  }
  if ( !v37 )
  {
    v8 = -2147023728;
    v10 = 1146;
    v9 = -2147023728;
    goto LABEL_8;
  }
  v30 = 0LL;
  v31 = 0;
  v32 = 0LL;
  v12 = sub_180013AB8((__int64)&v33, v37, (__int64)&v30);
  v8 = v12;
  if ( v12 < 0 )
  {
    sub_180013598((int)retaddr, 1150, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v12);
    v13 = v30;
    v30 = 0LL;
LABEL_17:
    if ( v13 )
      SRCacheContext_Close(v13);
    goto LABEL_43;
  }
  v14 = sub_1800B81DC(&unk_180384028);
  v40 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v15 = v14 != 0 ? 0x20 : 0;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v16 = 0LL;
  v47 = 0;
  v34 = 0;
  v17 = 0LL;
  v52 = 0;
  v29 = 0LL;
  v18 = sub_180024F30((__int64)&v30, v15 + 13, (int)&v39, &v52);
  v19 = v18;
  if ( v18 < 0 )
  {
    sub_180013598((int)retaddr, 1165, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v18);
    sub_1800158D8(&v29);
    sub_1800266CC(&v39);
    v20 = v30;
    v30 = 0LL;
    goto LABEL_21;
  }
  if ( !v52 )
  {
LABEL_40:
    v29 = 0LL;
    sub_180024FB8(a3, v17);
    sub_1800158D8(&v29);
    sub_1800266CC(&v39);
    v25 = v30;
    v30 = 0LL;
    if ( v25 )
      SRCacheContext_Close(v25);
    v8 = 0;
    goto LABEL_43;
  }
  v21 = a5;
  while ( 1 )
  {
    v38 = 0LL;
    v28[0] = 0;
    v19 = sub_1800158F8(v16, (__int64)&v39, &v38, v28);
    if ( v19 < 0 )
      break;
    if ( v28[0] )
    {
      v19 = sub_1800136D0((__int64)&v33, v36, v39, &v52);
      if ( v19 < 0 )
      {
        v27 = 1176;
        goto LABEL_51;
      }
      if ( v52 )
      {
        EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, *((__int64 *)&v39 + 1), &v34);
        if ( EffectivePackageStatusForUser )
        {
          v8 = sub_180012D84(
                 (int)retaddr,
                 1181,
                 (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                 EffectivePackageStatusForUser);
          goto LABEL_47;
        }
        v23 = v34;
        if ( (v34 & 0x40833FF) != 0 )
        {
          LOBYTE(v17) = 1;
          if ( v53 )
          {
            sub_1801572AC(
              retaddr,
              1196LL,
              "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              2147958016LL,
              "AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs remediation and/or "
              "not available, but caller said they will service as needed (PackageStatus = %x)",
              *((const wchar_t **)&v39 + 1),
              v34);
            goto LABEL_34;
          }
          sub_1801572AC(
            retaddr,
            1203LL,
            "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            2147958016LL,
            "AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs remediation and/or no"
            "t available and thus not a candidate (PackageStatus = %x)",
            *((const wchar_t **)&v39 + 1),
            v34);
        }
        else
        {
LABEL_34:
          sub_180002F8C(&v35, *((char **)&v39 + 1), 0xFFFFFFFFFFFFFFFFuLL);
          v24 = v35;
          if ( !v35 )
          {
            v8 = -2147024882;
            sub_180013598(
              (int)retaddr,
              1211,
              (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              -2147024882);
            sub_1800158D8(&v35);
LABEL_47:
            sub_1800158D8(&v29);
            sub_1800266CC(&v39);
            v13 = v30;
            v30 = 0LL;
            goto LABEL_17;
          }
          v35 = 0LL;
          sub_180024FB8(&v29, v24);
          v16 = v38;
          *a2 = v23;
          *v21 = (_BYTE)v17;
          sub_1800158D8(&v35);
        }
        LOBYTE(v17) = 0;
      }
    }
    ++v31;
    v19 = sub_180024F30((__int64)&v30, v15 + 13, (int)&v39, &v52);
    if ( v19 < 0 )
    {
      v27 = 1221;
      goto LABEL_51;
    }
    if ( !v52 )
    {
      v17 = v29;
      goto LABEL_40;
    }
  }
  v27 = 1172;
LABEL_51:
  sub_180013598((int)retaddr, v27, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v19);
  sub_1800158D8(&v29);
  sub_1800266CC(&v39);
  v20 = v30;
  v30 = 0LL;
LABEL_21:
  if ( v20 )
    SRCacheContext_Close(v20);
  v8 = v19;
LABEL_43:
  sub_180083290(&v33, 0LL);
  return (unsigned int)v8;
}
