/*
 * XREFs of ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180045908
 * Callers:
 *     SetExtensionProperty @ 0x180044640 (SetExtensionProperty.c)
 *     AddExtensionProgId @ 0x1800451C0 (AddExtensionProgId.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180048FC0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 */

__int64 __fastcall Common::RegistryKey::Create(HKEY *this, HKEY a2, const unsigned __int16 *a3)
{
  HKEY v4; // rcx
  __int64 result; // rax

  v4 = *this;
  if ( (unsigned __int64)v4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v4);
  *this = 0LL;
  result = RegCreateKeyExInternalW(a2, a3, 0LL, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
