/*
 * XREFs of _TryGetCertSubjectName_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ
 */

BOOL __fastcall TryGetCertSubjectName_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>((const CERT_CONTEXT **)(a2 + 144));
}
