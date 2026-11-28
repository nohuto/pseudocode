/*
 * XREFs of ?get_Id@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180255150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_18033D720, 0x3Au, a2);
}
