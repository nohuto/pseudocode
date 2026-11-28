/*
 * XREFs of ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z @ 0x18015D194
 * Callers:
 *     wil::details::ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___::_ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___ @ 0x1800B8558 (wil--details--ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___--_ScopeExitFn__lambda_700b.c)
 * Callees:
 *     RegDeleteValueW @ 0x18005F020 (RegDeleteValueW.c)
 */

LSTATUS __fastcall Common::RegistryKey::DeleteValue(HKEY *this, const unsigned __int16 *a2)
{
  LSTATUS result; // eax

  result = RegDeleteValueW(*this, a2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
