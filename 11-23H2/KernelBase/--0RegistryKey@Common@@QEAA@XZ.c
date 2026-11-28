/*
 * XREFs of ??0RegistryKey@Common@@QEAA@XZ @ 0x180087F74
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 * Callees:
 *     <none>
 */

Common::RegistryKey *__fastcall Common::RegistryKey::RegistryKey(Common::RegistryKey *this)
{
  *(_QWORD *)this = 0LL;
  return this;
}
