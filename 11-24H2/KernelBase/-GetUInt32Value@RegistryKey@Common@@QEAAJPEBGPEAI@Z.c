/*
 * XREFs of ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x1801228E4
 * Callers:
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180149488 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 * Callees:
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 */

LSTATUS __fastcall Common::RegistryKey::GetUInt32Value(HKEY *this, const unsigned __int16 *a2, BYTE *lpData)
{
  HKEY v3; // rcx
  LSTATUS result; // eax
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  v3 = *this;
  cbData = 4;
  result = RegQueryValueExW(v3, a2, 0LL, 0LL, lpData, &cbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
