/*
 * XREFs of ?QueryInterface@CIDLDataObj@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CIDLDataObj::QueryInterface((CIDLDataObj *)(a1 - 16), a2, a3);
}
