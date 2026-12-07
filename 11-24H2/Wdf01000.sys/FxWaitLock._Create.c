/*
 * XREFs of ?_Create@FxWaitLock@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxObject@@EPEAPEAUWDFWAITLOCK__@@@Z
 * Callers:
 *     ?InitializeWorker@FxInterrupt@@QEAAJPEAVFxObject@@PEAU_WDF_INTERRUPT_CONFIG@@@Z
 *     imp_WdfWaitLockCreate
 * Callees:
 *     ??0FxObject@@QEAA@GGPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ??0FxWaitLockInternal@@QEAA@XZ
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxWaitLock::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        FxObject *ParentObject,
        __int64 AssignDriverAsDefaultParent,
        WDFWAITLOCK__ **LockHandle)
{
  unsigned __int8 v6; // bp
  FX_POOL **v9; // rax
  FX_POOL **v10; // rdi
  int v12; // ebx

  v6 = AssignDriverAsDefaultParent;
  *LockHandle = 0LL;
  v9 = FxObjectHandleAlloc2(
         FxDriverGlobals,
         (unsigned __int64)Attributes,
         0x90uLL,
         AssignDriverAsDefaultParent,
         Attributes,
         0,
         FxObjectTypeExternal);
  v10 = v9;
  if ( v9 )
  {
    FxObject::FxObject((FxObject *)v9, (_FX_DRIVER_GLOBALS *)0x1023, 0x90u, FxDriverGlobals);
    FxWaitLockInternal::FxWaitLockInternal((FxWaitLockInternal *)(v10 + 13));
    *v10 = (FX_POOL *)FxObject::`vftable';
    KeInitializeEvent((PRKEVENT)(v10 + 13), SynchronizationEvent, 1u);
    *((_BYTE *)v10 + 128) = 1;
    v12 = FxObject::Commit((FxObject *)v10, Attributes, (void **)LockHandle, ParentObject, v6);
    if ( v12 < 0 )
    {
      FxObject::DeleteFromFailedCreate((FxObject *)v10);
    }
    return (unsigned int)v12;
  }
  else
  {
    WPP_IFR_SF_D(FxDriverGlobals, 2u, 0xDu, 0xAu, (_GUID *)WPP_FxWaitLock_cpp_Traceguids, 0xC000009A);
    return 3221225626LL;
  }
}
