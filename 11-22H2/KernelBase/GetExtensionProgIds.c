/*
 * XREFs of GetExtensionProgIds @ 0x18015CC40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000F524 @ 0x18000F524 (sub_18000F524.c)
 *     sub_18000F780 @ 0x18000F780 (sub_18000F780.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001EA84 @ 0x18001EA84 (sub_18001EA84.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180026850 @ 0x180026850 (sub_180026850.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_180158530 @ 0x180158530 (sub_180158530.c)
 *     sub_18015855C @ 0x18015855C (sub_18015855C.c)
 *     sub_180158658 @ 0x180158658 (sub_180158658.c)
 *     sub_1801588E0 @ 0x1801588E0 (sub_1801588E0.c)
 *     sub_180159804 @ 0x180159804 (sub_180159804.c)
 *     sub_180159BC4 @ 0x180159BC4 (sub_180159BC4.c)
 *     sub_180159D94 @ 0x180159D94 (sub_180159D94.c)
 *     sub_18015B8D4 @ 0x18015B8D4 (sub_18015B8D4.c)
 *     sub_18015BBB0 @ 0x18015BBB0 (sub_18015BBB0.c)
 *     sub_18015BE8C @ 0x18015BE8C (sub_18015BE8C.c)
 */

__int64 __fastcall GetExtensionProgIds(void *a1, _WORD *a2, char *a3, unsigned int *a4, _WORD *a5)
{
  _WORD *v9; // r15
  int v10; // edx
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v15; // edi
  int v16; // eax
  int v17; // ebx
  __int64 v18; // rcx
  int v19; // edx
  PVOID v20; // rbx
  int v21; // eax
  unsigned int v22; // esi
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // edx
  PVOID v33; // rbx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  const WCHAR *v38; // r8
  int v39; // eax
  __int64 v40; // rcx
  PVOID v41; // rcx
  __int64 v42; // rcx
  bool v43; // [rsp+28h] [rbp-71h] BYREF
  __int64 v44; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v45; // [rsp+38h] [rbp-61h] BYREF
  __int64 v46; // [rsp+40h] [rbp-59h] BYREF
  __int64 v47; // [rsp+48h] [rbp-51h]
  PVOID v48[2]; // [rsp+50h] [rbp-49h] BYREF
  int v49; // [rsp+60h] [rbp-39h]
  PVOID P[2]; // [rsp+68h] [rbp-31h] BYREF
  int v51; // [rsp+78h] [rbp-21h]
  __int128 v52; // [rsp+80h] [rbp-19h] BYREF
  __int128 v53; // [rsp+90h] [rbp-9h]
  __int128 v54; // [rsp+A0h] [rbp+7h]
  _QWORD v55[3]; // [rsp+B0h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+57h]
  char v57; // [rsp+100h] [rbp+67h] BYREF

  if ( !a2 || !*a2 )
  {
    v10 = 707;
    goto LABEL_114;
  }
  if ( !a3 || !*(_WORD *)a3 )
  {
    v10 = 708;
    goto LABEL_114;
  }
  if ( !a4 )
  {
    v10 = 709;
    goto LABEL_114;
  }
  v9 = a5;
  if ( a5 )
  {
    if ( !*a4 )
      goto LABEL_8;
  }
  else if ( *a4 )
  {
LABEL_8:
    v10 = 710;
LABEL_114:
    v17 = -2147024809;
    sub_180013598((int)retaddr, v10, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", -2147024809);
    return (unsigned int)v17;
  }
  v44 = 0LL;
  v45 = &v44;
  v46 = 0LL;
  LOBYTE(v47) = 1;
  v11 = SRCacheManager_Open(0LL, &v46);
  if ( (_BYTE)v47 )
  {
    v12 = *v45;
    *v45 = v46;
    if ( v12 )
      SRCacheManager_Close(v12);
  }
  if ( v11 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v11);
    sub_180013598((int)retaddr, 714, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v11);
    v13 = v44;
    v44 = 0LL;
    if ( v13 )
      SRCacheManager_Close(v13);
    return (unsigned int)v11;
  }
  v49 = 0;
  v55[1] = v48;
  v55[0] = off_180284F80;
  v15 = 1;
  v55[2] = v48;
  *(_OWORD *)v48 = 0LL;
  if ( (unsigned int)sub_18001EA84((__int64)a2, (__int64)L"windows.Protocol") )
  {
    v45 = 0LL;
    LODWORD(v46) = 0;
    v47 = 0LL;
    v16 = sub_18015BE8C((__int64 *)&v45, &v44, a3);
    v17 = v16;
    if ( v16 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        778,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Protocol.hpp",
        v16);
      sub_180013598((int)retaddr, 724, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v17);
      goto LABEL_20;
    }
    v57 = 0;
    v52 = 0LL;
    v53 = 0LL;
    v17 = sub_180159D94(&v45, 5LL, (__int64)&v52, &v57);
    if ( v17 < 0 )
    {
      v19 = 729;
LABEL_25:
      sub_180013598((int)retaddr, v19, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v17);
      sub_180158658((__int64)&v52);
      goto LABEL_20;
    }
    while ( v57 )
    {
      v43 = 0;
      v17 = sub_1801588E0(&v44, *((__int64 *)&v52 + 1), a1, &v43);
      if ( v17 < 0 )
      {
        v19 = 734;
        goto LABEL_25;
      }
      if ( v43 )
      {
        v51 = 0;
        *(_OWORD *)P = 0LL;
        sub_180026850((__int64)P, *((__int64 *)&v53 + 1));
        v20 = P[1];
        v15 += LODWORD(P[0]) + 1;
        if ( v9 )
        {
          if ( v15 > *a4 )
          {
            sub_180013598(
              (int)retaddr,
              743,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              -2147024662);
            sub_180088AD4((__int64)P);
            sub_180158658((__int64)&v52);
            sub_180158530((__int64 *)&v45);
            goto LABEL_101;
          }
          v21 = sub_18000F524((__int64)v55, (__int64)P[1]);
          v22 = v21;
          if ( v21 < 0 )
          {
            sub_180013598((int)retaddr, 744, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v21);
            sub_180088AD4((__int64)P);
            goto LABEL_40;
          }
          v23 = sub_18000F780((__int64)v55, 10);
          v22 = v23;
          if ( v23 < 0 )
          {
            sub_180013598((int)retaddr, 745, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v23);
            if ( !v20 )
              goto LABEL_40;
            goto LABEL_38;
          }
        }
        if ( v20 )
          AppXFreeMemory_0(v20);
      }
      LODWORD(v46) = v46 + 1;
      v24 = sub_180159D94(&v45, 5LL, (__int64)&v52, &v57);
      v17 = v24;
      if ( v24 < 0 )
      {
        sub_180013598((int)retaddr, 748, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v24);
        sub_180158658((__int64)&v52);
        goto LABEL_46;
      }
    }
LABEL_36:
    sub_180158658((__int64)&v52);
    goto LABEL_89;
  }
  if ( !(unsigned int)sub_18001EA84((__int64)a2, (__int64)L"windows.FileTypeAssociation") )
  {
    if ( !(unsigned int)sub_18001EA84((__int64)a2, (__int64)L"windows.AppUriHandler") )
    {
LABEL_91:
      if ( v9 )
      {
        v38 = &localAppDataRelativePath;
        if ( v48[1] )
          v38 = (const WCHAR *)v48[1];
        v39 = sub_180022D30(v9, *a4, (__int64)v38);
        v17 = v39;
        if ( v39 < 0 )
        {
          sub_180013598((int)retaddr, 814, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v39);
          goto LABEL_21;
        }
      }
      v41 = v48[1];
      *a4 = v15;
      if ( v41 )
        AppXFreeMemory_0(v41);
      v42 = v44;
      v44 = 0LL;
      if ( v42 )
        SRCacheManager_Close(v42);
      return 0LL;
    }
    v45 = 0LL;
    LODWORD(v46) = 0;
    v47 = 0LL;
    v31 = sub_18015BBB0((__int64 *)&v45, &v44, a3);
    v17 = v31;
    if ( v31 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        934,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
        v31);
      sub_180013598((int)retaddr, 784, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v17);
      goto LABEL_20;
    }
    v57 = 0;
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v17 = sub_180159804(&v45, 12LL, (__int64)&v52, &v57);
    if ( v17 < 0 )
    {
      v32 = 789;
      goto LABEL_77;
    }
    while ( v57 )
    {
      v43 = 0;
      v17 = sub_1801588E0(&v44, *((__int64 *)&v53 + 1), a1, &v43);
      if ( v17 < 0 )
      {
        v32 = 794;
LABEL_77:
        sub_180013598((int)retaddr, v32, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v17);
        sub_18015855C(&v52);
LABEL_20:
        sub_180158530((__int64 *)&v45);
        goto LABEL_21;
      }
      if ( v43 )
      {
        v51 = 0;
        *(_OWORD *)P = 0LL;
        sub_180026850((__int64)P, v54);
        v33 = P[1];
        v15 += LODWORD(P[0]) + 1;
        if ( v9 )
        {
          if ( v15 > *a4 )
          {
            sub_180013598(
              (int)retaddr,
              803,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              -2147024662);
            sub_180088AD4((__int64)P);
            sub_18015855C(&v52);
            sub_180158530((__int64 *)&v45);
            goto LABEL_101;
          }
          v34 = sub_18000F524((__int64)v55, (__int64)P[1]);
          v22 = v34;
          if ( v34 < 0 )
          {
            sub_180013598((int)retaddr, 804, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v34);
            sub_180088AD4((__int64)P);
            goto LABEL_99;
          }
          v35 = sub_18000F780((__int64)v55, 10);
          v22 = v35;
          if ( v35 < 0 )
          {
            sub_180013598((int)retaddr, 805, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v35);
            if ( v33 )
              AppXFreeMemory_0(v33);
LABEL_99:
            sub_18015855C(&v52);
            sub_180158530((__int64 *)&v45);
LABEL_41:
            sub_180088AD4((__int64)v48);
            v25 = v44;
            v44 = 0LL;
            if ( v25 )
              SRCacheManager_Close(v25);
            return v22;
          }
        }
        if ( v33 )
          AppXFreeMemory_0(v33);
      }
      LODWORD(v46) = v46 + 1;
      v36 = sub_180159804(&v45, 12LL, (__int64)&v52, &v57);
      v17 = v36;
      if ( v36 < 0 )
      {
        sub_180013598((int)retaddr, 808, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v36);
        sub_18015855C(&v52);
        goto LABEL_46;
      }
    }
    sub_18015855C(&v52);
LABEL_89:
    v37 = (__int64)v45;
    v45 = 0LL;
    if ( v37 )
      SRCacheContext_Close(v37);
    goto LABEL_91;
  }
  v45 = 0LL;
  LODWORD(v46) = 0;
  v47 = 0LL;
  v27 = sub_18015B8D4((__int64 *)&v45, &v44, a3);
  v17 = v27;
  if ( v27 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      778,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      v27);
    sub_180013598((int)retaddr, 754, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v17);
    goto LABEL_20;
  }
  v57 = 0;
  v52 = 0LL;
  v53 = 0LL;
  v17 = sub_180159BC4(&v45, 5LL, (__int64)&v52, &v57);
  if ( v17 < 0 )
  {
    v19 = 759;
    goto LABEL_25;
  }
  do
  {
    if ( !v57 )
      goto LABEL_36;
    v43 = 0;
    v17 = sub_1801588E0(&v44, *((__int64 *)&v52 + 1), a1, &v43);
    if ( v17 < 0 )
    {
      v19 = 764;
      goto LABEL_25;
    }
    if ( v43 )
    {
      v51 = 0;
      *(_OWORD *)P = 0LL;
      sub_180026850((__int64)P, *((__int64 *)&v53 + 1));
      v20 = P[1];
      v15 += LODWORD(P[0]) + 1;
      if ( v9 )
      {
        if ( v15 > *a4 )
        {
          sub_180013598(
            (int)retaddr,
            773,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            -2147024662);
          sub_180088AD4((__int64)P);
          sub_180158658((__int64)&v52);
          sub_180158530((__int64 *)&v45);
LABEL_101:
          sub_180088AD4((__int64)v48);
          v40 = v44;
          v44 = 0LL;
          if ( v40 )
            SRCacheManager_Close(v40);
          return 2147942634LL;
        }
        v28 = sub_18000F524((__int64)v55, (__int64)P[1]);
        v22 = v28;
        if ( v28 < 0 )
        {
          sub_180013598((int)retaddr, 774, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v28);
          sub_180088AD4((__int64)P);
LABEL_40:
          sub_180158658((__int64)&v52);
          sub_180158530((__int64 *)&v45);
          goto LABEL_41;
        }
        v29 = sub_18000F780((__int64)v55, 10);
        v22 = v29;
        if ( v29 < 0 )
        {
          sub_180013598((int)retaddr, 775, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v29);
          if ( v20 )
LABEL_38:
            AppXFreeMemory_0(v20);
          goto LABEL_40;
        }
      }
      if ( v20 )
        AppXFreeMemory_0(v20);
    }
    LODWORD(v46) = v46 + 1;
    v30 = sub_180159BC4(&v45, 5LL, (__int64)&v52, &v57);
    v17 = v30;
  }
  while ( v30 >= 0 );
  sub_180013598((int)retaddr, 778, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v30);
  sub_180158658((__int64)&v52);
LABEL_46:
  v26 = (__int64)v45;
  v45 = 0LL;
  if ( v26 )
    SRCacheContext_Close(v26);
LABEL_21:
  sub_180088AD4((__int64)v48);
  v18 = v44;
  v44 = 0LL;
  if ( v18 )
    SRCacheManager_Close(v18);
  return (unsigned int)v17;
}
