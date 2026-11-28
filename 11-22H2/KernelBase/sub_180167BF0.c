/*
 * XREFs of sub_180167BF0 @ 0x180167BF0
 * Callers:
 *     sub_180167A40 @ 0x180167A40 (sub_180167A40.c)
 *     sub_180167FA8 @ 0x180167FA8 (sub_180167FA8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180158530 @ 0x180158530 (sub_180158530.c)
 *     sub_1801585C0 @ 0x1801585C0 (sub_1801585C0.c)
 *     sub_180166AB8 @ 0x180166AB8 (sub_180166AB8.c)
 *     sub_18016719C @ 0x18016719C (sub_18016719C.c)
 *     sub_180167298 @ 0x180167298 (sub_180167298.c)
 *     sub_180167750 @ 0x180167750 (sub_180167750.c)
 *     sub_1801684E4 @ 0x1801684E4 (sub_1801684E4.c)
 *     sub_18016A470 @ 0x18016A470 (sub_18016A470.c)
 *     sub_18016AF3C @ 0x18016AF3C (sub_18016AF3C.c)
 *     sub_18016B064 @ 0x18016B064 (sub_18016B064.c)
 */

__int64 __fastcall sub_180167BF0(
        const WCHAR *a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        char a5,
        const WCHAR *pszPathIn,
        const WCHAR *a7,
        _QWORD *a8,
        wchar_t *String2,
        __int64 a10,
        __int64 a11,
        char a12)
{
  _QWORD *v12; // r15
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // ebx
  int v17; // eax
  __int64 v18; // rbx
  wchar_t *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // edi
  wchar_t *v23; // r14
  int v24; // eax
  __int64 v25; // rcx
  int v27; // edx
  int v28; // eax
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h]
  __m256i v32; // [rsp+70h] [rbp-98h] BYREF
  wchar_t *String1; // [rsp+90h] [rbp-78h]
  __int128 v34; // [rsp+98h] [rbp-70h]
  __int128 v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  __int128 v38; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  wchar_t *v41[2]; // [rsp+E8h] [rbp-20h]
  __int128 v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+108h] [rbp+0h]
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h]

  v12 = a8;
  v30 = 0LL;
  LODWORD(v31) = 0;
  v13 = *a8;
  v32.m256i_i64[0] = 0LL;
  v14 = sub_18016A470(&v30, a10, v13);
  v16 = v14;
  if ( v14 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      930,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      v14);
    sub_180013598(
      (int)retaddr,
      222,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      v16);
    goto LABEL_34;
  }
  v37 = 0LL;
  memset(&v32.m256i_u64[1], 0, 24);
  v34 = 0LL;
  v35 = 0LL;
  String1 = 0LL;
  v36 = 0LL;
  LOBYTE(a8) = 0;
  v17 = sub_180167298(&v30, v15, (__int64)&v32.m256i_i64[1], &a8);
  v16 = v17;
  if ( v17 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      227,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      v17);
    sub_1801585C0(&v32.m256i_i64[1]);
    goto LABEL_34;
  }
  if ( !(_BYTE)a8 )
  {
LABEL_19:
    sub_1801585C0(&v32.m256i_i64[1]);
    v25 = v30;
    v30 = 0LL;
    if ( v25 )
      SRCacheContext_Close(v25);
    return 0LL;
  }
  v18 = a11;
  while ( 1 )
  {
    v19 = String1;
    if ( !_wcsicmp(String1, L"Windows.AppExecutionAlias") || !a12 && !_wcsicmp(v19, L"Windows.FullTrustProcess") )
    {
      v20 = v34;
      if ( (_QWORD)v34 )
      {
        v39 = 0LL;
        v38 = 0LL;
        *(_OWORD *)v41 = 0LL;
        v42 = 0LL;
        LOBYTE(v29) = 0;
        v40 = 0LL;
        v43 = 0LL;
        v22 = sub_18016719C(a10, v34, v21, &v38, &v29);
        if ( v22 < 0 )
        {
          v27 = 244;
        }
        else
        {
          if ( !(_BYTE)v29 )
            goto LABEL_16;
          v23 = v41[0];
          if ( !_wcsicmp(v41[0], String2) )
            goto LABEL_16;
          LOBYTE(v29) = 0;
          v22 = sub_1801684E4(a1, a4, a5, pszPathIn, a7, v18, (__int64)&v29);
          if ( v22 < 0 )
          {
            v27 = 253;
          }
          else
          {
            if ( !(_BYTE)v29 )
            {
LABEL_16:
              sub_180166AB8(&v38);
              goto LABEL_17;
            }
            v22 = sub_180022D30((_WORD *)(v18 + 2), 130LL, v12[4]);
            if ( v22 >= 0 )
            {
              LOBYTE(v28) = sub_180167750((__int64)&v38);
              *(_DWORD *)(v18 + 548) = v28;
              v22 = sub_18016B064(v18, v23);
              if ( v22 >= 0 )
              {
                v22 = sub_18016AF3C(v18, v19);
                if ( v22 >= 0 )
                {
                  *(_BYTE *)(v18 + 544) = _wcsicmp(v19, L"Windows.AppExecutionAlias") == 0;
                  sub_180166AB8(&v38);
                  goto LABEL_19;
                }
                v27 = 260;
              }
              else
              {
                v27 = 259;
              }
            }
            else
            {
              v27 = 257;
            }
          }
        }
        sub_180013598(
          (int)retaddr,
          v27,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          v22);
        sub_180166AB8(&v38);
        goto LABEL_33;
      }
    }
LABEL_17:
    LODWORD(v31) = v31 + 1;
    v24 = sub_180167298(&v30, v20, (__int64)&v32.m256i_i64[1], &a8);
    v22 = v24;
    if ( v24 < 0 )
      break;
    if ( !(_BYTE)a8 )
      goto LABEL_19;
  }
  sub_180013598((int)retaddr, 269, (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp", v24);
LABEL_33:
  sub_1801585C0(&v32.m256i_i64[1]);
  v16 = v22;
LABEL_34:
  sub_180158530(&v30);
  return v16;
}
