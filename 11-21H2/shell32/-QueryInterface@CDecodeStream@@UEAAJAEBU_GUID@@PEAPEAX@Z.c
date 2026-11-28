/*
 * XREFs of ?QueryInterface@CDecodeStream@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033C460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDecodeStream::QueryInterface(CDecodeStream *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180656F68, a2, a3);
}
