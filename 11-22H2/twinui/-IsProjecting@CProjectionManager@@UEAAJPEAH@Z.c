/*
 * XREFs of ?IsProjecting@CProjectionManager@@UEAAJPEAH@Z @ 0x18034B140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProjectionManager::IsProjecting(CProjectionManager *this, int *a2)
{
  *a2 = *((_QWORD *)this + 9) != 0LL;
  return 0LL;
}
