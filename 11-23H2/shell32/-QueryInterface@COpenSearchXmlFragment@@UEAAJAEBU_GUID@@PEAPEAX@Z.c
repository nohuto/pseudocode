/*
 * XREFs of ?QueryInterface@COpenSearchXmlFragment@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1806257A0
 * Callers:
 *     ?QueryInterface@COpenSearchXmlFragment@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180D80 (-QueryInterface@COpenSearchXmlFragment@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenSearchXmlFragment::QueryInterface(
        COpenSearchXmlFragment *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`COpenSearchXmlFragment::QueryInterface'::`2'::qit, a2, a3);
}
