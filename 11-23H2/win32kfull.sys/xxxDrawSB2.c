/*
 * XREFs of ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 * Callers:
 *     xxxDrawScrollBar
 *     xxxSBWndProc
 * Callees:
 *     ?xxxGetColorObjects@@YAPEAUHBRUSH__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     __security_check_cookie
 *     BitBltSysBmp
 *     DrawFrameControl
 *     DrawThumb2
 *     Feature_1553101115__private_IsEnabledDeviceUsage
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GreGetBkColor
 *     GreGetTextColor
 *     GreSetBkColor
 *     GreSetTextColor
 */

void __fastcall xxxDrawSB2(struct tagWND *a1, __m128i *a2, HDC a3, int a4, char a5)
{
  __int64 v6; // kr00_8
  int v9; // r15d
  int v11; // esi
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // r14d
  __m128i v14; // xmm6
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  __int64 ColorObjects; // r13
  tagRECT *p_top; // rdx
  tagRECT *p_rc; // rcx
  __m128i v20; // xmm0
  LONG v21; // eax
  UINT v22; // eax
  char v23; // r14
  LONG left; // edx
  unsigned int v25; // r9d
  LONG top; // r8d
  tagRECT v27; // xmm6
  UINT v28; // r9d
  UINT v29; // eax
  tagRECT v30; // xmm6
  __int64 v31; // rax
  HBRUSH v32; // r9
  struct tagSBCALC *v33; // rdx
  tagRECT *v34; // rdx
  tagRECT *v35; // rcx
  UINT v36; // eax
  LONG v37; // edx
  unsigned int v38; // r9d
  LONG v39; // r8d
  tagRECT v40; // xmm6
  UINT v41; // r9d
  UINT v42; // eax
  tagRECT v43; // xmm6
  __int64 v44; // rbx
  int BkColor; // [rsp+38h] [rbp-71h]
  int TextColor; // [rsp+3Ch] [rbp-6Dh]
  __int64 v47; // [rsp+40h] [rbp-69h]
  __int64 v48; // [rsp+40h] [rbp-69h]
  __int64 v50; // [rsp+50h] [rbp-59h]
  tagRECT rc; // [rsp+58h] [rbp-51h] BYREF
  __m128i v52; // [rsp+68h] [rbp-41h] BYREF
  __m128i v53; // [rsp+78h] [rbp-31h]
  __m128i v54; // [rsp+88h] [rbp-21h]
  __m128i v55; // [rsp+98h] [rbp-11h]

  v6 = a2[1].m128i_i32[1] - a2[1].m128i_i32[0];
  v9 = a2[1].m128i_i32[3] - a2[1].m128i_i32[2];
  v11 = ((int)v6 - HIDWORD(v6)) >> 1;
  rc = 0LL;
  if ( v11 > 0 && v9 > 0 )
  {
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(11 - (unsigned int)(a4 != 0), DpiForSystem);
    BkColor = GreGetBkColor((__int64)a3);
    TextColor = GreGetTextColor((__int64)a3);
    if ( (unsigned int)Feature_1553101115__private_IsEnabledDeviceUsage() )
    {
      v14 = a2[1];
      v15 = a2[3];
      v52 = *a2;
      v16 = a2[2];
      v53 = v14;
      v54 = v16;
      v55 = v15;
      ColorObjects = xxxGetColorObjects(a1, (__int64)a3);
      p_top = (tagRECT *)&rc.top;
      p_rc = &rc;
      if ( v11 > DpiDependentMetric )
      {
        v11 = DpiDependentMetric;
      }
      v20 = _mm_srli_si128(v14, 8);
      if ( !a4 )
      {
        p_top = &rc;
        p_rc = (tagRECT *)&rc.top;
      }
      v21 = v53.m128i_i32[3];
      p_rc->left = _mm_cvtsi128_si32(v20);
      p_top->left = _mm_cvtsi128_si32(v14);
      p_rc->right = v21;
      p_top->right = v53.m128i_i32[1];
      v47 = GreSelectBrush((__int64)a3, *(_QWORD *)(gpsi + 4840LL));
      if ( a4 )
      {
        if ( v11 == DpiDependentMetric )
        {
          v22 = GetDpiForSystem();
          if ( v9 == (unsigned int)GetDpiDependentMetric(0, v22) )
          {
            v23 = a5;
            BitBltSysBmp((__int64)a3, rc.left, rc.top, (a5 & 1) != 0 ? 49 : 46, 1);
            left = rc.left;
            v25 = (a5 & 2) != 0 ? 53 : 50;
            top = rc.bottom - v11;
LABEL_16:
            BitBltSysBmp((__int64)a3, left, top, v25, 1);
LABEL_19:
            v31 = GreSelectBrush((__int64)a3, v47);
            v32 = (HBRUSH)ColorObjects;
            v33 = (struct tagSBCALC *)&v52;
LABEL_36:
            v44 = v31;
            DrawThumb2((__int64)a1, v33, a3, v32, a4, v23);
            GreSelectBrush((__int64)a3, v44);
            GreSetBkColor((__int64)a3, BkColor);
            GreSetTextColor((__int64)a3, TextColor);
            return;
          }
        }
        v27 = rc;
        v23 = a5;
        rc.bottom = v11 + rc.top;
        DrawFrameControl(a3, &rc, 3u, (a5 & 1) << 8);
        rc.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v27, 12));
        rc.top = rc.bottom - v11;
        v28 = ((a5 & 2) << 7) | 1;
      }
      else
      {
        if ( v11 == DpiDependentMetric )
        {
          v29 = GetDpiForSystem();
          if ( v9 == (unsigned int)GetDpiDependentMetric(1, v29) )
          {
            v23 = a5;
            BitBltSysBmp((__int64)a3, rc.left, rc.top, (a5 & 1) != 0 ? 61 : 58, 1);
            top = rc.top;
            v25 = (a5 & 2) != 0 ? 57 : 54;
            left = rc.right - v11;
            goto LABEL_16;
          }
        }
        v30 = rc;
        v23 = a5;
        rc.right = v11 + rc.left;
        DrawFrameControl(a3, &rc, 3u, ((a5 & 1) << 8) | 2);
        rc.right = _mm_srli_si128((__m128i)v30, 8).m128i_u32[0];
        rc.left = rc.right - v11;
        v28 = ((a5 & 2) << 7) | 3;
      }
      DrawFrameControl(a3, &rc, 3u, v28);
      goto LABEL_19;
    }
    v50 = xxxGetColorObjects(a1, (__int64)a3);
    v34 = (tagRECT *)&rc.top;
    v35 = &rc;
    if ( v11 > DpiDependentMetric )
    {
      v11 = DpiDependentMetric;
    }
    if ( !a4 )
    {
      v34 = &rc;
      v35 = (tagRECT *)&rc.top;
    }
    v35->left = a2[1].m128i_i32[2];
    v34->left = a2[1].m128i_i32[0];
    v35->right = a2[1].m128i_i32[3];
    v34->right = a2[1].m128i_i32[1];
    v48 = GreSelectBrush((__int64)a3, *(_QWORD *)(gpsi + 4840LL));
    if ( a4 )
    {
      if ( v11 == DpiDependentMetric )
      {
        v36 = GetDpiForSystem();
        if ( v9 == (unsigned int)GetDpiDependentMetric(0, v36) )
        {
          v23 = a5;
          BitBltSysBmp((__int64)a3, rc.left, rc.top, (a5 & 1) != 0 ? 49 : 46, 1);
          v37 = rc.left;
          v38 = (a5 & 2) != 0 ? 53 : 50;
          v39 = rc.bottom - v11;
LABEL_32:
          BitBltSysBmp((__int64)a3, v37, v39, v38, 1);
LABEL_35:
          v31 = GreSelectBrush((__int64)a3, v48);
          v32 = (HBRUSH)v50;
          v33 = (struct tagSBCALC *)a2;
          goto LABEL_36;
        }
      }
      v40 = rc;
      v23 = a5;
      rc.bottom = v11 + rc.top;
      DrawFrameControl(a3, &rc, 3u, (a5 & 1) << 8);
      rc.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v40, 12));
      rc.top = rc.bottom - v11;
      v41 = ((a5 & 2) << 7) | 1;
    }
    else
    {
      if ( v11 == DpiDependentMetric )
      {
        v42 = GetDpiForSystem();
        if ( v9 == (unsigned int)GetDpiDependentMetric(1, v42) )
        {
          v23 = a5;
          BitBltSysBmp((__int64)a3, rc.left, rc.top, (a5 & 1) != 0 ? 61 : 58, 1);
          v39 = rc.top;
          v38 = (a5 & 2) != 0 ? 57 : 54;
          v37 = rc.right - v11;
          goto LABEL_32;
        }
      }
      v43 = rc;
      v23 = a5;
      rc.right = v11 + rc.left;
      DrawFrameControl(a3, &rc, 3u, ((a5 & 1) << 8) | 2);
      rc.right = _mm_srli_si128((__m128i)v43, 8).m128i_u32[0];
      rc.left = rc.right - v11;
      v41 = ((a5 & 2) << 7) | 3;
    }
    DrawFrameControl(a3, &rc, 3u, v41);
    goto LABEL_35;
  }
}
