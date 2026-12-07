/*
 * XREFs of UpdateSpriteArea
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     __security_check_cookie
 *     GreConvertMemToRedirectionDC
 *     GreConvertRedirectionToMemDC
 *     NtGdiBitBltInternal
 *     UpdateSprite
 */

_UNKNOWN **__fastcall UpdateSpriteArea(
        struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        HDC a4,
        HDC a5,
        __int64 a6,
        _OWORD *a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  _UNKNOWN **result; // rax
  __int64 v13; // r15
  __int64 v15; // rdx
  bool v18; // zf
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  __m128i v21; // xmm6
  __int64 v22; // r8
  LONG v23; // ecx
  int v24; // esi
  __int64 v25; // rdi
  __int64 v26; // r8
  struct tagPOINT *v27; // [rsp+28h] [rbp-E0h]
  struct tagSIZE *v28; // [rsp+30h] [rbp-D8h]
  HDC v29; // [rsp+38h] [rbp-D0h]
  __int64 v30; // [rsp+58h] [rbp-B0h]
  __int64 v31; // [rsp+60h] [rbp-A8h]
  __int64 v32; // [rsp+68h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-98h]
  int v34; // [rsp+78h] [rbp-90h]
  LONG v35; // [rsp+88h] [rbp-80h]
  int v36; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v37; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v38; // [rsp+A0h] [rbp-68h]
  struct tagPOINT v39; // [rsp+A8h] [rbp-60h] BYREF
  struct tagSIZE v40; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  __int64 v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D8h] [rbp-30h]
  __int64 v45; // [rsp+E0h] [rbp-28h]
  __int64 v46[2]; // [rsp+E8h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h] BYREF

  result = &retaddr;
  v13 = 0LL;
  v36 = 0;
  v15 = *((_QWORD *)a1 + 5);
  *(_OWORD *)v46 = 0LL;
  v41 = a3;
  v42 = (__int64)a5;
  v18 = (*(_BYTE *)(v15 + 26) & 8) == 0;
  v19 = *(_DWORD *)(v15 + 88);
  v20 = *(_DWORD *)(v15 + 92);
  v38 = v19;
  v37 = v20;
  v43 = a6;
  if ( !v18 && a2 )
  {
    v22 = -v20;
    *(_OWORD *)v46 = *a7;
    v21 = *(__m128i *)v46;
    v40.cx = *(_DWORD *)(v15 + 96) - *(_DWORD *)(v15 + 88);
    v23 = *(_DWORD *)(v15 + 100) - *(_DWORD *)(v15 + 92);
    HIDWORD(v46[1]) += v22;
    LODWORD(v46[1]) -= v19;
    HIDWORD(v46[0]) += v22;
    v40.cy = v23;
    v45 = v21.m128i_i64[1];
    LODWORD(v46[0]) = _mm_cvtsi128_si32(v21) - v19;
    GreOffsetRgn(a6, -v19, v22);
    v34 = v21.m128i_i32[1] - a11 + a9;
    v35 = a8 + _mm_cvtsi128_si32(v21) - a10;
    v44 = GreSelectBitmap((__int64)a5, a3);
    if ( a5 != a4 )
    {
      v13 = GreSelectBitmap((__int64)a4, a2);
    }
    GreSelectVisRgn((__int64)a4, a6, 4LL);
    v24 = GreConvertMemToRedirectionDC((__int64)a4, &v36);
    LODWORD(v33) = HIDWORD(v46[1]) + v34 - HIDWORD(v46[0]);
    LODWORD(v32) = LODWORD(v46[1]) + v35 - LODWORD(v46[0]);
    LODWORD(v31) = v21.m128i_i32[1] - a11 + a9;
    LODWORD(v30) = v35;
    LODWORD(v29) = HIDWORD(v46[1]);
    LODWORD(v28) = v46[1];
    LODWORD(v27) = HIDWORD(v46[0]);
    EtwTraceWindowRenderingOldToNewRedirectionBitmap(
      *(_QWORD *)a1,
      *(_QWORD *)a1,
      v41,
      LODWORD(v46[0]),
      (__int64)v27,
      (__int64)v28,
      (__int64)v29,
      *(_QWORD *)a1,
      *(_QWORD *)a1,
      a2,
      v30,
      v31,
      v32,
      v33);
    v25 = v42;
    NtGdiBitBltInternal(
      a4,
      v46[0],
      SHIDWORD(v46[0]),
      LODWORD(v46[1]) - LODWORD(v46[0]),
      HIDWORD(v46[1]) - HIDWORD(v46[0]),
      (HDC)v42,
      v35,
      v34,
      -2134114272,
      0,
      0);
    if ( v24 )
    {
      GreConvertRedirectionToMemDC((__int64)a4, v36);
    }
    v39 = *(struct tagPOINT *)(*((_QWORD *)a1 + 5) + 88LL);
    UpdateSprite(
      *(HDEV *)(gpDispInfo + 40LL),
      a1,
      v26,
      0LL,
      0LL,
      &v40,
      a4,
      &v39,
      0,
      0LL,
      0x40000000u,
      (struct tagRECT *)v46);
    GreSelectVisRgn((__int64)a4, v43, 4LL);
    GreOffsetRgn(v43, v38, v37);
    result = (_UNKNOWN **)GreSelectBitmap(v25, v44);
    if ( v13 )
    {
      return (_UNKNOWN **)GreSelectBitmap((__int64)a4, v13);
    }
  }
  return result;
}
