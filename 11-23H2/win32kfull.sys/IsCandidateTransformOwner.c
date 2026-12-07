/*
 * XREFs of ?IsCandidateTransformOwner@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     GetInheritedMonitor
 * Callees:
 *     ?IsAdjacentRect@@YAHPEBUtagRECT@@0@Z
 *     __security_check_cookie
 *     IntersectRect
 *     IsTitleWindow
 *     UnionRect
 */

_BOOL8 __fastcall IsCandidateTransformOwner(struct tagWND *a1, struct tagWND *a2)
{
  __int64 v2; // rsi
  int v4; // r14d
  BOOL v5; // edi
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  const RECT *v12; // rdx
  int v13; // esi
  const RECT *v14; // rbp
  __int64 v15; // rdx
  tagRECT rcDst; // [rsp+20h] [rbp-38h] BYREF

  v2 = *((_QWORD *)a2 + 5);
  rcDst = 0LL;
  v4 = *(_BYTE *)(v2 + 27) & 8;
  v5 = (*(_BYTE *)(v2 + 26) & 8) != 0 && (*(_BYTE *)(v2 + 27) & 0x20) == 0;
  if ( !(unsigned int)IsTitleWindow((__int64)a1, 1)
    || *(_QWORD *)(v6 + 440) != *(_QWORD *)(v7 + 440) && *(_QWORD *)(v6 + 432) != *(_QWORD *)(v7 + 432) )
  {
    return 0LL;
  }
  v9 = *((_QWORD *)a1 + 5);
  if ( (((unsigned __int16)(*(_DWORD *)(v2 + 288) >> 8) ^ (unsigned __int16)(*(_DWORD *)(v9 + 288) >> 8)) & 0x1FF) != 0 )
  {
    return 0LL;
  }
  if ( !v4 && !v5 )
  {
    return 1LL;
  }
  v10 = v2 + 88;
  v11 = IsAdjacentRect((const struct tagRECT *)(v2 + 88), (const struct tagRECT *)(v9 + 88));
  v13 = v11;
  v14 = v12;
  if ( v4 )
  {
    if ( !v11 && !IntersectRect(&rcDst, (const RECT *)v10, v12) )
    {
      return 0LL;
    }
  }
  if ( !v5 || v13 )
  {
    return 1LL;
  }
  if ( !UnionRect(&rcDst, (const RECT *)v10, v14) )
  {
    return 0LL;
  }
  v15 = *(_QWORD *)&rcDst.left - *(_QWORD *)v10;
  if ( *(_QWORD *)&rcDst.left == *(_QWORD *)v10 )
  {
    v15 = *(_QWORD *)&rcDst.right - *(_QWORD *)(v10 + 8);
  }
  return !v15;
}
