/*
 * XREFs of ?ProtectWindowBitmap@@YAHPEAUtagWND@@K@Z
 * Callers:
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 * Callees:
 *     ChangeWindowBitmapOwner
 *     GreProtectSpriteContent
 */

__int64 __fastcall ProtectWindowBitmap(struct tagWND *a1, char a2)
{
  int v4; // esi
  __int64 v5; // rdx
  unsigned int v6; // edi
  int v7; // eax
  Gre::Base *v8; // rcx

  v4 = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    v5 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 56LL);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = ChangeWindowBitmapOwner((__int64)a1, v5);
  if ( v6 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
    {
      v7 = IsWindowDesktopComposed((__int64)a1);
      v6 = GreProtectSpriteContent(v8, *(Gre::Base **)a1, v7, a2);
      if ( !v6 )
      {
        if ( v4 )
        {
          ChangeWindowBitmapOwner((__int64)a1, 0LL);
        }
      }
    }
  }
  return v6;
}
