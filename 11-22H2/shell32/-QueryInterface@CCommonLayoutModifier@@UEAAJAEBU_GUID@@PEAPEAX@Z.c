/*
 * XREFs of ?QueryInterface@CCommonLayoutModifier@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180063EA0
 * Callers:
 *     ?QueryInterface@CCommonLayoutModifier@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175BF0 (-QueryInterface@CCommonLayoutModifier@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonLayoutModifier::QueryInterface(
        CCommonLayoutModifier *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806D0960, a2, a3);
}
