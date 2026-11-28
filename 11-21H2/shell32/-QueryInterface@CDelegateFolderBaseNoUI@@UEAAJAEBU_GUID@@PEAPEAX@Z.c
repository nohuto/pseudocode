/*
 * XREFs of ?QueryInterface@CDelegateFolderBaseNoUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059F7A0
 * Callers:
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A140 (-QueryInterface@CDelegateFolderBaseNoUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A160 (-QueryInterface@CDelegateFolderBaseNoUI@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A180 (-QueryInterface@CDelegateFolderBaseNoUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDelegateFolderBaseNoUI::QueryInterface(
        CDelegateFolderBaseNoUI *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18065CD50, a2, a3);
}
