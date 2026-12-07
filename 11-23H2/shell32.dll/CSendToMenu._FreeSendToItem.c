/*
 * XREFs of ?_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z
 * Callers:
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CSendToMenu::_FreeSendToItem(CSendToMenu *this, LPVOID *a2)
{
  if ( a2 )
  {
    CoTaskMemFree(a2[2]);
    DeleteObject(a2[3]);
    LocalFree(a2);
  }
}
