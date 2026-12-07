/*
 * XREFs of EngLockDriverObj
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??0?$HmgLockResult@VDRVOBJ@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 *     HmgLock
 */

DRIVEROBJ *__stdcall EngLockDriverObj(HDRVOBJ hdo)
{
  DRIVEROBJ *v1; // rbx
  struct _BASEOBJECT *v2; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  _QWORD v6[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0LL;
  v2 = HmgLock((struct HOBJ__ *)hdo, 28);
  HmgLockResult<DRVOBJ>::HmgLockResult<DRVOBJ>((__int64)v6, (__int64)v2);
  v3 = v6[0];
  if ( v6[0] )
  {
    v4 = v6[0] + 24LL;
    v6[0] = 0LL;
    v1 = (DRIVEROBJ *)(v4 & ((unsigned __int128)-(__int128)v3 >> 64));
  }
  HmgLockResult<DRVOBJ>::~HmgLockResult<DRVOBJ>(v6);
  return v1;
}
