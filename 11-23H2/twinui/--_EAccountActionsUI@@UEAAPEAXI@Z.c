/*
 * XREFs of ??_EAccountActionsUI@@UEAAPEAXI@Z @ 0x18036D990
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x18036D7F4 (--1AccountActionsUI@@UEAA@XZ.c)
 */

AccountActionsUI *__fastcall AccountActionsUI::`vector deleting destructor'(AccountActionsUI *this, char a2)
{
  AccountActionsUI::~AccountActionsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
