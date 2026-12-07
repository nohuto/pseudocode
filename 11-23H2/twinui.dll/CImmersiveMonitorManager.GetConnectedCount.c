/*
 * XREFs of ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetConnectedCount(CImmersiveMonitorManager *this, unsigned int *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a2 = 0;
  AcquireSRWLockShared(&SRWLock);
  if ( *((_BYTE *)this + 280) )
  {
    *a2 = *((_DWORD *)this + 71);
  }
  else
  {
    v3 = -2147019873;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v3;
}
