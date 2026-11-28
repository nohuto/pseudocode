/*
 * XREFs of ?QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001E4B0
 * Callers:
 *     ?QueryInterface@CFolderTypeDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B1E0 (-QueryInterface@CFolderTypeDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderTypeDescription::QueryInterface(
        CFolderTypeDescription *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CFolderTypeDescription::QueryInterface'::`2'::qit, a2, a3);
}
