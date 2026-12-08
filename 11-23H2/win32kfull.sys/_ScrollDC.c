/*
 * XREFs of _ScrollDC
 * Callers:
 *     ?xxxPaintIconsInSwitchWindow@@YAXPEAUtagWND@@PEAUtagSwitchWndInfo@@PEAUHDC__@@HHHHHPEAUtagCURSOR@@@Z
 *     NtUserScrollDC
 * Callees:
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     FastWindowFromDC
 *     SpbCheckRect
 *     UnionRect
 */

_BOOL8 __fastcall ScrollDC(
        HDC a1,
        unsigned int a2,
        unsigned int a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        HRGN a6,
        struct tagRECT *a7)
{
  HRGN v8; // rdi
  struct tagWND *v12; // rax
  struct tagWND *v13; // rbx
  _BOOL8 v14; // r14
  __int64 v15; // rax
  int v16; // ecx
  int v17; // r9d
  struct tagRECT v18; // xmm0
  int v19; // eax
  RECT rcSrc2; // [rsp+50h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-10h] BYREF

  v8 = 0LL;
  v12 = (struct tagWND *)FastWindowFromDC((__int64)a1);
  v13 = v12;
  if ( v12 )
  {
    v8 = *(HRGN *)(*((_QWORD *)v12 + 5) + 136LL);
    if ( v8 == (HRGN)1 )
    {
      v8 = 0LL;
    }
  }
  v14 = (unsigned int)InternalScrollDC(v12, a1, a2, a3, a4, a5, v8, a6, a7, 1) != 0;
  GreLockVisRgnSharedOrExclusive(*(_QWORD *)(gpDispInfo + 40LL), 0LL);
  if ( v13 && *(_QWORD *)(gpDispInfo + 32LL) )
  {
    v15 = *((_QWORD *)v13 + 5);
    if ( a4 )
    {
      v16 = *(_DWORD *)(v15 + 104);
      v17 = *(_DWORD *)(v15 + 108);
      v18 = *a4;
      v19 = _mm_cvtsi128_si32(*(__m128i *)a4);
      rcSrc2.right = v16 + *(_QWORD *)&a4->right;
      rcSrc2.bottom = v17 + v18.bottom;
      rcSrc2.left = v16 + v19;
      rcSrc2.top = v17 + v18.top;
      rcDst.left = a2 + v16 + v19;
      rcDst.right = v16 + v18.right + a2;
      rcDst.bottom = v17 + v18.bottom + a3;
      rcDst.top = v17 + v18.top + a3;
      UnionRect(&rcDst, &rcDst, &rcSrc2);
    }
    else
    {
      rcDst = *(tagRECT *)(v15 + 104);
    }
    GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    SpbCheckRect(v13, &rcDst, 0LL);
  }
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  return v14;
}
