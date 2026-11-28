/*
 * XREFs of ?GetCanonicalVerbNameFromId@CDefView@@AEAAXIPEAUIContextMenu@@PEAGH@Z @ 0x1802267C4
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180223ECC (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x18022A460 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::GetCanonicalVerbNameFromId(
        CDefView *this,
        unsigned int a2,
        struct IContextMenu *a3,
        unsigned __int16 *a4)
{
  CDefView *v4; // rcx

  v4 = (CDefView *)(a2 - 30977);
  if ( (unsigned int)v4 > 0x1FE )
    CDefView::_GetCommandString(v4, a2, a4, 0x50u);
  else
    ContextMenu_GetCommandStringVerb(a3, (unsigned int)v4, (char *)a4, 80);
}
