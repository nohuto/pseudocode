/*
 * XREFs of EQoSHkeDeregister
 * Callers:
 *     EQoSHkeClientNotifyDetachProvider
 *     EQoSHkeUpdateLayerRegistration
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EQoSHkeDereferenceBindingContext
 */

__int64 EQoSHkeDeregister()
{
  __int64 v1; // rax

  if ( !EQoSHkeBindingContext )
  {
    return 3221225635LL;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&EQoSHkePushLock, 0);
  if ( !EQoSHkeBindingContext || *(_DWORD *)(EQoSHkeBindingContext + 64) != 2 )
  {
    ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0);
    KeLeaveCriticalRegion();
    return 3221225635LL;
  }
  *(_DWORD *)(EQoSHkeBindingContext + 64) = 1;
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
  return 0LL;
}
