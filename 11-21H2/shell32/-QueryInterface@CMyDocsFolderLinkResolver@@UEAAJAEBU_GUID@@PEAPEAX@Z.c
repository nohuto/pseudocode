/*
 * XREFs of ?QueryInterface@CMyDocsFolderLinkResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BDED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMyDocsFolderLinkResolver::QueryInterface(
        CMyDocsFolderLinkResolver *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18062F198, a2, a3);
}
