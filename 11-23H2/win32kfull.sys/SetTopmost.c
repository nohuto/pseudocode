/*
 * XREFs of ?SetTopmost@@YAXPEAUtagWND@@HH@Z
 * Callers:
 *     ?SetTopmost@@YAXPEAUtagWND@@HH@Z
 *     ?SetTopmostEnum@@YAXPEAUtagWND@@HH@Z
 * Callees:
 *     ?SetTopmost@@YAXPEAUtagWND@@HH@Z
 *     NextOwnedWindow
 *     SetOrClrWF
 */

void __fastcall SetTopmost(struct tagWND *a1, int a2, int a3)
{
  struct tagWND *v6; // rbx
  struct tagWND *OwnedWindow; // rax

  SetOrClrWF(((*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 24LL) >> 3) & 1) != a2, a1, 0x304u, 1);
  if ( !a3 )
  {
    v6 = 0LL;
    while ( 1 )
    {
      OwnedWindow = (struct tagWND *)NextOwnedWindow(v6, a1, *((_QWORD *)a1 + 13));
      v6 = OwnedWindow;
      if ( !OwnedWindow )
      {
        break;
      }
      SetTopmost(OwnedWindow, a2, 0);
    }
  }
}
