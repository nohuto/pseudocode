/*
 * XREFs of ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 * Callers:
 *     NtGdiCreateRoundRectRgn
 *     NtGdiRoundRect
 * Callees:
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?bMoveTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@@Z
 *     ?bPolyBezierTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@K@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@K@Z
 *     ?bToPOINTL@EPOINTFL@@QEAAHAEAU_POINTL@@@Z
 *     ?efHalfDiff@@YA?AVEFLOAT@@JJ@Z
 *     __security_check_cookie
 *     Feature_4274945336__private_IsEnabledDeviceUsage
 */

__int64 __fastcall bRoundRect(struct EPATHOBJ *this, struct _POINTL *a2, int a3, int a4)
{
  LONG v8; // eax
  int y; // edx
  int v10; // ecx
  float v11; // xmm7_4
  float v12; // xmm6_4
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  float v16; // xmm2_4
  float v17; // xmm3_4
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  __m128i v21; // xmm0
  float v22; // xmm1_4
  LONG x; // edi
  LONG v24; // ebx
  __int64 v25; // r15
  __int64 v26; // r12
  __int64 v27; // r13
  struct _POINTL v28; // rax
  struct _POINTL v29; // rax
  struct _POINTL v30; // rax
  struct _POINTL v31; // rax
  struct _POINTL v33; // [rsp+28h] [rbp-59h] BYREF
  struct _POINTL v34; // [rsp+30h] [rbp-51h] BYREF
  __int64 v35; // [rsp+38h] [rbp-49h] BYREF
  struct _POINTL v36; // [rsp+40h] [rbp-41h] BYREF
  float v37[2]; // [rsp+48h] [rbp-39h] BYREF
  struct _POINTL v38; // [rsp+50h] [rbp-31h] BYREF
  struct _POINTL v39; // [rsp+58h] [rbp-29h]
  int v40; // [rsp+60h] [rbp-21h]
  int v41; // [rsp+64h] [rbp-1Dh]

  v8 = efHalfDiff(a2[8].x, a2[9].x);
  y = a2[9].y;
  v10 = a2[8].y;
  v11 = *(float *)&v8;
  v34.x = v8;
  LODWORD(v12) = efHalfDiff(v10, y);
  *(float *)&v33.x = v12;
  if ( EFLOAT::bIsZero((EFLOAT *)&v34) || EFLOAT::bIsZero((EFLOAT *)&v33) )
  {
    v16 = FP_0_0;
    v17 = FP_0_0;
  }
  else
  {
    if ( (unsigned int)Feature_4274945336__private_IsEnabledDeviceUsage() )
    {
      v13 = 0x7FFFFFFF;
      if ( a3 != 0x80000000 )
      {
        v13 = a3;
      }
      a3 = v13;
      if ( a4 == 0x80000000 )
      {
        a4 = 0x7FFFFFFF;
      }
    }
    v14 = abs32(a3);
    v15 = abs32(a4);
    if ( v11 < 0.0 )
    {
      LODWORD(v11) ^= _xmm;
    }
    if ( v12 < 0.0 )
    {
      LODWORD(v12) ^= _xmm;
    }
    v16 = (float)v14 / v11;
    v17 = (float)v15 / v12;
  }
  if ( v16 <= FP_2_0 )
  {
    v18 = v16 * 0.5;
  }
  else
  {
    v18 = FP_1_0;
  }
  if ( v17 <= FP_2_0 )
  {
    v19 = v17 * 0.5;
  }
  else
  {
    v19 = FP_1_0;
  }
  v20 = (float)a2[6].y;
  *(float *)&v35 = (float)a2[6].x * v18;
  v21 = _mm_cvtsi32_si128(a2[7].x);
  *((float *)&v35 + 1) = v20 * v18;
  v22 = (float)a2[7].y * v19;
  v37[0] = _mm_cvtepi32_ps(v21).m128_f32[0] * v19;
  v37[1] = v22;
  EPOINTFL::bToPOINTL((EPOINTFL *)&v35, &v34);
  EPOINTFL::bToPOINTL((EPOINTFL *)v37, &v36);
  x = v36.x;
  v24 = v34.x;
  v25 = (1922922357LL * v34.x) >> 32;
  v26 = (1922922357LL * v34.y) >> 32;
  v27 = (1922922357LL * v36.x) >> 32;
  v35 = (1922922357LL * v36.y) >> 32;
  v33.x = a2[1].x - v36.x;
  v33.y = a2[1].y - v36.y;
  if ( !(unsigned int)EPATHOBJ::bMoveTo(this, 0LL, &v33) )
  {
    return 0LL;
  }
  v38 = a2[1];
  v28 = v38;
  v38.y -= v35;
  v38.x -= v27;
  v39.x = v28.x - v25;
  v39.y = v28.y - v26;
  v40 = v28.x - v24;
  v41 = v28.y - v34.y;
  if ( !(unsigned int)EPATHOBJ::bPolyBezierTo(this, 0LL, &v38, 3LL) )
  {
    return 0LL;
  }
  v33.x = v24 + a2[2].x;
  v33.y = a2[2].y + v34.y;
  if ( !(unsigned int)EPATHOBJ::bPolyLineTo(this, 0LL, &v33, 1LL) )
  {
    return 0LL;
  }
  v39 = a2[2];
  v29 = v39;
  v39.y -= v35;
  v39.x -= v27;
  v38.x = v25 + v29.x;
  v38.y = v26 + v29.y;
  v40 = v29.x - x;
  v41 = v29.y - v36.y;
  if ( !(unsigned int)EPATHOBJ::bPolyBezierTo(this, 0LL, &v38, 3LL) )
  {
    return 0LL;
  }
  v33.x = x + a2[3].x;
  v33.y = a2[3].y + v36.y;
  if ( !(unsigned int)EPATHOBJ::bPolyLineTo(this, 0LL, &v33, 1LL) )
  {
    return 0LL;
  }
  v38 = a2[3];
  v30 = v38;
  v38.y += v35;
  v38.x += v27;
  v39.x = v25 + v30.x;
  v39.y = v26 + v30.y;
  v40 = v24 + v30.x;
  v41 = v34.y + v30.y;
  if ( !(unsigned int)EPATHOBJ::bPolyBezierTo(this, 0LL, &v38, 3LL) )
  {
    return 0LL;
  }
  v33.x = a2[4].x - v24;
  v33.y = a2[4].y - v34.y;
  if ( !(unsigned int)EPATHOBJ::bPolyLineTo(this, 0LL, &v33, 1LL) )
  {
    return 0LL;
  }
  v39 = a2[4];
  v31 = v39;
  v39.y += v35;
  v39.x += v27;
  v38.x = v31.x - v25;
  v38.y = v31.y - v26;
  v40 = x + v31.x;
  v41 = v36.y + v31.y;
  if ( (unsigned int)EPATHOBJ::bPolyBezierTo(this, 0LL, &v38, 3LL) )
  {
    return EPATHOBJ::bCloseFigure((__int64)this);
  }
  else
  {
    return 0LL;
  }
}
