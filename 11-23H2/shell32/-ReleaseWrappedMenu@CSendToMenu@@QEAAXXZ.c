/*
 * XREFs of ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ @ 0x1801D7FB2
 * Callers:
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1801D8230 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1805D8E90 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 * Callees:
 *     <none>
 */

void __fastcall CSendToMenu::ReleaseWrappedMenu(CSendToMenu *this)
{
  HMENU v2; // rcx

  v2 = (HMENU)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DestroyMenu(v2);
    *((_QWORD *)this + 10) = 0LL;
  }
  IUnknown_Set((IUnknown **)this + 1, 0LL);
  CSendToMenu::Release(this);
}
