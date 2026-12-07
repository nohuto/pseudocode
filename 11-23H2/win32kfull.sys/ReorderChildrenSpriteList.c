/*
 * XREFs of ?ReorderChildrenSpriteList@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     TrackLayeredZorder
 *     zzzComposeDesktop
 * Callees:
 *     ?GetNextLayeredWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     GreZorderSprite
 */

void __fastcall ReorderChildrenSpriteList(struct tagWND *a1, Gre::Base **a2)
{
  struct tagWND *v2; // rax
  struct tagWND *v4; // rbx
  struct tagWND *NextLayeredWindow; // rax
  int v6; // r9d
  Gre::Base *v7; // r8

  v2 = (struct tagWND *)*((_QWORD *)a1 + 14);
  if ( v2 )
  {
    do
    {
      v4 = v2;
      v2 = (struct tagWND *)*((_QWORD *)v2 + 14);
    }
    while ( v2 );
    if ( v4 != a1 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 26LL) & 8) != 0 )
      {
        goto LABEL_8;
      }
      while ( 1 )
      {
        NextLayeredWindow = GetNextLayeredWindow(v4);
        v4 = NextLayeredWindow;
        if ( !NextLayeredWindow || NextLayeredWindow == (struct tagWND *)a2 )
        {
          break;
        }
LABEL_8:
        v6 = IsWindowDesktopComposed((__int64)v4);
        if ( a2 )
        {
          v7 = *a2;
        }
        else
        {
          v7 = 0LL;
        }
        GreZorderSprite(*(Gre::Base **)(gpDispInfo + 40LL), *(Gre::Base **)v4, v7, v6);
      }
    }
  }
}
