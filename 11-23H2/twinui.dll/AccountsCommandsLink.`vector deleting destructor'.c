/*
 * XREFs of ??_EAccountsCommandsLink@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsCommandsLink@@UEAA@XZ
 */

AccountsCommandsLink *__fastcall AccountsCommandsLink::`vector deleting destructor'(
        AccountsCommandsLink *this,
        char a2)
{
  AccountsCommandsLink::~AccountsCommandsLink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
