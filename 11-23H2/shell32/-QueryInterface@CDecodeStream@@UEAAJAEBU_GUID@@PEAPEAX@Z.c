/*
 * XREFs of ?QueryInterface@CDecodeStream@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BDBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDecodeStream::QueryInterface(CDecodeStream *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18070A948, a2, a3);
}
