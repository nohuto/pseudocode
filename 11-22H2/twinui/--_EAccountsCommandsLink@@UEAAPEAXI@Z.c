/*
 * XREFs of ??_EAccountsCommandsLink@@UEAAPEAXI@Z @ 0x18036BB10
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsCommandsLink@@UEAA@XZ @ 0x18036BABC (--1AccountsCommandsLink@@UEAA@XZ.c)
 */

AccountsCommandsLink *__fastcall AccountsCommandsLink::`vector deleting destructor'(
        AccountsCommandsLink *this,
        char a2)
{
  AccountsCommandsLink::~AccountsCommandsLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
