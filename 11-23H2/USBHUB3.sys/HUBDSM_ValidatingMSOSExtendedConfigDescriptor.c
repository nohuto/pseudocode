/*
 * XREFs of HUBDSM_ValidatingMSOSExtendedConfigDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     HUBDTX_ValidateAndCacheMSOSExtendedConfigDescriptor
 */

__int64 __fastcall HUBDSM_ValidatingMSOSExtendedConfigDescriptor(__int64 a1)
{
  return HUBDTX_ValidateAndCacheMSOSExtendedConfigDescriptor(*(_QWORD *)(a1 + 960));
}
