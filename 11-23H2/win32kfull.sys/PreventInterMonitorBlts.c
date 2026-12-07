/*
 * XREFs of ?PreventInterMonitorBlts@@YAXPEAUtagCVR@@@Z
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     GetMonitorRect
 *     IntersectRect
 */

void __fastcall PreventInterMonitorBlts(struct tagCVR *a1)
{
  int v2; // ecx
  int v3; // edx
  __int64 i; // rsi
  RECT v5; // xmm0
  __int64 v6; // rax
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rbx
  __int64 v10; // r14
  unsigned int v11; // r13d
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // [rsp+28h] [rbp-49h]
  __int64 v21; // [rsp+28h] [rbp-49h]
  RECT rcSrc2; // [rsp+38h] [rbp-39h] BYREF
  __m128i v23; // [rsp+48h] [rbp-29h] BYREF
  RECT v24; // [rsp+58h] [rbp-19h] BYREF
  tagRECT v25; // [rsp+68h] [rbp-9h] BYREF
  RECT rcSrc1; // [rsp+78h] [rbp+7h] BYREF
  tagRECT rcDst; // [rsp+88h] [rbp+17h] BYREF

  v24 = 0LL;
  rcDst = 0LL;
  v25 = 0LL;
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)a1 + 56)) )
  {
    v2 = *((_DWORD *)a1 + 18);
    v3 = *((_DWORD *)a1 + 19);
    rcSrc1.left = *((_DWORD *)a1 + 14) - v2;
    rcSrc1.right = *((_DWORD *)a1 + 16) - v2;
    rcSrc1.top = *((_DWORD *)a1 + 15) - v3;
    rcSrc1.bottom = *((_DWORD *)a1 + 17) - v3;
    for ( i = *(_QWORD *)(gpDispInfo + 104LL); i; i = *(_QWORD *)(i + 56) )
    {
      v5 = (RECT)*GetMonitorRect(&v23, i);
      v6 = *(_QWORD *)(i + 40);
      rcSrc2 = v5;
      if ( (*(_DWORD *)(v6 + 24) & 1) != 0 && IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
      {
        v7 = *((_DWORD *)a1 + 18);
        v8 = *((_DWORD *)a1 + 19);
        v9 = *(_QWORD *)&rcDst.left;
        v10 = *(_QWORD *)&rcDst.right;
        v11 = v8 + rcDst.top;
        v12 = rcDst.left + v7;
        v24.top = v8 + rcDst.top;
        v13 = rcDst.right + v7;
        v24.left = rcDst.left + v7;
        v24.right = rcDst.right + v7;
        v24.bottom = v8 + rcDst.bottom;
        IntersectRect(&v25, &v24, &rcSrc2);
        v18 = *(_QWORD *)&v25.left - *(_QWORD *)&v24.left;
        if ( *(_QWORD *)&v25.left == *(_QWORD *)&v24.left )
        {
          v18 = *(_QWORD *)&v25.right - *(_QWORD *)&v24.right;
        }
        if ( v18 )
        {
          if ( !*((_QWORD *)a1 + 15) )
          {
            *((_QWORD *)a1 + 15) = CreateEmptyRgn(v15, v14, v16, v17);
          }
          LODWORD(v20) = v24.bottom;
          GreSetRectRgn(ghrgnInv2, v12, v11, v13, v20);
          LODWORD(v21) = v25.bottom;
          GreSetRectRgn(ghrgnGDC, (unsigned int)v25.left, (unsigned int)v25.top, (unsigned int)v25.right, v21);
          GreCombineRgn(ghrgnInv2, ghrgnInv2, ghrgnGDC, 4LL);
          GreCombineRgn(*((_QWORD *)a1 + 15), *((_QWORD *)a1 + 15), ghrgnInv2, 2LL);
        }
        else
        {
          v19 = v9 - *(_QWORD *)&rcSrc1.left;
          if ( !v19 )
          {
            v19 = v10 - *(_QWORD *)&rcSrc1.right;
          }
          if ( !v19 )
          {
            return;
          }
        }
      }
    }
  }
}
