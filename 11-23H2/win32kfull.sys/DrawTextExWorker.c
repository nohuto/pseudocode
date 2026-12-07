/*
 * XREFs of DrawTextExWorker
 * Callers:
 *     ?xxxDrawSwitchWndHilite@@YAXPEAUtagSwitchWndInfo@@PEAUHDC__@@HHH@Z
 *     xxxDrawCaptionTemp
 * Callees:
 *     ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z
 *     ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 *     __security_check_cookie
 *     GreExtSelectClipRgnInternal
 *     GreGetRandomRgn
 *     GreGetTextAlign
 *     GreSetTextAlign
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall DrawTextExWorker(
        Gre::Base *a1,
        char *a2,
        int a3,
        struct tagRECT *a4,
        unsigned int a5,
        struct tagDRAWTEXTPARAMS *a6)
{
  __int64 v7; // rsi
  __int64 v10; // rdi
  int TextAlign; // eax
  __int64 RectRgn; // rax
  __m128i v14; // xmm0
  LONG top; // ebx
  unsigned int v16; // eax
  int v17; // eax
  int v18; // ebx
  int v19; // esi
  LONG v20; // ecx
  struct tagDRAWTEXTPARAMS *v21; // [rsp+20h] [rbp-D8h]
  int v22; // [rsp+40h] [rbp-B8h]
  _BYTE v23[28]; // [rsp+50h] [rbp-A8h] BYREF
  int v24; // [rsp+6Ch] [rbp-8Ch]
  int v25; // [rsp+90h] [rbp-68h]

  LODWORD(v7) = a3;
  memset_0(v23, 0, 0x48uLL);
  v10 = 0LL;
  v22 = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  if ( (_DWORD)v7 )
  {
    if ( (_DWORD)v7 == -1 )
    {
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( *(_WORD *)&a2[2 * v7] );
    }
  }
  else if ( *(_WORD *)a2 )
  {
    return 1LL;
  }
  if ( a6 && a6->cbSize != 20 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  if ( !(unsigned int)DT_InitDrawTextInfo((__int64)a1, a4, a5, (struct DRAWTEXTDATA *)v23, a6) )
  {
    return 0LL;
  }
  v25 = -1;
  if ( (a5 & 0x20000) != 0 )
  {
    TextAlign = GreGetTextAlign((__int64)a1);
    v22 = GreSetTextAlign((__int64)a1, TextAlign | 0x100u);
  }
  if ( (a5 & 0x100) == 0 )
  {
    RectRgn = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
    v10 = RectRgn;
    if ( RectRgn )
    {
      if ( (unsigned int)GreGetRandomRgn((__int64)a1, RectRgn, 1) != 1 )
      {
        GreDeleteObject(v10);
        v10 = -1LL;
      }
      v14 = _mm_srli_si128(*(__m128i *)a4, 8);
      LODWORD(v21) = v14.m128i_i32[1];
      GreIntersectClipRect(
        (__int64)a1,
        *(_QWORD *)&a4->left,
        HIDWORD(*(_QWORD *)&a4->left),
        (unsigned int)_mm_cvtsi128_si32(v14),
        (__int64)v21);
    }
  }
  top = a4->top;
  v16 = a5 & 0xC;
  if ( v16 == 4 )
  {
    top += (a4->bottom - top - v24) / 2;
  }
  else if ( v16 == 8 )
  {
    top = a4->bottom - v24;
  }
  v17 = AddEllipsisAndDrawLine(a1, top, a2, v7, a5, (struct DRAWTEXTDATA *)v23);
  v18 = v24 + top;
  v19 = (_DWORD)a2 + 2 * v17;
  if ( v10 )
  {
    if ( v10 == -1 )
    {
      GreExtSelectClipRgnInternal((__int64)a1, 0LL, 5u, 1);
    }
    else
    {
      GreExtSelectClipRgnInternal((__int64)a1, v10, 5u, 1);
      GreDeleteObject(v10);
    }
  }
  if ( (a5 & 0x20000) != 0 )
  {
    GreSetTextAlign((__int64)a1, v22);
  }
  if ( a6 )
  {
    a6->uiLengthDrawn = (unsigned int)(v19 - (_DWORD)a2) >> 1;
  }
  v20 = a4->top;
  if ( v18 == v20 )
  {
    return 1LL;
  }
  return (unsigned int)(v18 - v20);
}
