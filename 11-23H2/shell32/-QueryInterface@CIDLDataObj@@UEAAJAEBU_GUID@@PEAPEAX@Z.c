/*
 * XREFs of ?QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C1190
 * Callers:
 *     ?QueryInterface@CIDLDataObj@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C360 (-QueryInterface@CIDLDataObj@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIDLDataObj@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C380 (-QueryInterface@CIDLDataObj@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIDLDataObj@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C3A0 (-QueryInterface@CIDLDataObj@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIDLDataObj::QueryInterface(CIDLDataObj *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180708C90, a2, a3);
}
