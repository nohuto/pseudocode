/*
 * XREFs of ?SetSuppressBorderUpdates@CTopLevelWindow@@QEAAX_N@Z
 * Callers:
 *     ??1TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UEAA@XZ
 *     ?StartAnimation@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAAXAEBW4ShellTransition@345@AEBURect@Foundation@Windows@5@@Z
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 */

void __fastcall CTopLevelWindow::SetSuppressBorderUpdates(CTopLevelWindow *this, char a2)
{
  int v2; // eax

  if ( *((_BYTE *)this + 864) != a2 )
  {
    *((_BYTE *)this + 864) = a2;
    if ( !a2 )
    {
      v2 = *((_DWORD *)this + 22);
      if ( (v2 & 0x100000) == 0 )
      {
        *((_DWORD *)this + 22) = v2 | 0x100000;
        CVisual::PropagateDirtyChildren(this);
      }
    }
  }
}
