/*
 * XREFs of ?NcAdornmentInfoQuery@CTopLevelWindow@@QEAAJPEAUNCADORNMENT_INFO@@@Z
 * Callers:
 *     ?GetNcAdornmentInfoAttribute@CWindowList@@AEAAJPEAUHWND__@@PEAUNCADORNMENT_INFO@@@Z
 *     ?GetTitleBarInfo@CTopLevelWindow@@QEAAXPEAUtagTITLEBARINFOEX@@PEA_N@Z
 * Callees:
 *     ?D3DXVec2TransformCoord@@YAPEAUD2DVector2@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 *     ?GetLocalToParentVisualTransform@CVisual@@QEAAXPEAV1@PEAUD2DMatrix@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::NcAdornmentInfoQuery(CTopLevelWindow *this, struct NCADORNMENT_INFO *a2)
{
  unsigned int *v4; // rbx
  __m128i v5; // xmm1
  __m128i v6; // xmm0
  float v7; // xmm1_4
  float v8; // xmm5_4
  _DWORD *v9; // rdx
  _DWORD *v10; // r8
  float v12; // [rsp+30h] [rbp-29h] BYREF
  float v13; // [rsp+34h] [rbp-25h]
  float v14; // [rsp+38h] [rbp-21h] BYREF
  float v15; // [rsp+3Ch] [rbp-1Dh]
  RECT rcSrc2; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v17[64]; // [rsp+50h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( *(_DWORD *)a2 )
  {
    switch ( *(_DWORD *)a2 )
    {
      case 1:
        v4 = (unsigned int *)*((_QWORD *)this + 67);
        break;
      case 2:
        v4 = (unsigned int *)*((_QWORD *)this + 68);
        break;
      case 3:
        v4 = (unsigned int *)*((_QWORD *)this + 69);
        break;
      default:
        if ( *(_DWORD *)a2 != 4 || (*((_DWORD *)this + 156) & 0x10000) == 0 )
        {
          goto LABEL_16;
        }
        v4 = (unsigned int *)*((_QWORD *)this + 72);
        break;
    }
  }
  else
  {
    v4 = (unsigned int *)*((_QWORD *)this + 66);
  }
  if ( !v4 )
  {
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5195LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  CVisual::GetLocalToParentVisualTransform((CVisual *)v4, *((struct CVisual **)this + 34), (struct D2DMatrix *)v17);
  v5 = _mm_cvtsi32_si128(v4[32]);
  v6 = _mm_cvtsi32_si128(v4[33]);
  v14 = 0.0;
  v15 = 0.0;
  LODWORD(v12) = _mm_cvtepi32_ps(v5).m128_u32[0];
  LODWORD(v13) = _mm_cvtepi32_ps(v6).m128_u32[0];
  D3DXVec2TransformCoord((struct D2DVector2 *)&v14, (const struct D2DVector2 *)&v14, (const struct D2DMatrix *)v17);
  D3DXVec2TransformCoord((struct D2DVector2 *)&v12, (const struct D2DVector2 *)&v12, (const struct D2DMatrix *)v17);
  v7 = v12;
  v8 = v14;
  if ( v14 > v12 )
  {
    v7 = v14;
    v8 = v12;
  }
  SetRect((LPRECT)((char *)a2 + 4), (int)v8, (int)v15, (int)v7, (int)v13);
  OffsetRect(
    (LPRECT)((char *)a2 + 4),
    *(_DWORD *)(*((_QWORD *)this + 94) + 48LL),
    *(_DWORD *)(*((_QWORD *)this + 94) + 52LL));
  v9 = (_DWORD *)*((_QWORD *)this + 94);
  v10 = (_DWORD *)((char *)this + ((*((_BYTE *)this + 248) & 4) != 0 ? 676LL : 660LL));
  rcSrc2.left = *v10 + v9[12];
  rcSrc2.top = v10[2] + v9[13];
  rcSrc2.right = v9[14] - v10[1];
  rcSrc2.bottom = v9[15] - v10[3];
  IntersectRect((LPRECT)((char *)a2 + 4), (const RECT *)((char *)a2 + 4), &rcSrc2);
  return 0LL;
}
