/*
 * XREFs of ?Reset@CEnumShellItemsFromHDROP@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumShellItemsFromHDROP::Reset(CEnumShellItemsFromHDROP *this)
{
  *((_QWORD *)this + 3) = *((_QWORD *)this + 2);
  return 0LL;
}
