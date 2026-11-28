/*
 * XREFs of ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z @ 0x1800466E8
 * Callers:
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x180045C6C (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x180046650 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 * Callees:
 *     RegSetValueExW @ 0x180047270 (RegSetValueExW.c)
 */

LSTATUS __fastcall Common::RegistryKey::SetValue(
        HKEY *this,
        const unsigned __int16 *a2,
        const BYTE *lpData,
        DWORD cbData)
{
  LSTATUS result; // eax

  result = RegSetValueExW(*this, a2, 0, 1u, lpData, cbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
