/*
 * XREFs of EQoSHkeRegister
 * Callers:
 *     EQoSHkeUpdateLayerRegistration
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EQoSHkeDereferenceBindingContext
 *     RoReferenceEx
 */

__int64 EQoSHkeRegister()
{
  int v0; // ebx
  __int64 v1; // rax

  if ( !EQoSHkeBindingContext )
  {
    return 3221225635LL;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&EQoSHkePushLock, 0);
  if ( !EQoSHkeBindingContext
    || *(_DWORD *)(EQoSHkeBindingContext + 64)
    || !RoReferenceEx((volatile signed __int32 *)EQoSHkeBindingContext) )
  {
    ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0);
    KeLeaveCriticalRegion();
    return 3221225635LL;
  }
  *(_DWORD *)(EQoSHkeBindingContext + 64) = 3;
  ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0);
  KeLeaveCriticalRegion();
  v0 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 8LL))(
         *(_QWORD *)(EQoSHkeBindingContext + 8),
         EQoSHkeBindingContext + 32,
         EQoSHkeBindingContext + 56);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&EQoSHkePushLock, 0);
  if ( v0 >= 0 )
  {
    if ( *(_DWORD *)(EQoSHkeBindingContext + 64) == 1 )
    {
      ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0);
      KeLeaveCriticalRegion();
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 16LL))(
        *(_QWORD *)(EQoSHkeBindingContext + 8),
        *(_QWORD *)(EQoSHkeBindingContext + 56));
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(&EQoSHkePushLock, 0);
      v1 = EQoSHkeBindingContext;
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
      *(_QWORD *)(v1 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0);
      KeLeaveCriticalRegion();
      EQoSHkeDereferenceBindingContext();
      return (unsigned int)-1073741661;
    }
    else
    {
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 2;
      ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
    ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0);
    KeLeaveCriticalRegion();
    EQoSHkeDereferenceBindingContext();
  }
  return (unsigned int)v0;
}
