/*
 * XREFs of ?QueryInterface@CEnumProtocolHandlers@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033E8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumProtocolHandlers::QueryInterface(
        CEnumProtocolHandlers *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CEnumProtocolHandlers::QueryInterface'::`2'::qit, a2, a3);
}
