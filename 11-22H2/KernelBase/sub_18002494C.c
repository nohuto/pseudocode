/*
 * XREFs of sub_18002494C @ 0x18002494C
 * Callers:
 *     FindPackagesByPackageFamily @ 0x18007F9D0 (FindPackagesByPackageFamily.c)
 *     GetPackagesByPackageFamily @ 0x180084880 (GetPackagesByPackageFamily.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800136D0 @ 0x1800136D0 (sub_1800136D0.c)
 *     sub_180013AB8 @ 0x180013AB8 (sub_180013AB8.c)
 *     sub_180013CBC @ 0x180013CBC (sub_180013CBC.c)
 *     sub_18001AF3C @ 0x18001AF3C (sub_18001AF3C.c)
 *     sub_180024F30 @ 0x180024F30 (sub_180024F30.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     sub_180069DA0 @ 0x180069DA0 (sub_180069DA0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18002494C(
        LPCWCH lpString1,
        int a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // r14d
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // edx
  int v15; // r8d
  int v16; // eax
  char v17; // r13
  unsigned int v18; // edi
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  bool v22; // cf
  __int64 v23; // r12
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r11
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // edx
  __int64 v34; // rcx
  unsigned int v35; // eax
  int v36; // edx
  _BYTE v37[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+38h] [rbp-C8h] BYREF
  bool v39; // [rsp+40h] [rbp-C0h] BYREF
  int i; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  int v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+58h] [rbp-A8h]
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+68h] [rbp-98h]
  __int64 *v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  char v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+88h] [rbp-78h]
  __int64 v50; // [rsp+90h] [rbp-70h]
  __int128 v51; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  __int64 v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  __int128 v58; // [rsp+E0h] [rbp-20h]
  int v59; // [rsp+F0h] [rbp-10h]
  __int64 v60[12]; // [rsp+100h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+A8h]

  v8 = 0;
  v50 = a7;
  v45 = a4;
  v49 = a6;
  if ( !lpString1 || !a2 || !a3 || *a3 && !a4 || a4 && !a6 || !a5 || *a5 && !a6 )
    return sub_180012D84((int)retaddr, 135, (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp", 87);
  v38 = 0LL;
  v46 = &v38;
  v47 = 0LL;
  v48 = 1;
  v11 = SRCacheManager_Open(0LL, &v47);
  if ( v48 )
  {
    v12 = *v46;
    *v46 = v47;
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
    v33 = 139;
LABEL_61:
    sub_180013598((int)retaddr, v33, (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp", v11);
    goto LABEL_62;
  }
  v44 = 0LL;
  v11 = sub_180013CBC(&v38, (__int64)lpString1, &v44);
  if ( v11 < 0 )
  {
    v33 = 142;
    goto LABEL_61;
  }
  if ( !v44 )
  {
    i = 0;
    if ( (unsigned int)sub_18001AF3C(lpString1, v13, (unsigned int *)&i) != 87 )
    {
      v29 = v38;
      *a3 = 0;
      *a5 = 0;
      v38 = 0LL;
      goto LABEL_43;
    }
    v11 = -2147024809;
    v33 = 148;
    goto LABEL_61;
  }
  memset(v60, 0, 0x4CuLL);
  v60[10] = 0LL;
  v37[0] = 0;
  v11 = sub_180069DA0((unsigned int)&v38, v14, v15, (unsigned int)v60, (__int64)v37);
  if ( v11 < 0 )
  {
    v33 = 158;
    goto LABEL_61;
  }
  if ( !v37[0] )
  {
    v11 = -2147023728;
    v33 = 159;
    goto LABEL_61;
  }
  v41 = 0LL;
  v42 = 0;
  v43 = 0LL;
  v16 = sub_180013AB8((__int64)&v38, v44, (__int64)&v41);
  v11 = v16;
  if ( v16 >= 0 )
  {
    v52 = 0LL;
    v51 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    v59 = 0;
    if ( !v45 || (v17 = 1, !a6) )
      v17 = 0;
    v18 = 0;
    v19 = sub_180024F30(&v41, 5LL, &v51, v37);
    v11 = v19;
    if ( v19 < 0 )
    {
      sub_180013598((int)retaddr, 172, (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp", v19);
      sub_1800266CC(&v51);
      goto LABEL_49;
    }
    if ( v37[0] )
    {
      v20 = (unsigned __int8)a2 >> 4;
      v21 = v20 | 0x20;
      v22 = (a2 & 0x20000) != 0;
      v23 = v49;
      if ( !v22 )
        v21 = v20;
      for ( i = v21; ; v21 = i )
      {
        if ( (v21 & (unsigned int)v53) != 0 )
        {
          v39 = 0;
          v11 = sub_1800136D0((__int64)&v38, v60[0], v51, &v39);
          if ( v11 < 0 )
          {
            v36 = 179;
            goto LABEL_75;
          }
          if ( v39 )
          {
            v24 = -1LL;
            do
              ++v24;
            while ( *(_WORD *)(*((_QWORD *)&v51 + 1) + 2 * v24) );
            if ( v17 )
            {
              if ( v8 >= *a3 || (unsigned int)v24 + v18 + 1 > *a5 )
              {
                v17 = 0;
              }
              else
              {
                sub_180007940((_WORD *)(v23 + 2LL * v18), *a5 - v18, *((__int64 *)&v51 + 1));
                v25 = v50;
                *(_QWORD *)(v45 + 8LL * v8) = v26;
                if ( v25 )
                {
                  if ( (_DWORD)v53 == 32 )
                    v35 = 8;
                  else
                    v35 = (unsigned int)v53 >> 1;
                  *(_DWORD *)(v25 + 4LL * v8) = v35;
                }
              }
            }
            v18 += v24 + 1;
            ++v8;
          }
        }
        ++v42;
        v11 = sub_180024F30(&v41, 5LL, &v51, v37);
        if ( v11 < 0 )
          break;
        if ( !v37[0] )
          goto LABEL_39;
      }
      v36 = 210;
LABEL_75:
      sub_180013598((int)retaddr, v36, (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp", v11);
      goto LABEL_48;
    }
LABEL_39:
    *a3 = v8;
    v27 = *a5;
    *a5 = v18;
    if ( v18 > v27 )
    {
      v11 = sub_180012D84((int)retaddr, 218, (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp", 122);
LABEL_48:
      sub_1800266CC(&v51);
LABEL_49:
      v31 = v41;
      v41 = 0LL;
      if ( v31 )
        SRCacheContext_Close(v31);
      v32 = v38;
      v38 = 0LL;
      goto LABEL_52;
    }
    sub_1800266CC(&v51);
    v28 = v41;
    v41 = 0LL;
    if ( v28 )
      SRCacheContext_Close(v28);
    v29 = v38;
    v38 = 0LL;
LABEL_43:
    if ( v29 )
      SRCacheManager_Close(v29);
    return 0LL;
  }
  sub_180013598((int)retaddr, 162, (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp", v16);
  v34 = v41;
  v41 = 0LL;
  if ( v34 )
    SRCacheContext_Close(v34);
LABEL_62:
  v32 = v38;
  v38 = 0LL;
LABEL_52:
  if ( v32 )
    SRCacheManager_Close(v32);
  return (unsigned int)v11;
}
