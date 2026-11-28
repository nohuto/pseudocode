/*
 * XREFs of SetComputerNameExW @ 0x18017F660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPCWSTR lpBuffer)
{
  return SetComputerNameEx2W(NameType, 0, lpBuffer);
}
