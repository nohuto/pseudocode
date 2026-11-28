/*
 * XREFs of ?GetFlags@CFilterWorkerItem@@UEAAJPEAW4FISFLAGS@@@Z @ 0x1800F33D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterWorkerItem::GetFlags(CFilterWorkerItem *this, enum FISFLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 4);
  return 0LL;
}
