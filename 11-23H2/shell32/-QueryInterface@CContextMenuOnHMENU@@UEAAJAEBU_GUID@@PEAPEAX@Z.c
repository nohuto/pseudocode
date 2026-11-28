/*
 * XREFs of ?QueryInterface@CContextMenuOnHMENU@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuOnHMENU::QueryInterface(CContextMenuOnHMENU *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180710A50, a2, a3);
}
