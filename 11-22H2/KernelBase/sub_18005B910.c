/*
 * XREFs of sub_18005B910 @ 0x18005B910
 * Callers:
 *     sub_18001E454 @ 0x18001E454 (sub_18001E454.c)
 *     sub_18013570C @ 0x18013570C (sub_18013570C.c)
 * Callees:
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 *     StrChrW @ 0x180023350 (StrChrW.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_1800242AC @ 0x1800242AC (sub_1800242AC.c)
 *     CharLowerW @ 0x180024490 (CharLowerW.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     sub_18005BB24 @ 0x18005BB24 (sub_18005BB24.c)
 *     sub_18005BC30 @ 0x18005BC30 (sub_18005BC30.c)
 *     sub_18005BEA8 @ 0x18005BEA8 (sub_18005BEA8.c)
 *     sub_18005C278 @ 0x18005C278 (sub_18005C278.c)
 *     sub_18005C394 @ 0x18005C394 (sub_18005C394.c)
 *     StrRChrW @ 0x1800676B0 (StrRChrW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800FBD5E @ 0x1800FBD5E (sub_1800FBD5E.c)
 *     sub_180134C14 @ 0x180134C14 (sub_180134C14.c)
 *     sub_180134F18 @ 0x180134F18 (sub_180134F18.c)
 *     sub_180135D84 @ 0x180135D84 (sub_180135D84.c)
 */

__int64 __fastcall sub_18005B910(_WORD *a1, const WCHAR *a2, __int64 a3, unsigned int a4)
{
  signed int v8; // ebx
  int v9; // eax
  int v10; // r14d
  int v11; // eax
  LPWSTR *v12; // r14
  signed int v14; // eax
  unsigned int v15; // eax
  unsigned __int64 v16; // r14
  __int64 v17; // rdx
  char *v18; // rcx
  __int64 v19; // r9
  signed __int64 v20; // rsi
  __int16 v21; // ax
  char *v22; // rax
  PWSTR v23; // rax
  WCHAR *v24; // rbx
  const WCHAR *v25; // rax
  const WCHAR *v26; // rbx
  const WCHAR *v27; // rdx
  unsigned int v28; // eax
  unsigned __int64 v29; // r14
  __int64 v30; // rdx
  char *v31; // rcx
  __int64 v32; // r9
  signed __int64 v33; // r15
  __int16 v34; // ax
  char *v35; // rax
  const WCHAR *v36; // rbx
  int v37; // eax
  __int128 v38; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszStart[2]; // [rsp+50h] [rbp-B0h]
  LPCWSTR lpString[2]; // [rsp+60h] [rbp-A0h]
  LPCWSTR v41[2]; // [rsp+70h] [rbp-90h]
  __int128 v42; // [rsp+80h] [rbp-80h]
  _OWORD v43[5]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v44[68]; // [rsp+E0h] [rbp-20h] BYREF
  PCWSTR psz1; // [rsp+168h] [rbp+68h]
  int v46; // [rsp+170h] [rbp+70h]
  _WORD v47[68]; // [rsp+180h] [rbp+80h] BYREF
  _WORD *v48; // [rsp+208h] [rbp+108h]
  int v49; // [rsp+210h] [rbp+110h]
  _DWORD v50[20]; // [rsp+220h] [rbp+120h] BYREF

  v48 = v47;
  v47[0] = 0;
  v44[0] = 0;
  psz1 = v44;
  v49 = 65;
  v46 = 65;
  sub_1800238F0((_WORD *)a3);
  if ( *a2 == 35 && (!a1 || !*a1) )
  {
    sub_1800238F0((_WORD *)a3);
    v14 = sub_180022800(a3, a2);
LABEL_32:
    v8 = v14;
    goto LABEL_22;
  }
  v8 = sub_18005BB24(a2, v44, a4);
  if ( v8 < 0 )
    goto LABEL_27;
  if ( !StrCmpW(psz1, L"://") )
  {
    sub_1800238F0((_WORD *)a3);
    v15 = lstrlenW(L":///");
    v16 = v15;
    if ( !v15 )
    {
      v14 = sub_1800FBD5E();
      goto LABEL_32;
    }
    v8 = sub_180022C04(a3, v15 + 1);
    if ( v8 >= 0 )
    {
      v17 = *(unsigned int *)(a3 + 144);
      v18 = *(char **)(a3 + 136);
      if ( (unsigned __int64)(v17 - 1) > 0x7FFFFFFE )
      {
        v8 = -2147024809;
        if ( !*(_DWORD *)(a3 + 144) )
          goto LABEL_22;
        goto LABEL_46;
      }
      if ( v16 > 0x7FFFFFFE )
      {
        v8 = -2147024809;
LABEL_46:
        *(_WORD *)v18 = 0;
        goto LABEL_22;
      }
      v19 = (unsigned int)v16 - v17;
      v20 = (char *)L":///" - v18;
      do
      {
        if ( !(v19 + v17) )
          break;
        v21 = *(_WORD *)&v18[v20];
        if ( !v21 )
          break;
        *(_WORD *)v18 = v21;
        v18 += 2;
        --v17;
      }
      while ( v17 );
      v22 = v18 - 2;
      if ( v17 )
        v22 = v18;
      v8 = v17 == 0 ? 0x8007007A : 0;
      *(_WORD *)v22 = 0;
    }
LABEL_22:
    if ( v8 >= 0 )
      goto LABEL_23;
LABEL_27:
    sub_1800238F0((_WORD *)a3);
    goto LABEL_23;
  }
  v9 = sub_1800230C8(psz1, v43, (__int64)a1, (__int64)v47, v50, a4);
  v8 = v9;
  if ( v9 < 0 )
    goto LABEL_27;
  if ( v9 )
  {
    v38 = v43[0];
    *(_OWORD *)lpString = v43[2];
    *(_OWORD *)pszStart = v43[1];
    v42 = v43[4];
    *(_OWORD *)v41 = v43[3];
  }
  else
  {
    sub_180134C14(v43, v50, &v38);
  }
  v10 = (int)pszStart[0];
  if ( (a4 & 0x8000000) == 0 )
  {
    if ( !pszStart[1] || (v38 & 2) == 0 )
      goto LABEL_9;
    v23 = StrRChrW(pszStart[1], 0LL, 0x40u);
    v24 = v23;
    if ( !v23 )
      v24 = (WCHAR *)pszStart[1];
    CharLowerW(v24);
    v25 = StrChrW(v24, 0x3Au);
    v26 = v25;
    if ( !v25 || !v10 )
      goto LABEL_9;
    if ( v10 == 1 )
    {
      if ( !StrCmpW(v25, L":21") )
LABEL_62:
        *v26 = 0;
    }
    else
    {
      switch ( v10 )
      {
        case 2:
          v27 = L":80";
          break;
        case 3:
          v27 = L":70";
          break;
        case 11:
          v27 = L":443";
          break;
        default:
          goto LABEL_9;
      }
      if ( !StrCmpW(v25, v27) )
        goto LABEL_62;
    }
LABEL_9:
    if ( LODWORD(lpString[1]) )
      sub_18005C394(lpString[0]);
    if ( LODWORD(v41[1]) )
    {
      sub_18005C394(v41[0]);
      sub_180134F18(&v38);
    }
  }
  if ( v10 != 9 || (a4 & 0x10000) == 0 )
  {
    v11 = sub_18005BC30(&v38, a4, a3);
    goto LABEL_15;
  }
  sub_1800238F0((_WORD *)a3);
  v28 = lstrlenW(L"file://");
  v29 = v28;
  if ( v28 )
  {
    v8 = sub_180022C04(a3, v28 + 1);
    if ( v8 >= 0 )
    {
      v30 = *(unsigned int *)(a3 + 144);
      v31 = *(char **)(a3 + 136);
      if ( (unsigned __int64)(v30 - 1) > 0x7FFFFFFE )
      {
        v8 = -2147024809;
        if ( !*(_DWORD *)(a3 + 144) )
          goto LABEL_79;
      }
      else
      {
        if ( v29 <= 0x7FFFFFFE )
        {
          v32 = v29 - v30;
          v33 = (char *)L"file://" - v31;
          do
          {
            if ( !(v32 + v30) )
              break;
            v34 = *(_WORD *)&v31[v33];
            if ( !v34 )
              break;
            *(_WORD *)v31 = v34;
            v31 += 2;
            --v30;
          }
          while ( v30 );
          v35 = v31 - 2;
          if ( v30 )
            v35 = v31;
          v8 = v30 == 0 ? 0x8007007A : 0;
          *(_WORD *)v35 = 0;
          goto LABEL_79;
        }
        v8 = -2147024809;
      }
      *(_WORD *)v31 = 0;
    }
  }
  else
  {
    v8 = sub_1800FBD5E();
  }
LABEL_79:
  if ( v8 < 0 )
    goto LABEL_27;
  v11 = sub_18005BEA8(&v38, a3, a4);
LABEL_15:
  v8 = v11;
  if ( v11 < 0 )
    goto LABEL_27;
  v12 = (LPWSTR *)(a3 + 136);
  if ( (a4 & 0x10000000) != 0 )
  {
    v8 = sub_18005C278(*v12);
    if ( v8 < 0 )
      goto LABEL_27;
  }
  if ( (a4 & 0x24000000) != 0 )
  {
    v36 = *v12;
    sub_1800238F0(v44);
    v37 = sub_180022800((__int64)v44, v36);
    v8 = v37;
    if ( v37 < 0 )
      goto LABEL_27;
    v8 = sub_1800242AC(psz1, (_WORD *)a3, a4);
    if ( v8 < 0 )
      goto LABEL_27;
  }
  if ( (a4 & 0x80000000) != 0 && LODWORD(pszStart[0]) == 9 )
    sub_180135D84(*v12);
LABEL_23:
  sub_1800238F0(v44);
  sub_1800238F0(v47);
  return (unsigned int)v8;
}
