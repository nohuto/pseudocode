/*
 * XREFs of sub_180061278 @ 0x180061278
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 *     Callback @ 0x18016C150 (Callback.c)
 * Callees:
 *     sub_180007C80 @ 0x180007C80 (sub_180007C80.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180014D78 @ 0x180014D78 (sub_180014D78.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     GetStagedPackageOrigin @ 0x180017810 (GetStagedPackageOrigin.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 *     sub_180061F10 @ 0x180061F10 (sub_180061F10.c)
 *     sub_1800626F4 @ 0x1800626F4 (sub_1800626F4.c)
 *     sub_1800833AC @ 0x1800833AC (sub_1800833AC.c)
 *     sub_18008B23C @ 0x18008B23C (sub_18008B23C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B8E50 @ 0x1800B8E50 (sub_1800B8E50.c)
 *     sub_18016B8F4 @ 0x18016B8F4 (sub_18016B8F4.c)
 */

__int64 __fastcall sub_180061278(__int64 a1, char a2, __int64 a3, __int64 a4, _QWORD *a5, __int64 a6)
{
  _QWORD *v7; // r13
  int v8; // r12d
  _WORD *v9; // r15
  _QWORD *v10; // r14
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rax
  _DWORD *v14; // r13
  unsigned int v15; // edx
  int v16; // eax
  unsigned __int64 v17; // rax
  int v18; // eax
  int v19; // eax
  int v20; // r8d
  int v21; // r9d
  PackageOrigin v22; // r12d
  int v23; // eax
  __int64 v24; // rax
  _DWORD *v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  int v29; // [rsp+30h] [rbp-1D8h]
  char v31; // [rsp+39h] [rbp-1CFh]
  char v32[6]; // [rsp+3Ah] [rbp-1CEh] BYREF
  __int64 v33; // [rsp+40h] [rbp-1C8h]
  __int64 v34; // [rsp+48h] [rbp-1C0h]
  PackageOrigin origin; // [rsp+50h] [rbp-1B8h] BYREF
  unsigned int v36; // [rsp+54h] [rbp-1B4h]
  PVOID P; // [rsp+58h] [rbp-1B0h] BYREF
  PVOID v38; // [rsp+60h] [rbp-1A8h]
  _WORD *v39; // [rsp+68h] [rbp-1A0h]
  _WORD *v40; // [rsp+70h] [rbp-198h] BYREF
  __int64 v41; // [rsp+78h] [rbp-190h] BYREF
  _QWORD v42[3]; // [rsp+80h] [rbp-188h] BYREF
  __int64 v43; // [rsp+98h] [rbp-170h]
  _DWORD *v44; // [rsp+A0h] [rbp-168h]
  __int64 v45; // [rsp+A8h] [rbp-160h]
  __int64 v46; // [rsp+B0h] [rbp-158h]
  PVOID v47; // [rsp+B8h] [rbp-150h]
  WCHAR packageFullName[128]; // [rsp+C0h] [rbp-148h] BYREF
  _UNKNOWN *retaddr; // [rsp+208h] [rbp+0h]

  v43 = a4;
  v42[2] = a3;
  v7 = a5;
  v34 = (__int64)a5;
  v46 = (__int64)a5;
  v33 = a6;
  v45 = a6;
  origin = PackageOrigin_Unknown;
  v8 = 0;
  v29 = 0;
  v9 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  P = 0LL;
  sub_18000EB5C(8LL, &P);
  v10 = P;
  if ( P )
    *(_QWORD *)P = 0LL;
  else
    v10 = 0LL;
  v42[1] = v10;
  if ( !v10 )
  {
    v12 = -2147024882;
    sub_180015C60(
      (int)retaddr,
      645,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      -2147024882);
    goto LABEL_63;
  }
  *v10 = 0LL;
  v11 = sub_1800626F4(a1, v42);
  v12 = v11;
  if ( v11 < 0 )
    sub_180015C60(
      (int)retaddr,
      661,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      v11);
  if ( v12 < 0 )
  {
    v25 = (_DWORD *)v33;
    goto LABEL_54;
  }
  v13 = v42[0];
  v14 = (_DWORD *)(v42[0] + 16LL);
  v15 = 0;
  while ( 1 )
  {
    v36 = v15;
    v44 = v14;
    if ( v15 >= *(_DWORD *)(v13 + 12) )
      break;
    v41 = 0LL;
    if ( !v14 )
    {
      v12 = -2147418113;
      sub_180015C60(
        (int)retaddr,
        669,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        -2147418113);
      v7 = (_QWORD *)v34;
      v25 = (_DWORD *)v33;
      goto LABEL_54;
    }
    v16 = sub_180027FE4((_DWORD *)((char *)v14 + (unsigned int)v14[2] + 8), 0x8000LL, &P);
    v12 = v16;
    if ( v16 < 0 )
      sub_180015C60(
        (int)retaddr,
        683,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        v16);
    if ( v12 < 0 )
    {
      v8 = v29;
      v7 = (_QWORD *)v34;
      v25 = (_DWORD *)v33;
      goto LABEL_54;
    }
    if ( !v9 )
      goto LABEL_34;
    if ( P > v38 )
    {
      AppXFreeMemory_0(v9);
      v39 = 0LL;
LABEL_34:
      v38 = P;
      v47 = P;
      v24 = 2LL * ((_QWORD)P + 1);
      if ( !is_mul_ok((unsigned __int64)P + 1, 2uLL) )
        v24 = -1LL;
      v40 = 0LL;
      sub_18000EB5C(v24, &v40);
      v9 = v40;
      v39 = v40;
      if ( !v40 )
      {
        v12 = -2147024882;
        sub_180015C60(
          (int)retaddr,
          695,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          -2147024882);
        v8 = v29;
        v7 = (_QWORD *)v34;
        v25 = (_DWORD *)v33;
        goto LABEL_54;
      }
    }
    *v9 = 0;
    v17 = sub_180014D78((__int64)(v14 + 2));
    v18 = sub_180022D30(packageFullName, 128LL, v17);
    v12 = v18;
    if ( v18 < 0 )
      sub_180015C60(
        (int)retaddr,
        702,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        v18);
    if ( v12 < 0 )
    {
      v8 = v29;
      v7 = (_QWORD *)v34;
      v25 = (_DWORD *)v33;
      goto LABEL_54;
    }
    v19 = sub_180022D30(v9, (__int64)v38 + 1, (__int64)v14 + (unsigned int)v14[2] + 8);
    v12 = v19;
    if ( v19 < 0 )
      sub_180015C60(
        (int)retaddr,
        703,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        v19);
    if ( v12 < 0 )
    {
      v8 = v29;
      v7 = (_QWORD *)v34;
      v25 = (_DWORD *)v33;
      goto LABEL_54;
    }
    if ( GetStagedPackageOrigin(packageFullName, &origin) )
    {
      v12 = -2147009284;
      sub_180015C60(
        (int)retaddr,
        710,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        -2147009284);
      v8 = v29;
      v7 = (_QWORD *)v34;
      v25 = (_DWORD *)v33;
      goto LABEL_54;
    }
    v22 = origin;
    if ( origin != PackageOrigin_Store && !sub_180007C80(origin, (__int64)packageFullName) )
      goto LABEL_31;
    if ( a2 )
    {
      v23 = sub_180061F10(packageFullName);
      v12 = v23;
      if ( v23 < 0 )
        sub_180015C60(
          (int)retaddr,
          725,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          v23);
      if ( v12 < 0 )
      {
        v8 = v29;
        v7 = (_QWORD *)v34;
        v25 = (_DWORD *)v33;
        goto LABEL_54;
      }
      if ( !v31 )
      {
        v12 = -2147418113;
        sub_180015C60(
          (int)retaddr,
          726,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          -2147418113);
        v8 = v29;
        v7 = (_QWORD *)v34;
        v25 = (_DWORD *)v33;
        goto LABEL_54;
      }
    }
    LOBYTE(v20) = 1;
    v12 = sub_1800B8E50((_DWORD)v9, v43, v20, v21, v22 == PackageOrigin_Store, (__int64)v32);
    if ( v12 < 0 )
    {
      sub_1800833AC(&stru_1802CA018);
      sub_180015C60(
        (int)retaddr,
        742,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        v12);
      v8 = v29;
      v7 = (_QWORD *)v34;
      v25 = (_DWORD *)v33;
      goto LABEL_54;
    }
    if ( !v32[0] )
    {
      v26 = sub_18016B8F4(packageFullName, &v41);
      v12 = v26;
      if ( v26 < 0 )
        sub_180015C60(
          (int)retaddr,
          746,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          v26);
      if ( v12 < 0 )
      {
        v8 = v29;
        v7 = (_QWORD *)v34;
        v25 = (_DWORD *)v33;
        goto LABEL_54;
      }
      v27 = v41 + 8;
      *(_QWORD *)(v41 + 8) = *v10;
      *v10 = v27;
      v8 = ++v29;
    }
    else
    {
LABEL_31:
      v8 = v29;
    }
    v15 = v36 + 1;
    v14 = (_DWORD *)((char *)v14 + *v14 + ((*v14 & 3) != 0 ? 4 - (*v14 & 3u) : 0));
    v13 = v42[0];
  }
  v7 = (_QWORD *)v34;
  v25 = (_DWORD *)v33;
LABEL_54:
  if ( v12 >= 0 )
  {
    if ( v7 )
      *v7 = v10;
    *v25 = v8;
    goto LABEL_58;
  }
LABEL_63:
  if ( v10 )
  {
    sub_18008B23C(v10);
    AppXFreeMemory_0(v10);
  }
LABEL_58:
  if ( v9 )
    AppXFreeMemory_0(v9);
  return (unsigned int)v12;
}
