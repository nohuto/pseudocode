/*
 * XREFs of _Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor$2 @ 0x180317D7E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>((const CERT_CONTEXT **)(a2 + 72));
}
