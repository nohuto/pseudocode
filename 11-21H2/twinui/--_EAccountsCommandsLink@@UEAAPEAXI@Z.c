/*
 * XREFs of ??_EAccountsCommandsLink@@UEAAPEAXI@Z @ 0x1803707C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsCommandsLink@@UEAA@XZ @ 0x180370774 (--1AccountsCommandsLink@@UEAA@XZ.c)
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
