/*
 * XREFs of sub_1800B7124 @ 0x1800B7124
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     sub_1800B7D90 @ 0x1800B7D90 (sub_1800B7D90.c)
 * Callees:
 *     sub_180001008 @ 0x180001008 (sub_180001008.c)
 *     sub_180001128 @ 0x180001128 (sub_180001128.c)
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800136D0 @ 0x1800136D0 (sub_1800136D0.c)
 *     sub_180013AB8 @ 0x180013AB8 (sub_180013AB8.c)
 *     sub_180013CBC @ 0x180013CBC (sub_180013CBC.c)
 *     sub_1800158D8 @ 0x1800158D8 (sub_1800158D8.c)
 *     GetEffectivePackageStatusForUser @ 0x18001C0F0 (GetEffectivePackageStatusForUser.c)
 *     sub_180024F30 @ 0x180024F30 (sub_180024F30.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     sub_180026744 @ 0x180026744 (sub_180026744.c)
 *     sub_180083290 @ 0x180083290 (sub_180083290.c)
 *     sub_1800B6FB8 @ 0x1800B6FB8 (sub_1800B6FB8.c)
 *     sub_1800B80CC @ 0x1800B80CC (sub_1800B80CC.c)
 *     sub_1801572AC @ 0x1801572AC (sub_1801572AC.c)
 */

__int64 __fastcall sub_1800B7124(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3,
        char a4,
        unsigned __int8 *a5,
        char a6,
        __int64 *a7,
        _BYTE *a8)
{
  char v9; // r14
  int v10; // ebx
  int v11; // r9d
  int v12; // edx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rcx
  char v21; // r15
  char v22; // si
  char v23; // al
  __int64 *v24; // r13
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  char v29; // al
  char v30; // r12
  int v31; // edx
  int v32; // eax
  __int64 v33; // rcx
  bool v34; // di
  DWORD v35; // esi
  char v36; // r14
  int EffectivePackageStatusForUser; // eax
  int v38; // edi
  void *v39; // rdx
  __int64 v40; // rcx
  unsigned __int8 *v41; // rdi
  int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // r9
  void **v45; // rbx
  void *v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  bool v50; // [rsp+50h] [rbp-B0h] BYREF
  char v51; // [rsp+51h] [rbp-AFh] BYREF
  _BYTE v52[6]; // [rsp+52h] [rbp-AEh] BYREF
  void *v53; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pulDeviceFamily[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+68h] [rbp-98h] BYREF
  __int64 v56; // [rsp+70h] [rbp-90h] BYREF
  int v57; // [rsp+78h] [rbp-88h]
  __int64 v58; // [rsp+80h] [rbp-80h]
  __int64 v59; // [rsp+88h] [rbp-78h] BYREF
  __int64 v60; // [rsp+90h] [rbp-70h] BYREF
  __int64 v61; // [rsp+98h] [rbp-68h] BYREF
  __int64 v62; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v64; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v65; // [rsp+C0h] [rbp-40h]
  __int64 v66; // [rsp+C8h] [rbp-38h]
  __int64 v67; // [rsp+D0h] [rbp-30h]
  __int64 v68; // [rsp+D8h] [rbp-28h]
  __int64 v69; // [rsp+E0h] [rbp-20h]
  __int64 v70; // [rsp+E8h] [rbp-18h]
  __int128 v71; // [rsp+F0h] [rbp-10h]
  int v72; // [rsp+100h] [rbp+0h]
  __int64 *v73; // [rsp+110h] [rbp+10h]
  __int64 v74; // [rsp+118h] [rbp+18h] BYREF
  char v75; // [rsp+120h] [rbp+20h]
  __int64 v76; // [rsp+128h] [rbp+28h] BYREF
  __int64 v77; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]
  __int64 v80; // [rsp+198h] [rbp+98h] BYREF
  __int64 *v81; // [rsp+1A0h] [rbp+A0h]
  char v82; // [rsp+1A8h] [rbp+A8h]

  v82 = a4;
  v81 = a3;
  v80 = (__int64)a2;
  v75 = 1;
  *a2 = 0;
  v60 = 0LL;
  v73 = &v60;
  v74 = 0LL;
  v9 = a4;
  v10 = SRCacheManager_Open(0LL, &v74);
  if ( v75 )
    sub_180083290(v73, v74);
  if ( v10 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v10);
    v11 = v10;
    v12 = 883;
LABEL_8:
    sub_180013598((int)retaddr, v12, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v11);
    goto LABEL_85;
  }
  v61 = 0LL;
  v13 = sub_180026744((__int64)&v60, 0LL, (__int64)&v61);
  v10 = v13;
  if ( v13 < 0 )
  {
    v12 = 887;
LABEL_7:
    v11 = v13;
    goto LABEL_8;
  }
  if ( !v61 )
  {
    v10 = -2147009196;
    v12 = 888;
    v11 = -2147009196;
    goto LABEL_8;
  }
  v63 = 0LL;
  v13 = sub_180013CBC(&v60, a1, &v63);
  v10 = v13;
  if ( v13 < 0 )
  {
    v12 = 892;
    goto LABEL_7;
  }
  if ( !v63 )
  {
    v10 = -2147023728;
    v12 = 893;
    v11 = -2147023728;
    goto LABEL_8;
  }
  v56 = 0LL;
  v57 = 0;
  v58 = 0LL;
  v14 = sub_180013AB8((__int64)&v60, v63, (__int64)&v56);
  v10 = v14;
  if ( v14 < 0 )
  {
    sub_180013598((int)retaddr, 897, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v14);
    v15 = v56;
    v56 = 0LL;
LABEL_17:
    if ( v15 )
      SRCacheContext_Close(v15);
    goto LABEL_85;
  }
  v65 = 0LL;
  v64 = 0LL;
  v71 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v16 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v72 = 0;
  LODWORD(v55) = 0;
  v50 = 0;
  v53 = 0LL;
  v17 = sub_180024F30((__int64)&v56, 45, (int)&v64, &v50);
  v19 = v17;
  if ( v17 < 0 )
  {
    sub_180013598((int)retaddr, 909, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v17);
    sub_1800158D8(&v53);
    sub_1800266CC(&v64);
    v20 = v56;
    v56 = 0LL;
LABEL_21:
    if ( v20 )
      SRCacheContext_Close(v20);
    v10 = v19;
    goto LABEL_85;
  }
  v21 = 0;
  v51 = 0;
  v22 = a6;
  LOBYTE(v18) = a6;
  v23 = sub_1800B80CC(v18);
  v24 = a7;
  if ( v23 )
  {
    if ( v50 && HIDWORD(v67) == 2 )
    {
      pulDeviceFamily[0] = -1;
      RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
      if ( pulDeviceFamily[0] != 10 )
      {
        v21 = 1;
        if ( a8 )
          *a8 = 1;
        if ( v24 && *(_DWORD *)*v24 > 5u && sub_18000AE20(*v24, 0x400000000000LL) )
        {
          *(_QWORD *)pulDeviceFamily = *((_QWORD *)&v64 + 1);
          v59 = 0x1000000LL;
          v62 = a1;
          sub_180001128(
            v25,
            (int)&dword_1803456C9,
            v26,
            v27,
            (const WCHAR **)&v62,
            (const WCHAR **)pulDeviceFamily,
            (__int64)&v59);
        }
      }
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v50 )
      {
        v41 = a5;
        v45 = (void **)v81;
        goto LABEL_77;
      }
      *(_QWORD *)pulDeviceFamily = 0LL;
      v52[0] = 0;
      v19 = sub_1800B6FB8(v16, (__int64)&v64, v21, &v51, v22, pulDeviceFamily, v52);
      if ( v19 < 0 )
      {
        v31 = 948;
        goto LABEL_75;
      }
      LOBYTE(v28) = v22;
      v29 = sub_1800B80CC(v28);
      v30 = v51;
      if ( !v29 || !v21 || v51 )
        break;
      ++v57;
      v19 = sub_180024F30((__int64)&v56, 45, (int)&v64, &v50);
      if ( v19 < 0 )
      {
        v31 = 957;
LABEL_75:
        sub_180013598((int)retaddr, v31, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v19);
        sub_1800158D8(&v53);
        sub_1800266CC(&v64);
        v20 = v56;
        v56 = 0LL;
        goto LABEL_21;
      }
    }
    if ( v52[0] )
      break;
LABEL_59:
    ++v57;
    v19 = sub_180024F30((__int64)&v56, 45, (int)&v64, &v50);
    if ( v19 < 0 )
    {
      v31 = 1048;
      goto LABEL_75;
    }
  }
  v32 = sub_1800136D0((__int64)&v60, v61, v64, &v50);
  v19 = v32;
  if ( v32 < 0 )
  {
    sub_180013598((int)retaddr, 965, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v32);
    sub_1800158D8(&v53);
    sub_1800266CC(&v64);
    v20 = v56;
    v56 = 0LL;
    goto LABEL_21;
  }
  LOBYTE(v33) = v22;
  v34 = 0;
  if ( (unsigned __int8)sub_1800B80CC(v33) && v21 )
    v34 = v9 != 0;
  v35 = v50;
  if ( !v50 && !v34 )
  {
LABEL_58:
    v22 = a6;
    goto LABEL_59;
  }
  v36 = 0;
  EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, *((__int64 *)&v64 + 1), (int *)&v55);
  if ( EffectivePackageStatusForUser )
  {
    v10 = sub_180012D84(
            (int)retaddr,
            978,
            (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            EffectivePackageStatusForUser);
    goto LABEL_72;
  }
  v38 = v55;
  if ( (v55 & 0x40833FF) != 0 )
  {
    v36 = 1;
    if ( !v82 )
    {
      sub_1801572AC(
        retaddr,
        1000LL,
        "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        2147958016LL,
        "AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs remediation and/or not av"
        "ailable and thus not a candidate (PackageStatus = %x)",
        *((const wchar_t **)&v64 + 1),
        v55);
      goto LABEL_57;
    }
    sub_1801572AC(
      retaddr,
      993LL,
      "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      2147958016LL,
      "AddDependencyToProcessPackageGraph: Package %ls is updating, needs registration, needs remediation and/or not avai"
      "lable, but caller said they will service as needed (PackageStatus = %x)",
      *((const wchar_t **)&v64 + 1),
      v55);
  }
  sub_180002F8C(&v59, *((char **)&v64 + 1), 0xFFFFFFFFFFFFFFFFuLL);
  v39 = (void *)v59;
  if ( !v59 )
  {
    v10 = -2147024882;
    sub_180013598(
      (int)retaddr,
      1008,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      -2147024882);
    sub_1800158D8((void **)&v59);
LABEL_72:
    sub_1800158D8(&v53);
    sub_1800266CC(&v64);
    v15 = v56;
    v56 = 0LL;
    goto LABEL_17;
  }
  v59 = 0LL;
  sub_180024FB8(&v53, v39);
  LOBYTE(v40) = a6;
  v16 = *(_QWORD *)pulDeviceFamily;
  *(_DWORD *)v80 = v38;
  v41 = a5;
  *a5 = v36;
  if ( !(unsigned __int8)sub_1800B80CC(v40) || !v21 || !v30 )
  {
    sub_1800158D8((void **)&v59);
LABEL_57:
    v9 = v82;
    goto LABEL_58;
  }
  if ( !(_BYTE)v35 )
    *v41 = 1;
  if ( v24 && *(_DWORD *)*v24 > 5u && sub_18000AE20(*v24, 0x400000000000LL) )
  {
    v45 = (void **)v81;
    v62 = 0x1000000LL;
    pulDeviceFamily[0] = v35;
    LODWORD(v80) = *(_DWORD *)v80;
    LODWORD(v55) = *v41;
    v76 = *v81;
    v77 = a1;
    sub_180001008(
      v42,
      (int)&dword_18034574C,
      v43,
      v44,
      (const WCHAR **)&v77,
      (const WCHAR **)&v76,
      (__int64)pulDeviceFamily,
      (__int64)&v55,
      (__int64)&v80,
      (__int64)&v62);
  }
  else
  {
    v45 = (void **)v81;
  }
  sub_1800158D8((void **)&v59);
  v22 = a6;
  v9 = v82;
LABEL_77:
  v46 = v53;
  v53 = 0LL;
  sub_180024FB8(v45, v46);
  LOBYTE(v47) = v22;
  if ( (unsigned __int8)sub_1800B80CC(v47) && v21 && v9 && *v41 )
    sub_1801572AC(
      retaddr,
      1063LL,
      "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      2147958069LL,
      "AddDependencyToProcessPackageGraph: Found inbox package %ls that hasn't been registered for the user. Should service = %x.",
      (const wchar_t *)*v45,
      *v41);
  sub_1800158D8(&v53);
  sub_1800266CC(&v64);
  v48 = v56;
  v56 = 0LL;
  if ( v48 )
    SRCacheContext_Close(v48);
  v10 = 0;
LABEL_85:
  sub_180083290(&v60, 0LL);
  return (unsigned int)v10;
}
