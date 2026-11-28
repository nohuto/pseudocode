/*
 * XREFs of ?IsConnectedNoLock@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18009AE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::IsConnectedNoLock(CImmersiveMonitor *this, int *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  *a2 = 0;
  result = 2147943861LL;
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    *a2 = *(_BYTE *)(v3 + 33) != 0;
    return 0LL;
  }
  return result;
}
