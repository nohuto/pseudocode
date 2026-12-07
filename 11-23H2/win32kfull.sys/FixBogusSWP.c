/*
 * XREFs of ?FixBogusSWP@@YAXPEAUtagWND@@PEAH1HHI@Z
 * Callers:
 *     NtUserSetWindowPos
 *     xxxSetWindowPosAndBand
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?IsRectBogus@@YAHHHHH@Z
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     IntersectRect
 */

void __fastcall FixBogusSWP(struct tagWND **a1, int *a2, int *a3, int a4, int a5, char a6)
{
  struct tagMONITOR *v10; // r15
  struct tagWND *v11; // rdx
  int v12; // edi
  RECT v13; // xmm0
  struct tagWND *v14; // rax
  RECT v15; // xmm0
  unsigned __int64 v16; // xmm0_8
  unsigned __int64 v17; // rcx
  int v18; // eax
  unsigned __int64 v19; // rcx
  tagRECT rcDst; // [rsp+20h] [rbp-38h] BYREF
  RECT rcSrc1; // [rsp+30h] [rbp-28h] BYREF

  v10 = _MonitorFromWindowInternal(a1[15], 2u, 0);
  if ( v10 != *(struct tagMONITOR **)(GetDispInfo() + 96) )
  {
    if ( (a6 & 1) != 0 )
    {
      v11 = a1[5];
      a4 = *((_DWORD *)v11 + 24) - *((_DWORD *)v11 + 22);
      v12 = *((_DWORD *)v11 + 25) - *((_DWORD *)v11 + 23);
    }
    else
    {
      v12 = a5;
    }
    if ( (unsigned int)IsRectBogus(*a2, *a3, a4, v12) )
    {
      rcDst = 0LL;
      v13 = (RECT)*GetMonitorRect((__m128i *)&rcSrc1, (__int64)v10);
      v14 = a1[15];
      rcSrc1 = v13;
      IntersectRect(&rcDst, &rcSrc1, (const RECT *)(*((_QWORD *)v14 + 5) + 88LL));
      rcSrc1 = (RECT)*GetMonitorWorkRect((__m128i *)&rcSrc1, (__int64)v10);
      v15 = rcSrc1;
      *a2 = rcDst.left + (rcDst.right - rcDst.left - a4) / 2;
      v16 = _mm_srli_si128((__m128i)v15, 8).m128i_u64[0];
      *a3 = rcDst.top + (rcDst.bottom - rcDst.top - v12) / 2;
      if ( a4 + *a2 > (int)v16 )
      {
        *a2 = v16 - a4;
      }
      if ( v12 + *a3 > SHIDWORD(v16) )
      {
        *a3 = HIDWORD(v16) - v12;
      }
      v17 = *(_QWORD *)&rcSrc1.left;
      if ( *a2 < rcSrc1.left )
      {
        *a2 = rcSrc1.left;
      }
      v18 = *a3;
      v19 = HIDWORD(v17);
      if ( *a3 < (int)v19 )
      {
        v18 = v19;
      }
      *a3 = v18;
    }
  }
}
