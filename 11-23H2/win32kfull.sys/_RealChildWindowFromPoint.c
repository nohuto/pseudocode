/*
 * XREFs of _RealChildWindowFromPoint
 * Callers:
 *     NtUserRealChildWindowFromPoint
 * Callees:
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     _GetDesktopWindow
 *     PtInRect
 */

tagWND *__fastcall RealChildWindowFromPoint(tagWND *this, POINT a2)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v4; // rcx
  tagWND *v5; // rbx
  tagWND *v6; // rsi
  POINT v8; // [rsp+40h] [rbp+20h] BYREF
  POINT pt; // [rsp+48h] [rbp+28h] BYREF

  pt = a2;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)this, CurrentThreadDpiAwarenessContext) )
  {
    TransformPointBetweenCoordinateSpaces((__int64)&pt, (__int64)&pt, (__int64)this, 0LL);
  }
  if ( this != (tagWND *)GetDesktopWindow((__int64)this) )
  {
    v4 = *((_QWORD *)this + 5);
    pt.x += *(_DWORD *)(v4 + 104);
    pt.y += *(_DWORD *)(v4 + 108);
  }
  if ( !PtInRect((const RECT *)(*((_QWORD *)this + 5) + 104LL), pt) || tagWND::PtOutsideClipRgnOrMaxClip(this, &pt) )
  {
    return 0LL;
  }
  v5 = (tagWND *)*((_QWORD *)this + 14);
  v6 = 0LL;
  v8 = pt;
  if ( v5 )
  {
    do
    {
      if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) & 0x10) != 0
        && (!(unsigned int)IsWindowDesktopComposed((__int64)v5) || !(unsigned int)GetWindowCloakState(v5)) )
      {
        TransformPointBetweenCoordinateSpaces((__int64)&pt, (__int64)&v8, (__int64)v5, (__int64)this);
        if ( PtInRect((const RECT *)(*((_QWORD *)v5 + 5) + 88LL), pt) )
        {
          if ( !tagWND::PtOutsideClipRgnOrMaxClip(v5, &pt) )
          {
            if ( *(_WORD *)(gpsi + 868LL) != *(_WORD *)(*(_QWORD *)(*((_QWORD *)v5 + 17) + 8LL) + 2LL)
              || (*(_BYTE *)(*((_QWORD *)v5 + 5) + 28LL) & 0xF) != 7 )
            {
              return v5;
            }
            v6 = v5;
          }
        }
      }
      v5 = (tagWND *)*((_QWORD *)v5 + 11);
    }
    while ( v5 );
    if ( v6 )
    {
      return v6;
    }
  }
  return this;
}
