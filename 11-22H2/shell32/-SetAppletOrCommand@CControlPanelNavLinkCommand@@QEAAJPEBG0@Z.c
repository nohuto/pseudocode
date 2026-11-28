/*
 * XREFs of ?SetAppletOrCommand@CControlPanelNavLinkCommand@@QEAAJPEBG0@Z @ 0x180692C1C
 * Callers:
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x1806926C8 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelNavLinkCommand::SetAppletOrCommand(
        LPWSTR *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int result; // eax

  result = SHStrDupW(a2, this + 1);
  if ( result >= 0 )
  {
    if ( a3 )
      return SHStrDupW(a3, this + 2);
  }
  return result;
}
