/*
 * XREFs of ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKPEAV12@@Z @ 0x18015D2DC
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Common::RegistryKey::OpenSubKey(HKEY *this, const unsigned __int16 *a2, __int64 a3, HKEY *a4)
{
  return ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z(this, a2, a3, a4);
}
