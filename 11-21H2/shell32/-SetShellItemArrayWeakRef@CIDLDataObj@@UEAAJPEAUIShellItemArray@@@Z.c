/*
 * XREFs of ?SetShellItemArrayWeakRef@CIDLDataObj@@UEAAJPEAUIShellItemArray@@@Z @ 0x1800F04D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::SetShellItemArrayWeakRef(CIDLDataObj *this, struct IShellItemArray *a2)
{
  *((_QWORD *)this + 4) = a2;
  return 0LL;
}
