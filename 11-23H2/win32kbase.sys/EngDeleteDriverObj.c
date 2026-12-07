/*
 * XREFs of EngDeleteDriverObj
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??0?$HmgLockResult@VDRVOBJ@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     FreeObject
 *     GreReleaseSemaphoreInternal
 *     HmgLock
 *     HmgRemoveObject
 */

BOOL __stdcall EngDeleteDriverObj(HDRVOBJ hdo, BOOL bCallBack, BOOL bLocked)
{
  struct _BASEOBJECT *v6; // rax
  __int64 v7; // rbx
  HSEMAPHORE *v8; // rdi
  int v9; // ebx
  BOOL v10; // ebx
  struct OBJECT *v11; // rdi
  _QWORD v13[6]; // [rsp+30h] [rbp-48h] BYREF
  HSEMAPHORE *v14; // [rsp+98h] [rbp+20h] BYREF

  v6 = HmgLock((struct HOBJ__ *)hdo, 28);
  HmgLockResult<DRVOBJ>::HmgLockResult<DRVOBJ>((__int64)v13, (__int64)v6);
  v7 = v13[0];
  if ( !v13[0] )
  {
    goto LABEL_6;
  }
  v8 = *(HSEMAPHORE **)(v13[0] + 40LL);
  v14 = v8;
  if ( bCallBack )
  {
    EngAcquireSemaphore(v8[6]);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", (__int64)v8[6], 11);
    v9 = (*(__int64 (__fastcall **)(__int64))(v13[0] + 32LL))((v7 + 24) & -(__int64)(v7 != 0));
    EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", (__int64)v8[6]);
    GreReleaseSemaphoreInternal((_ERESOURCE *)v8[6]);
    if ( !v9 )
    {
      goto LABEL_6;
    }
  }
  v10 = 1;
  v11 = HmgRemoveObject((struct HOBJ__ *)hdo, bLocked + 1, 0, 1, 28, 0LL);
  if ( v11 )
  {
    v13[0] = 0LL;
    PDEVOBJ::vUnreferencePdev((struct PDEV **)&v14);
    FreeObject((__int64)v11, 0x1Cu);
  }
  else
  {
LABEL_6:
    v10 = 0;
  }
  HmgLockResult<DRVOBJ>::~HmgLockResult<DRVOBJ>(v13);
  return v10;
}
