/*
 * XREFs of ?Reset@CEnumEntry@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBase@CEnumEntry@@QEAAXXZ
 */

__int64 __fastcall CEnumEntry::Reset(CEnumEntry *this)
{
  *((_DWORD *)this + 4) = 0;
  CEnumEntry::SetBase(this);
  return 0LL;
}
