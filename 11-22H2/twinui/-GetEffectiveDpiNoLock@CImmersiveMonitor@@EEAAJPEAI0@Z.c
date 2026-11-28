/*
 * XREFs of ?GetEffectiveDpiNoLock@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x1802DB410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetEffectiveDpiNoLock(
        CImmersiveMonitor *this,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 result; // rax
  _QWORD *v4; // rcx

  *a2 = 0;
  result = 2147943861LL;
  *a3 = 0;
  v4 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v4 )
    return GetDpiForMonitor(*v4, 0LL, a2, a3);
  return result;
}
