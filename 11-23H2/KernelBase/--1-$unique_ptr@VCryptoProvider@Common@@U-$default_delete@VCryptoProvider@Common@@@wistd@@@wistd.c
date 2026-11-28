/*
 * XREFs of ??1?$unique_ptr@VCryptoProvider@Common@@U?$default_delete@VCryptoProvider@Common@@@wistd@@@wistd@@QEAA@XZ @ 0x18015D14C
 * Callers:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18000FCFC (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18000FC14 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 */

Common::CryptoProvider *__fastcall wistd::unique_ptr<Common::CryptoProvider,wistd::default_delete<Common::CryptoProvider>>::~unique_ptr<Common::CryptoProvider,wistd::default_delete<Common::CryptoProvider>>(
        Common::CryptoProvider **a1)
{
  Common::CryptoProvider *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return Common::CryptoProvider::`scalar deleting destructor'(result);
  return result;
}
