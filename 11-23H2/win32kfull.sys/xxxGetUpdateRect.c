/*
 * XREFs of xxxGetUpdateRect
 * Callers:
 *     NtUserGetUpdateRect
 * Callees:
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     GreTransformPoints
 *     IntersectRect
 *     IntersectWithParents
 *     SetOrClrWF
 *     xxxSimpleDoSyncPaint
 */

__int64 __fastcall xxxGetUpdateRect(struct tagWND *a1, tagRECT *a2, int a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v13; // rcx
  __int64 **v14; // rcx
  LONG v15; // r8d
  tagRECT rcDst; // [rsp+30h] [rbp-20h] BYREF

  rcDst = 0LL;
  if ( a3 )
  {
    xxxSimpleDoSyncPaint(a1);
  }
  SetOrClrWF(0, a1, 0x120u, 1);
  v5 = *((_QWORD *)a1 + 5);
  v6 = *(_QWORD *)(v5 + 136);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      rcDst = *(tagRECT *)(v5 + 104);
    }
    else
    {
      if ( (unsigned int)GreGetRgnBox(v6, (__int64)&rcDst) < 2 )
      {
        rcDst = 0LL;
      }
      IntersectRect(&rcDst, &rcDst, (const RECT *)(*((_QWORD *)a1 + 5) + 104LL));
    }
    if ( (unsigned int)IntersectWithParents((__int64)a1, &rcDst) )
    {
      if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
      {
        v7 = *((_QWORD *)a1 + 5);
        v8 = *(_DWORD *)(v7 + 104);
        v9 = -*(_DWORD *)(v7 + 108);
        rcDst.bottom -= *(_DWORD *)(v7 + 108);
        v10 = -v8;
        rcDst.left += v10;
        rcDst.right += v10;
        rcDst.top += v9;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 8LL) & 0x20) != 0 )
      {
        v13 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v13 + 21) & 1) != 0 || *(_QWORD *)(v13 + 136) != 1LL )
        {
          GreLockVisRgnShared(*(_QWORD *)(gpDispInfo + 40LL));
          v14 = *(__int64 ***)(gpDispInfo + 24LL);
          if ( v14 )
          {
            while ( v14[2] != (__int64 *)a1 || ((_DWORD)v14[8] & 2) != 0 )
            {
              v14 = (__int64 **)*v14;
              if ( !v14 )
              {
                goto LABEL_28;
              }
            }
            GreTransformPoints((__int64)v14[1], (__int64)&rcDst, (__int64)&rcDst, 2, 0);
          }
LABEL_28:
          GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
        }
      }
    }
    else
    {
      rcDst = 0LL;
    }
    if ( a2 )
    {
      v11 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v11 + 26) & 0x40) != 0 )
      {
        v15 = *(_DWORD *)(v11 + 112) - *(_DWORD *)(v11 + 104) - rcDst.left;
        rcDst.left = *(_DWORD *)(v11 + 112) - *(_DWORD *)(v11 + 104) - rcDst.right;
        rcDst.right = v15;
      }
      *a2 = rcDst;
    }
    return 1LL;
  }
  else
  {
    if ( a2 )
    {
      *a2 = 0LL;
    }
    return 0LL;
  }
}
