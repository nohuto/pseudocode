/*
 * XREFs of xxxGetUpdateRgn
 * Callers:
 *     NtUserGetUpdateRgn
 * Callees:
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     IntersectWithParents
 *     MirrorRegion
 *     SetOrClrWF
 *     xxxSimpleDoSyncPaint
 */

__int64 __fastcall xxxGetUpdateRgn(struct tagWND *a1, unsigned __int64 a2, int a3)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  RECT v13; // [rsp+20h] [rbp-20h] BYREF

  v13 = 0LL;
  if ( a3 )
  {
    xxxSimpleDoSyncPaint(a1);
  }
  SetOrClrWF(0, a1, 0x120u, 1);
  v5 = *((_QWORD *)a1 + 5);
  if ( *(_QWORD *)(v5 + 136) )
  {
    v13 = *(RECT *)(v5 + 104);
    v6 = IntersectWithParents((__int64)a1, &v13);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) == 1LL )
    {
      if ( v6 )
      {
        v7 = 2;
        if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
        {
          v9 = *(_DWORD *)(v8 + 104);
          v10 = -*(_DWORD *)(v8 + 108);
          v13.bottom -= *(_DWORD *)(v8 + 108);
          v11 = -v9;
          v13.left += v11;
          v13.right += v11;
          v13.top += v10;
        }
        SetRectRgnIndirect(a2, (__int64)&v13);
LABEL_9:
        MirrorRegion((__int64)a1, a2, 1);
        return v7;
      }
    }
    else
    {
      SetRectRgnIndirect(ghrgnInv2, (__int64)&v13);
      v7 = GreCombineRgn(a2, ghrgnInv2, *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), 1LL);
      if ( v7 >= 2 )
      {
        if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
        {
          GreOffsetRgn(
            a2,
            (unsigned int)-*(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL),
            (unsigned int)-*(_DWORD *)(*((_QWORD *)a1 + 5) + 108LL));
        }
        goto LABEL_9;
      }
    }
  }
  SetEmptyRgn(a2);
  return 1LL;
}
