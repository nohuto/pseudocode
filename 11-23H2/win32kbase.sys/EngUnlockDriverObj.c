/*
 * XREFs of EngUnlockDriverObj
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$HmgLockResult@VDRVOBJ@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 *     HmgLock
 */

BOOL __stdcall EngUnlockDriverObj(HDRVOBJ hdo)
{
  struct _BASEOBJECT *v1; // rax
  BOOL v2; // ebx
  _QWORD v4[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = HmgLock((struct HOBJ__ *)hdo, 28);
  HmgLockResult<DRVOBJ>::HmgLockResult<DRVOBJ>((__int64)v4, (__int64)v1);
  v2 = 0;
  if ( v4[0] )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4[0] + 12LL));
    v2 = 1;
  }
  HmgLockResult<DRVOBJ>::~HmgLockResult<DRVOBJ>(v4);
  return v2;
}
