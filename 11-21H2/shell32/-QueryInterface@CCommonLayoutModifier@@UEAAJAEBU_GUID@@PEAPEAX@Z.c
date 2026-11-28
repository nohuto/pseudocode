/*
 * XREFs of ?QueryInterface@CCommonLayoutModifier@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E5180
 * Callers:
 *     ?QueryInterface@CCommonLayoutModifier@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801408A0 (-QueryInterface@CCommonLayoutModifier@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonLayoutModifier::QueryInterface(
        CCommonLayoutModifier *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180624960, a2, a3);
}
