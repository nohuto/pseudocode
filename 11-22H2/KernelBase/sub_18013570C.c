/*
 * XREFs of sub_18013570C @ 0x18013570C
 * Callers:
 *     UrlCombineA @ 0x1800FBDB0 (UrlCombineA.c)
 * Callees:
 *     sub_18001E650 @ 0x18001E650 (sub_18001E650.c)
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_1800242AC @ 0x1800242AC (sub_1800242AC.c)
 *     sub_18005843C @ 0x18005843C (sub_18005843C.c)
 *     sub_180059228 @ 0x180059228 (sub_180059228.c)
 *     sub_180059344 @ 0x180059344 (sub_180059344.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     sub_18005C5F8 @ 0x18005C5F8 (sub_18005C5F8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18013570C(const CHAR *a1, const CHAR *a2, __int64 a3, _DWORD *a4, unsigned int a5)
{
  unsigned int v7; // esi
  int v10; // r9d
  int v11; // eax
  int v12; // edi
  int v13; // eax
  const WCHAR *v14; // rbx
  int v15; // eax
  const WCHAR *v16; // rbx
  const WCHAR *v17; // rbx
  int v18; // eax
  int v19; // eax
  _BYTE v21[40]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v22[48]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[72]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v24; // [rsp+C8h] [rbp-38h]
  int v25; // [rsp+D0h] [rbp-30h]
  _WORD v26[68]; // [rsp+E0h] [rbp-20h] BYREF
  const WCHAR *v27; // [rsp+168h] [rbp+68h]
  int v28; // [rsp+170h] [rbp+70h]
  _WORD v29[68]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int16 *v30; // [rsp+208h] [rbp+108h]
  int v31; // [rsp+210h] [rbp+110h]
  _WORD v32[68]; // [rsp+220h] [rbp+120h] BYREF
  unsigned __int16 *v33; // [rsp+2A8h] [rbp+1A8h]
  int v34; // [rsp+2B0h] [rbp+1B0h]
  int v35; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 v36; // [rsp+2C4h] [rbp+1C4h]
  __int64 v37; // [rsp+2D0h] [rbp+1D0h]
  unsigned int v38; // [rsp+2D8h] [rbp+1D8h]
  int v39; // [rsp+2E0h] [rbp+1E0h]
  int v40; // [rsp+2E4h] [rbp+1E4h]
  int v41; // [rsp+2E8h] [rbp+1E8h]
  __int64 v42; // [rsp+2ECh] [rbp+1ECh]
  int v43; // [rsp+2F4h] [rbp+1F4h]
  char v44; // [rsp+2FAh] [rbp+1FAh] BYREF
  HLOCAL hMem; // [rsp+500h] [rbp+400h]

  v7 = a5 ^ 0x20000000;
  if ( (a5 & 0x24000000) != 0x24000000 )
    v7 = a5;
  v33 = v32;
  v32[0] = 0;
  v29[0] = 0;
  v30 = v29;
  v34 = 65;
  v31 = 65;
  sub_1800238F0(v32);
  if ( (int)sub_18005843C((__int64)v32, a1) < 0 || (sub_1800238F0(v29), (int)sub_18005843C((__int64)v29, a2) < 0) )
  {
    sub_1800238F0(v29);
    sub_1800238F0(v32);
    return 2147942414LL;
  }
  else
  {
    sub_18001E650((__int64)v22, v33);
    sub_18001E650((__int64)v21, v30);
    v38 = 256;
    hMem = &v44;
    v36 = 1LL;
    v37 = 0LL;
    v35 = 0;
    v40 = v10;
    v39 = v10;
    v41 = 0;
    v42 = 1LL;
    v43 = 0;
    v11 = sub_1800208D8((__int64)v22, (__int64)v21, &v35, v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( v11 == -2147467259 )
      {
        v27 = v26;
        v26[0] = 0;
        v28 = 65;
        v12 = sub_18005B910(v33, v30, (__int64)v26, v7);
        if ( v12 >= 0 )
        {
          v17 = v27;
          v24 = v23;
          v23[0] = 0;
          v25 = 65;
          sub_180059344(v23);
          v18 = sub_180059228((__int64)v23, v17);
          if ( !v18 || (v12 = v18, v18 >= 0) )
          {
            v19 = sub_18005C5F8((__int64)v23, a3, a4);
            if ( v19 )
              v12 = v19;
          }
          sub_180059344(v23);
        }
        sub_1800238F0(v26);
      }
    }
    else
    {
      v23[0] = 0;
      v25 = 65;
      v24 = v23;
      if ( (v7 & 0x24000000) != 0 && (v7 & 0x10000000) != 0 )
      {
        v27 = v26;
        v26[0] = 0;
        v28 = 65;
        v13 = sub_1800242AC((const WCHAR *)hMem, v26, v7);
        v14 = v27;
        v12 = v13;
        sub_180059344(v23);
        v15 = sub_180059228((__int64)v23, v14);
        if ( v15 )
          v12 = v15;
        sub_1800238F0(v26);
      }
      else
      {
        v16 = (const WCHAR *)hMem;
        sub_180059344(v23);
        v12 = sub_180059228((__int64)v23, v16);
      }
      if ( v12 >= 0 )
        v12 = sub_18005C5F8((__int64)v23, a3, a4);
      sub_180059344(v23);
    }
    if ( v38 > 0x100 )
      LocalFree(hMem);
    sub_1800238F0(v29);
    sub_1800238F0(v32);
    return (unsigned int)v12;
  }
}
