/*
 * XREFs of UnsetRedirectedWindow
 * Callers:
 *     CleanupWindowRedirection
 *     UnsetLayeredWindow
 *     UserRecreateRedirectionBitmap
 *     xxxPrintWindow
 *     xxxSetWindowStyle
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     _GetProp
 *     DeleteOldRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     GetRedirectionBitmap
 *     HintSpriteShape
 *     SetOrClrWF
 *     UnredirectDCEs
 */

__int64 __fastcall UnsetRedirectedWindow(struct tagWND *a1, int a2)
{
  unsigned int v3; // esi
  __int64 Prop; // rbp
  __int64 v6; // rdx
  __int64 RedirectionBitmap; // rbx

  v3 = 1;
  Prop = GetProp((__int64)a1, (unsigned __int16)atomLayer, 1u);
  *(_DWORD *)(Prop + 32) &= ~a2;
  if ( (a2 & 1) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x20) == 0 )
  {
    v3 = HintSpriteShape(*(_QWORD **)(gpDispInfo + 40LL), a1, 0LL, 0);
  }
  if ( !*(_DWORD *)(Prop + 32) )
  {
    SetOrClrWF(0, a1, 0xB20u, 1);
    DeleteOldRedirectionBitmap((__int64)a1);
    RedirectionBitmap = GetRedirectionBitmap((__int64)a1, v6);
    UnredirectDCEs(a1);
    if ( RedirectionBitmap )
    {
      v3 = SetRedirectionBitmap((void **)a1, 0LL, 1);
      DeleteOrSetRedirectionBitmap((__int64)a1, RedirectionBitmap, 0);
    }
  }
  return v3;
}
