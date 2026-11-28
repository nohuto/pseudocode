/*
 * XREFs of ?v_InternalQueryInterface@LibraryQueryFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802884C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall LibraryQueryFolder::v_InternalQueryInterface(
        LibraryQueryFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180708310, a2, a3);
}
