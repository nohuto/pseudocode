/*
 * XREFs of NetEnumerateServiceAccounts @ 0x18009DAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall NetEnumerateServiceAccounts(LPWSTR ServerName, DWORD Flags, DWORD *AccountsCount, PZPWSTR *Accounts)
{
  NTSTATUS result; // eax

  *AccountsCount = 0;
  result = -1073741702;
  *Accounts = 0LL;
  return result;
}
