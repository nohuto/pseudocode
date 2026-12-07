/*
 * XREFs of ?GetNextLayeredWindow@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?ReorderChildrenSpriteList@@YAXPEAUtagWND@@0@Z
 *     TrackLayeredZorder
 * Callees:
 *     ?GetNextLayeredWindowSubtree@@YAPEAUtagWND@@PEAU1@@Z
 *     IsDesktopWindow
 */

struct tagWND *__fastcall GetNextLayeredWindow(struct tagWND *a1)
{
  struct tagWND *NextLayeredWindowSubtree; // r10
  struct tagWND *v2; // r9
  int v3; // eax
  __int64 v4; // r9
  __int64 v5; // r11
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r9

  NextLayeredWindowSubtree = 0LL;
  v2 = a1;
  if ( a1 )
  {
    while ( 1 )
    {
      LOBYTE(v3) = IsDesktopWindow((__int64)v2);
      if ( v3 )
      {
        break;
      }
      v6 = *(_QWORD *)(v4 + 24);
      v7 = 0LL;
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 104);
      }
      if ( v4 == v7 )
      {
        break;
      }
      if ( v4 != v5 && (*(_BYTE *)(*(_QWORD *)(v4 + 40) + 26LL) & 8) != 0 )
      {
        return (struct tagWND *)v4;
      }
      NextLayeredWindowSubtree = GetNextLayeredWindowSubtree(*(struct tagWND **)(v4 + 88));
      if ( !NextLayeredWindowSubtree )
      {
        v2 = *(struct tagWND **)(v8 + 104);
        if ( v2 )
        {
          continue;
        }
      }
      return NextLayeredWindowSubtree;
    }
  }
  return NextLayeredWindowSubtree;
}
