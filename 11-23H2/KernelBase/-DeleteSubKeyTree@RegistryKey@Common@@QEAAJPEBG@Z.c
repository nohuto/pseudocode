/*
 * XREFs of ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x18015D170
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 * Callees:
 *     RegDeleteTreeW @ 0x18005E030 (RegDeleteTreeW.c)
 */

LSTATUS __fastcall Common::RegistryKey::DeleteSubKeyTree(HKEY *this, const unsigned __int16 *a2)
{
  LSTATUS result; // eax

  result = RegDeleteTreeW(*this, a2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
