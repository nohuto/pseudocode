/*
 * XREFs of ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x1802AACE4
 * Callers:
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x1802A9C40 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 *     ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x1802A9DB0 (-RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z.c)
 * Callees:
 *     RegQueryValueExW_0 @ 0x18005F02E (RegQueryValueExW_0.c)
 */

LSTATUS __fastcall Common::RegistryKey::GetUInt64Value(HKEY *this, const unsigned __int16 *a2, BYTE *a3)
{
  HKEY v3; // rcx
  LSTATUS result; // eax
  const unsigned __int16 *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v3 = *this;
  LODWORD(v5) = 8;
  result = RegQueryValueExW_0(v3, L"Version", 0LL, 0LL, a3, (LPDWORD)&v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
