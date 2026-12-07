/*
 * XREFs of RaspTestIntersection
 * Callers:
 *     RaspScanConvert
 * Callees:
 *     BgpFmSqrt
 */

__int64 __fastcall RaspTestIntersection(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // r10
  _DWORD *v6; // rsi
  _DWORD *v8; // rcx
  __int64 v9; // r13
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r10
  __int64 v16; // rbx
  __int64 result; // rax
  bool v18; // cc
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // r15
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r14
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // rdi
  __int128 v28; // rax
  __int64 v29; // rbx
  bool v30; // cc
  __int128 v31; // rax
  __int128 v32; // rax
  __int64 v33; // [rsp+20h] [rbp-48h]
  __int64 v34; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD **)a1;
  v6 = *(_DWORD **)(a1 + 8);
  v8 = *(_DWORD **)(a1 + 16);
  v9 = a2;
  v34 = *v4 + v4[2];
  v10 = v4[1] + v4[3];
  v11 = v6[1] + v6[3];
  v33 = *v8 + v8[2];
  v12 = v34 << 16;
  v13 = (__int64)(v8[1] + v8[3]) << 16;
  v14 = v10 << 16;
  v15 = v11 << 16;
  v16 = v33 << 16;
  result = (__int64)a2 << 16;
  if ( v10 << 16 == v13 )
  {
    if ( v14 == result )
    {
      goto LABEL_11;
    }
  }
  else if ( v14 == result )
  {
    goto LABEL_7;
  }
  if ( v13 == result )
  {
LABEL_7:
    ++result;
    if ( *(_BYTE *)(a1 + 24) != 1 )
    {
      goto LABEL_8;
    }
LABEL_26:
    *a4 = 0x7FFFFFFF;
    v30 = v14 < result;
    if ( v14 > result )
    {
      if ( v13 > result )
      {
        goto LABEL_28;
      }
      v30 = v14 < result;
    }
    if ( !v30 || v13 >= result )
    {
      v31 = v12 + (v16 - v12) * (result - v14) / (v13 - v14);
      result = (__int64)(WORD4(v31) + (_QWORD)v31) >> 16;
      *a3 = result;
      return result;
    }
LABEL_28:
    *a3 = 0x7FFFFFFF;
    return result;
  }
  if ( *(_BYTE *)(a1 + 24) == 1 )
  {
    goto LABEL_26;
  }
  if ( v15 == result )
  {
    ++result;
  }
LABEL_8:
  v18 = v14 < result;
  if ( v14 > result )
  {
    if ( v15 <= result )
    {
      goto LABEL_18;
    }
    if ( v13 > result )
    {
      goto LABEL_11;
    }
    v18 = v14 < result;
  }
  if ( v18 && v15 < result && v13 < result )
  {
    goto LABEL_11;
  }
LABEL_18:
  v19 = v14 + v13 - ((__int64)(v6[1] + v6[3]) << 17);
  if ( !v19 )
  {
    v32 = v12 + (v16 - v12) * (result - v14) / (v13 - v14);
    result = (__int64)(WORD4(v32) + (_QWORD)v32) >> 16;
    *a3 = result;
    goto LABEL_12;
  }
  v20 = *v6 + v6[2];
  result = 2 * v11;
  v21 = v10 + v8[1] + v8[3] - 2 * v11;
  v22 = 2 * (v11 - v10);
  v23 = v22 * v22 - 4 * v21 * (v10 - v9);
  if ( v23 < 0 )
  {
LABEL_11:
    *a3 = 0x7FFFFFFF;
LABEL_12:
    *a4 = 0x7FFFFFFF;
    return result;
  }
  v24 = BgpFmSqrt(v23, v19);
  v25 = -65536 * v22;
  v26 = (v25 + v24) / (2 * v21);
  v27 = (v25 - v24) / (2 * v21);
  v28 = (__int64)(v33 * v26 * v26 + (0x10000 - v26) * (v34 * (0x10000 - v26) + 2 * v20 * v26));
  *(_QWORD *)&v28 = DWORD2(v28) + (_QWORD)v28;
  v29 = (__int64)v28 >> 32;
  *a3 = DWORD1(v28);
  result = (__int64)(v33 * v27 * v27 + (0x10000 - v27) * (v34 * (0x10000 - v27) + 2 * v20 * v27)) / 0x100000000LL;
  *a4 = result;
  if ( v26 > 0x10000 )
  {
    *a3 = 0x7FFFFFFF;
    LODWORD(v29) = 0x7FFFFFFF;
  }
  if ( v27 > 0x10000 )
  {
    *a4 = 0x7FFFFFFF;
    result = 0x7FFFFFFFLL;
  }
  if ( (int)v29 > (int)result )
  {
    *a3 = result;
    *a4 = v29;
    return result;
  }
  if ( (_DWORD)v29 == (_DWORD)result )
  {
    goto LABEL_12;
  }
  return result;
}
