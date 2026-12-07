/*
 * XREFs of ?ReleaseSessionModeChangeLock@DXGSESSIONDATA@@QEAAXXZ
 * Callers:
 *     ?ReleaseConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAXPEAVDXGSESSIONDATA@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGSESSIONDATA::ReleaseSessionModeChangeLock(DXGSESSIONDATA *this)
{
  char *v1; // r8
  bool v2; // zf
  unsigned __int64 *v3; // rcx

  v1 = (char *)this + 18544;
  v2 = *((_QWORD *)this + 2319) == (_QWORD)KeGetCurrentThread();
  v3 = (unsigned __int64 *)((char *)this + 18544);
  if ( v2 )
  {
    *((_QWORD *)v1 + 1) = 0LL;
    ExReleasePushLockExclusiveEx(v3, 0);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)v1 + 4);
    ExReleasePushLockSharedEx(v3, 0);
  }
  KeLeaveCriticalRegion();
}
