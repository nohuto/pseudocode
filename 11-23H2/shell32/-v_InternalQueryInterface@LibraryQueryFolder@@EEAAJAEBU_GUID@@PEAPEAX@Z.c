/*
 * XREFs of ?v_InternalQueryInterface@LibraryQueryFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180288470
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
  return QISearch(this, (LPCQITAB)&off_180708430, a2, a3);
}
