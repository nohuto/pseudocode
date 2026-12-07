/*
 * XREFs of ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 * Callers:
 *     EngDeleteDriverObj
 *     EngLockDriverObj
 *     EngUnlockDriverObj
 * Callees:
 *     PopThreadGuardedObject
 */

void __fastcall HmgLockResult<DRVOBJ>::~HmgLockResult<DRVOBJ>(_QWORD *a1)
{
  if ( *a1 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*a1 + 12LL));
    *a1 = 0LL;
  }
  PopThreadGuardedObject(a1 + 1);
}
