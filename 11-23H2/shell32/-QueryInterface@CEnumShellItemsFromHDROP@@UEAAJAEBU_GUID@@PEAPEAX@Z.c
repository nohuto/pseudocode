/*
 * XREFs of ?QueryInterface@CEnumShellItemsFromHDROP@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029C100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumShellItemsFromHDROP::QueryInterface(
        CEnumShellItemsFromHDROP *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806DF3A0, a2, a3);
}
