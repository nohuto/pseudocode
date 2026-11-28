/*
 * XREFs of ?QueryInterface@CDViewEvents@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805F1470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDViewEvents::QueryInterface(CDViewEvents *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1807100E0, a2, a3);
}
