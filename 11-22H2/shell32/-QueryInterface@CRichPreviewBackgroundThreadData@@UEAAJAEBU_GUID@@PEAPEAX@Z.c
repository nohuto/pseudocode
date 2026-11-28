/*
 * XREFs of ?QueryInterface@CRichPreviewBackgroundThreadData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805C97F0
 * Callers:
 *     ?QueryInterface@CRichPreviewBackgroundThreadData@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017E780 (-QueryInterface@CRichPreviewBackgroundThreadData@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRichPreviewBackgroundThreadData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017E7A0 (-QueryInterface@CRichPreviewBackgroundThreadData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRichPreviewBackgroundThreadData::QueryInterface(
        CRichPreviewBackgroundThreadData *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806E2A20, a2, a3);
}
