/*
 * XREFs of sub_18005B4B0 @ 0x18005B4B0
 * Callers:
 *     UrlCreateFromPathW @ 0x18005B400 (UrlCreateFromPathW.c)
 *     sub_18005BB24 @ 0x18005BB24 (sub_18005BB24.c)
 *     sub_18005C75C @ 0x18005C75C (sub_18005C75C.c)
 *     UrlCreateFromPathA @ 0x1801363A0 (UrlCreateFromPathA.c)
 * Callees:
 *     PathIsURLW @ 0x18001D940 (PathIsURLW.c)
 *     sub_18002195C @ 0x18002195C (sub_18002195C.c)
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     sub_1800232A0 @ 0x1800232A0 (sub_1800232A0.c)
 *     sub_180023384 @ 0x180023384 (sub_180023384.c)
 *     sub_1800233CC @ 0x1800233CC (sub_1800233CC.c)
 *     sub_180023618 @ 0x180023618 (sub_180023618.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_180023930 @ 0x180023930 (sub_180023930.c)
 *     sub_18005B6F0 @ 0x18005B6F0 (sub_18005B6F0.c)
 *     sub_18005BC30 @ 0x18005BC30 (sub_18005BC30.c)
 *     sub_18005BEA8 @ 0x18005BEA8 (sub_18005BEA8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1800FBD5E @ 0x1800FBD5E (sub_1800FBD5E.c)
 *     sub_180135D84 @ 0x180135D84 (sub_180135D84.c)
 */

__int64 __fastcall sub_18005B4B0(const WCHAR *a1, __int64 a2, int a3)
{
  signed int v6; // ebx
  unsigned int v7; // r15d
  WCHAR *v8; // rsi
  const WCHAR *v9; // rax
  int v10; // eax
  unsigned int v11; // r14d
  int v13; // eax
  unsigned int v14; // eax
  unsigned __int64 v15; // r15
  __int64 v16; // rdx
  char *v17; // rcx
  __int64 v18; // r8
  signed __int64 v19; // rsi
  __int16 v20; // ax
  char *v21; // rax
  unsigned int v22; // [rsp+30h] [rbp-D0h] BYREF
  __int16 *v23; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpWideCharStr[2]; // [rsp+50h] [rbp-B0h]
  __int128 v26; // [rsp+60h] [rbp-A0h]
  __int128 v27; // [rsp+70h] [rbp-90h]
  __int128 v28; // [rsp+80h] [rbp-80h]
  _OWORD v29[5]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v30[68]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v31; // [rsp+168h] [rbp+68h]
  int v32; // [rsp+170h] [rbp+70h]
  _WORD v33[68]; // [rsp+180h] [rbp+80h] BYREF
  __int16 *v34; // [rsp+208h] [rbp+108h]
  int v35; // [rsp+210h] [rbp+110h]
  _WORD v36[68]; // [rsp+220h] [rbp+120h] BYREF
  _WORD *v37; // [rsp+2A8h] [rbp+1A8h]
  int v38; // [rsp+2B0h] [rbp+1B0h]

  v30[0] = 0;
  v31 = v30;
  v32 = 65;
  if ( !PathIsURLW(a1) )
  {
    sub_1800238F0((_WORD *)a2);
    sub_1800238F0(v30);
    v6 = sub_180022800((__int64)v30, a1);
    sub_180023930(v31);
    if ( v6 < 0 )
    {
LABEL_17:
      v11 = v6;
      goto LABEL_18;
    }
    v36[0] = 0;
    v37 = v36;
    v38 = 65;
    v34 = v33;
    v23 = (__int16 *)v31;
    v33[0] = 0;
    v35 = 65;
    memset(v29, 0, sizeof(v29));
    LODWORD(v29[1]) = 9;
    *((_QWORD *)&v29[0] + 1) = L"file";
    LODWORD(v29[0]) = 8;
    sub_1800232A0((const WCHAR **)&v23, (__int64)v29);
    sub_1800233CC(&v23, (__int64)v29, 1);
    sub_180023384(&v23, (__int64)v29);
    v24 = v29[0];
    v26 = v29[2];
    *(_OWORD *)lpWideCharStr = v29[1];
    v28 = v29[4];
    v27 = v29[3];
    if ( (a3 & 0x10000) != 0 || (v7 = a3 | 0x1000, v6 = sub_18005B6F0(v29, a3 | 0x1000u, &v24, v36), v6 < 0) )
    {
      v8 = (WCHAR *)lpWideCharStr[1];
    }
    else
    {
      v8 = (WCHAR *)lpWideCharStr[1];
      if ( !lpWideCharStr[1] )
      {
LABEL_6:
        v9 = &localAppDataRelativePath;
        if ( (v24 & 0x100) == 0 )
          v9 = v8;
        lpWideCharStr[1] = v9;
LABEL_9:
        if ( v6 < 0 )
          goto LABEL_16;
        if ( LODWORD(lpWideCharStr[0]) != 9 || (a3 & 0x10000) == 0 )
        {
          v10 = sub_18005BC30(&v24, (unsigned int)a3, a2);
LABEL_13:
          v6 = v10;
          if ( v10 >= 0 && a3 < 0 )
            sub_180135D84(*(_QWORD *)(a2 + 136));
          goto LABEL_16;
        }
        sub_1800238F0((_WORD *)a2);
        v14 = lstrlenW(L"file://");
        v15 = v14;
        if ( !v14 )
        {
          v6 = sub_1800FBD5E();
          goto LABEL_43;
        }
        v6 = sub_180022C04(a2, v14 + 1);
        if ( v6 >= 0 )
        {
          v16 = *(unsigned int *)(a2 + 144);
          v17 = *(char **)(a2 + 136);
          if ( (unsigned __int64)(v16 - 1) > 0x7FFFFFFE )
          {
            v6 = -2147024809;
            if ( !*(_DWORD *)(a2 + 144) )
              goto LABEL_43;
            goto LABEL_42;
          }
          if ( v15 > 0x7FFFFFFE )
          {
            v6 = -2147024809;
LABEL_42:
            *(_WORD *)v17 = 0;
            goto LABEL_43;
          }
          v18 = v15 - v16;
          v19 = (char *)L"file://" - v17;
          do
          {
            if ( !(v18 + v16) )
              break;
            v20 = *(_WORD *)&v17[v19];
            if ( !v20 )
              break;
            *(_WORD *)v17 = v20;
            v17 += 2;
            --v16;
          }
          while ( v16 );
          v21 = v17 - 2;
          if ( v16 )
            v21 = v17;
          v6 = v16 == 0 ? 0x8007007A : 0;
          *(_WORD *)v21 = 0;
        }
LABEL_43:
        if ( v6 >= 0 )
        {
          v10 = sub_18005BEA8(&v24, a2, (unsigned int)a3);
          goto LABEL_13;
        }
LABEL_16:
        sub_1800238F0(v33);
        sub_1800238F0(v36);
        goto LABEL_17;
      }
      if ( (unsigned int)sub_180023618(lpWideCharStr[1], v7, &v22) )
      {
        v6 = sub_180022C04((__int64)v33, v22);
        if ( v6 >= 0 )
        {
          v23 = v34;
          sub_18002195C(v8, (CHAR *)v7, v34, v22, &v23, &v22);
          v8 = (WCHAR *)v34;
          lpWideCharStr[1] = (LPCWCH)v34;
        }
      }
    }
    if ( v8 )
      goto LABEL_9;
    goto LABEL_6;
  }
  sub_1800238F0((_WORD *)a2);
  v13 = sub_180022800(a2, a1);
  if ( v13 < 0 )
    v11 = v13;
  else
    v11 = 1;
LABEL_18:
  sub_1800238F0(v30);
  return v11;
}
