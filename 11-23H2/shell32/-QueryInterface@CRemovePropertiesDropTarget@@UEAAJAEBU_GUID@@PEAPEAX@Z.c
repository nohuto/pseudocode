/*
 * XREFs of ?QueryInterface@CRemovePropertiesDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804258A0
 * Callers:
 *     ?QueryInterface@CRemovePropertiesDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174B40 (-QueryInterface@CRemovePropertiesDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemovePropertiesDropTarget::QueryInterface(
        CRemovePropertiesDropTarget *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806E1370, a2, a3);
}
