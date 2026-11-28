/*
 * XREFs of sub_180159F64 @ 0x180159F64
 * Callers:
 *     ExtensionProgIdExists @ 0x18015CA00 (ExtensionProgIdExists.c)
 *     GetPackageFamilyNameFromProgId @ 0x18015D640 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180156608 @ 0x180156608 (sub_180156608.c)
 *     sub_180158530 @ 0x180158530 (sub_180158530.c)
 *     sub_18015855C @ 0x18015855C (sub_18015855C.c)
 *     sub_180158658 @ 0x180158658 (sub_180158658.c)
 *     sub_180158788 @ 0x180158788 (sub_180158788.c)
 *     sub_180159804 @ 0x180159804 (sub_180159804.c)
 *     sub_180159BC4 @ 0x180159BC4 (sub_180159BC4.c)
 *     sub_180159D94 @ 0x180159D94 (sub_180159D94.c)
 *     sub_18015C168 @ 0x18015C168 (sub_18015C168.c)
 *     sub_18015C444 @ 0x18015C444 (sub_18015C444.c)
 *     sub_18015C720 @ 0x18015C720 (sub_18015C720.c)
 */

__int64 __fastcall sub_180159F64(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // r9d
  int v14; // edx
  int v15; // eax
  int v16; // edx
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  int v20; // r9d
  int v21; // edx
  int v22; // eax
  int v23; // edx
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v30; // r9d
  int v31; // edx
  _QWORD *v32; // [rsp+28h] [rbp-89h] BYREF
  __int64 v33; // [rsp+30h] [rbp-81h] BYREF
  int v34; // [rsp+38h] [rbp-79h]
  __int64 v35; // [rsp+40h] [rbp-71h]
  __int64 v36; // [rsp+48h] [rbp-69h] BYREF
  int v37; // [rsp+50h] [rbp-61h]
  __int64 v38; // [rsp+58h] [rbp-59h]
  _OWORD v39[2]; // [rsp+60h] [rbp-51h] BYREF
  _OWORD v40[2]; // [rsp+80h] [rbp-31h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-11h] BYREF
  int v42; // [rsp+A8h] [rbp-9h]
  __int64 v43; // [rsp+B0h] [rbp-1h]
  __int128 v44; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v45; // [rsp+C8h] [rbp+17h]
  __int128 v46; // [rsp+D8h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+5Fh]
  char v48; // [rsp+130h] [rbp+7Fh] BYREF

  v41 = 0LL;
  v42 = 0;
  v43 = 0LL;
  v6 = sub_18015C720(&v41, a1, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      787,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Protocol.hpp",
      v6);
    sub_180013598((int)retaddr, 120, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v7);
LABEL_53:
    sub_180158530(&v41);
    return v7;
  }
  v48 = 0;
  memset(v39, 0, sizeof(v39));
  v8 = sub_180159D94(&v41, 1LL, (__int64)v39, &v48);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 125;
LABEL_5:
    sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v8);
    goto LABEL_52;
  }
  while ( v48 )
  {
    v32 = 0LL;
    sub_18000EB5C(8LL, &v32);
    v10 = (__int64)v32;
    if ( !v32 )
    {
      v7 = -2147024882;
      v14 = 129;
      v13 = -2147024882;
      goto LABEL_15;
    }
    *v32 = *((_QWORD *)&v39[0] + 1);
    v11 = sub_180158788(a3, v10);
    v7 = v11;
    if ( v11 < 0 )
    {
      v13 = v11;
      v14 = 131;
LABEL_15:
      sub_180013598((int)retaddr, v14, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v13);
      sub_180156608((void **)&v32);
      goto LABEL_52;
    }
    ++v42;
    v8 = sub_180159D94(&v41, 1LL, (__int64)v39, &v48);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 133;
      goto LABEL_5;
    }
  }
  v33 = 0LL;
  v34 = 0;
  v35 = 0LL;
  v12 = sub_18015C444(&v33, a1, a2);
  v7 = v12;
  if ( v12 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      787,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      v12);
    sub_180013598((int)retaddr, 137, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v7);
LABEL_51:
    sub_180158530(&v33);
LABEL_52:
    sub_180158658((__int64)v39);
    goto LABEL_53;
  }
  memset(v40, 0, sizeof(v40));
  v15 = sub_180159BC4(&v33, 1LL, (__int64)v40, &v48);
  v7 = v15;
  if ( v15 < 0 )
  {
    v16 = 141;
LABEL_19:
    sub_180013598((int)retaddr, v16, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v15);
    goto LABEL_50;
  }
  while ( v48 )
  {
    v32 = 0LL;
    sub_18000EB5C(8LL, &v32);
    v17 = (__int64)v32;
    if ( !v32 )
    {
      v7 = -2147024882;
      v21 = 145;
      v20 = -2147024882;
      goto LABEL_28;
    }
    *v32 = *((_QWORD *)&v40[0] + 1);
    v18 = sub_180158788(a3, v17);
    v7 = v18;
    if ( v18 < 0 )
    {
      v20 = v18;
      v21 = 147;
LABEL_28:
      sub_180013598((int)retaddr, v21, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v20);
      sub_180156608((void **)&v32);
      goto LABEL_50;
    }
    ++v34;
    v15 = sub_180159BC4(&v33, 1LL, (__int64)v40, &v48);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 149;
      goto LABEL_19;
    }
  }
  v36 = 0LL;
  v37 = 0;
  v38 = 0LL;
  v19 = sub_18015C168(&v36, a1, a2);
  v7 = v19;
  if ( v19 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      943,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
      v19);
    sub_180013598((int)retaddr, 153, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v7);
LABEL_49:
    sub_180158530(&v36);
LABEL_50:
    sub_180158658((__int64)v40);
    goto LABEL_51;
  }
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v22 = sub_180159804(&v36, 4LL, (__int64)&v44, &v48);
  v7 = v22;
  if ( v22 < 0 )
  {
    v23 = 157;
LABEL_32:
    sub_180013598((int)retaddr, v23, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v22);
LABEL_48:
    sub_18015855C(&v44);
    goto LABEL_49;
  }
  while ( v48 )
  {
    v32 = 0LL;
    sub_18000EB5C(8LL, &v32);
    v24 = (__int64)v32;
    if ( !v32 )
    {
      v7 = -2147024882;
      v31 = 161;
      v30 = -2147024882;
      goto LABEL_47;
    }
    *v32 = *((_QWORD *)&v45 + 1);
    v25 = sub_180158788(a3, v24);
    v7 = v25;
    if ( v25 < 0 )
    {
      v30 = v25;
      v31 = 163;
LABEL_47:
      sub_180013598((int)retaddr, v31, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v30);
      sub_180156608((void **)&v32);
      goto LABEL_48;
    }
    ++v37;
    v22 = sub_180159804(&v36, 4LL, (__int64)&v44, &v48);
    v7 = v22;
    if ( v22 < 0 )
    {
      v23 = 165;
      goto LABEL_32;
    }
  }
  sub_18015855C(&v44);
  v26 = v36;
  v36 = 0LL;
  if ( v26 )
    SRCacheContext_Close(v26);
  sub_180158658((__int64)v40);
  v27 = v33;
  v33 = 0LL;
  if ( v27 )
    SRCacheContext_Close(v27);
  sub_180158658((__int64)v39);
  v28 = v41;
  v41 = 0LL;
  if ( v28 )
    SRCacheContext_Close(v28);
  return 0LL;
}
