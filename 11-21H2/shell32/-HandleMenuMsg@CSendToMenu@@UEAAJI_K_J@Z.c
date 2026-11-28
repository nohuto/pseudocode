/*
 * XREFs of ?HandleMenuMsg@CSendToMenu@@UEAAJI_K_J@Z @ 0x18053B450
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z @ 0x18053B400 (-HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z.c)
 */

__int64 __fastcall CSendToMenu::HandleMenuMsg(CSendToMenu *this, int a2, __int64 a3, __int64 a4)
{
  return CSendToMenu::HandleMenuMsg2(this, a2, a3, a4, 0LL);
}
