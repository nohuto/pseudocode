/*
 * XREFs of ?AddRef@CIDLDataObj@@WBA@EAAKXZ @ 0x180138520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::AddRef(__int64 a1)
{
  return CIDLDataObj::AddRef((CIDLDataObj *)(a1 - 16));
}
