/*
 * XREFs of _ChildWindowFromPointEx
 * Callers:
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     NtUserChildWindowFromPointEx
 * Callees:
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?LayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     _GetDesktopWindow
 *     PtInRect
 */

struct tagWND *__fastcall ChildWindowFromPointEx(struct tagWND *a1, POINT a2, char a3)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v6; // rcx
  const RECT *v7; // rcx
  __int64 v8; // rcx
  const struct tagWND *v9; // rbx
  POINT v11; // [rsp+40h] [rbp+20h] BYREF
  POINT pt; // [rsp+48h] [rbp+28h] BYREF

  pt = a2;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)a1, CurrentThreadDpiAwarenessContext) )
  {
    TransformPointBetweenCoordinateSpaces((__int64)&pt, (__int64)&pt, (__int64)a1, 0LL);
  }
  if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
  {
    v6 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v6 + 26) & 0x40) != 0 )
    {
      pt.x = *(_DWORD *)(v6 + 112) - pt.x;
    }
    else
    {
      pt.x += *(_DWORD *)(v6 + 104);
    }
    pt.y += *(_DWORD *)(v6 + 108);
  }
  v7 = (const RECT *)(*((_QWORD *)a1 + 5) + 104LL);
  v11 = pt;
  if ( !PtInRect(v7, pt) )
  {
    return 0LL;
  }
  if ( tagWND::PtOutsideClipRgnOrMaxClip(a1, &pt) )
  {
    return 0LL;
  }
  v8 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v8 + 26) & 8) != 0 && (*(_DWORD *)(v8 + 232) & 2) == 0 && !LayerHitTest(a1, pt) )
  {
    return 0LL;
  }
  v9 = (const struct tagWND *)*((_QWORD *)a1 + 14);
  if ( !v9 )
  {
    return a1;
  }
  while ( 1 )
  {
    TransformPointBetweenCoordinateSpaces((__int64)&pt, (__int64)&v11, (__int64)v9, (__int64)a1);
    if ( ((a3 & 1) == 0
       || (*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 0x10) != 0
       && (!(unsigned int)IsWindowDesktopComposed((__int64)v9) || !(unsigned int)GetWindowCloakState(v9)))
      && ((a3 & 2) == 0 || (*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 8) == 0)
      && ((a3 & 4) == 0 || (*(_BYTE *)(*((_QWORD *)v9 + 5) + 24LL) & 0x20) == 0)
      && PtInRect((const RECT *)(*((_QWORD *)v9 + 5) + 88LL), pt)
      && !tagWND::PtOutsideClipRgnOrMaxClip(v9, &pt)
      && ((*(_BYTE *)(*((_QWORD *)v9 + 5) + 26LL) & 8) == 0
       || (*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) != 0
       || LayerHitTest(v9, pt)) )
    {
      break;
    }
    v9 = (const struct tagWND *)*((_QWORD *)v9 + 11);
    if ( !v9 )
    {
      return a1;
    }
  }
  return v9;
}
