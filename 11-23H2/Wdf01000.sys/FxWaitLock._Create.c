/*
 * XREFs of ?_Create@FxWaitLock@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxObject@@EPEAPEAUWDFWAITLOCK__@@@Z
 * Callers:
 *     ?InitializeWorker@FxInterrupt@@QEAAJPEAVFxObject@@PEAU_WDF_INTERRUPT_CONFIG@@@Z
 *     imp_WdfWaitLockCreate
 * Callees:
 *     ??0FxObject@@QEAA@GGPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ??0FxWaitLockInternal@@QEAA@XZ
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?FxObjectHandleAllocCommon@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@UFxPoolTypeOrPoolFlags@@_KKPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxWaitLock::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        _FX_DRIVER_GLOBALS *ParentObject,
        unsigned __int8 AssignDriverAsDefaultParent,
        WDFWAITLOCK__ **LockHandle)
{
  FX_POOL **v9; // rax
  FX_POOL **v10; // rdi
  int v11; // ebx
  FxPoolTypeOrPoolFlags v13; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)&v13.UsePoolType = 0LL;
  v13.u.PoolFlags = 64LL;
  *LockHandle = 0LL;
  v9 = FxObjectHandleAllocCommon(FxDriverGlobals, &v13, 0x90uLL, 0, Attributes, 0, FxObjectTypeExternal);
  v10 = v9;
  if ( v9 )
  {
    FxObject::FxObject((FxObject *)v9, 0x1023u, 0x90u, FxDriverGlobals);
    FxWaitLockInternal::FxWaitLockInternal((FxWaitLockInternal *)(v10 + 13));
    *v10 = (FX_POOL *)FxResourceCm::`vftable';
    KeInitializeEvent((PRKEVENT)(v10 + 13), SynchronizationEvent, 1u);
    *((_BYTE *)v10 + 128) = 1;
    v11 = FxObject::Commit((FxObject *)v10, Attributes, (void **)LockHandle, ParentObject, AssignDriverAsDefaultParent);
    if ( v11 < 0 )
    {
      FxObject::ClearEvtCallbacks((FxObject *)v10);
      ((void (__fastcall *)(FX_POOL **))(*v10)->PagedLock.m_Lock.Owner)(v10);
    }
    return (unsigned int)v11;
  }
  else
  {
    WPP_IFR_SF_D(FxDriverGlobals, 2u, 0xDu, 0xAu, WPP_FxWaitLock_cpp_Traceguids, 0xC000009A);
    return 3221225626LL;
  }
}
