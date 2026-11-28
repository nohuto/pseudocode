/*
 * XREFs of ?HandleMenuMsg@CFolderMenu@@UEAAJI_K_J@Z @ 0x18043ACB0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x18043AC50 (-HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z.c)
 */

int __fastcall CFolderMenu::HandleMenuMsg(CFolderMenu *this, int a2, unsigned __int16 a3, HMENU a4)
{
  return CFolderMenu::HandleMenuMsg2(this, a2, a3, a4, 0LL);
}
