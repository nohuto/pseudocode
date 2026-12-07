/*
 * XREFs of imp_WdfWaitLockAcquire
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLock@FxWaitLockInternal@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEA_J@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 */

__int64 __fastcall imp_WdfWaitLockAcquire(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFWAITLOCK__ *Lock,
        _LARGE_INTEGER *Timeout)
{
  _FX_DRIVER_GLOBALS *v4; // rdx
  FxWaitLock *v5; // rcx
  __int64 result; // rax
  FxWaitLock *pLock; // [rsp+30h] [rbp+8h] BYREF

  pLock = 0LL;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Lock, 0x1023u, (void **)&pLock);
  v5 = pLock;
  if ( !Timeout || Timeout->QuadPart )
  {
    result = FxVerifierCheckIrqlLevel(pLock->m_Globals, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    v5 = pLock;
  }
  return FxWaitLockInternal::AcquireLock(&v5->FxWaitLockInternal, v4, Timeout);
}
