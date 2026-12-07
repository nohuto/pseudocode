/*
 * XREFs of TrackLayeredZorder
 * Callers:
 *     LinkWindow
 *     xxxSetLayeredWindow
 * Callees:
 *     ?GetNextLayeredWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?ReorderChildrenSpriteList@@YAXPEAUtagWND@@0@Z
 *     GreZorderSprite
 *     IsDesktopWindow
 */

void __fastcall TrackLayeredZorder(struct tagWND *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  Gre::Base *v4; // rdi
  Gre::Base **NextLayeredWindow; // rsi
  int v6; // r9d

  LOBYTE(v2) = IsDesktopWindow((__int64)a1);
  v4 = 0LL;
  if ( v2 && (unsigned int)IsWindowDesktopComposed(v3) )
  {
    NextLayeredWindow = (Gre::Base **)*((_QWORD *)a1 + 14);
  }
  else
  {
    NextLayeredWindow = (Gre::Base **)GetNextLayeredWindow(a1);
  }
  v6 = IsWindowDesktopComposed((__int64)a1);
  if ( NextLayeredWindow )
  {
    v4 = *NextLayeredWindow;
  }
  GreZorderSprite(*(Gre::Base **)(gpDispInfo + 40LL), *(Gre::Base **)a1, v4, v6);
  ReorderChildrenSpriteList(a1, (Gre::Base **)a1);
}
