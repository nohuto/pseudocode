/*
 * XREFs of ?GetScope@CTryHarderItem@@UEAAJPEAW4TRYHARDERSCOPES@@@Z @ 0x1800E5140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTryHarderItem::GetScope(CTryHarderItem *this, enum TRYHARDERSCOPES *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 6);
  return 0LL;
}
