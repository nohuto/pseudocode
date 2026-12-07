/*
 * XREFs of ?CloseDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAXXZ
 * Callers:
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     ?CreateDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAJAEBUDispatcherCreation@2@@Z
 * Callees:
 *     ?_Signal@MarshalingCompletion@SensorDispatcherObject@CRIMBase@@AEBAXXZ
 *     ProtectHandle
 *     RIMLockExclusive
 */

void __fastcall CRIMBase::SensorDispatcherObject::CloseDispatcherHandles(PULONG_PTR PushLock)
{
  int v2; // edx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  PVOID *v6; // rdi

  RIMLockExclusive(PushLock);
  v3 = (void *)PushLock[3];
  if ( v3 )
  {
    if ( *((_BYTE *)PushLock + 32) )
    {
      ProtectHandle(v3, v2, (_OBJECT_TYPE *)ExEventObjectType, 0);
      *((_BYTE *)PushLock + 32) = 0;
    }
    ObCloseHandle((HANDLE)PushLock[3], 1);
    PushLock[3] = 0LL;
  }
  v4 = (void *)PushLock[5];
  if ( v4 )
  {
    ZwClose(v4);
    PushLock[5] = 0LL;
  }
  v5 = (void *)PushLock[6];
  if ( v5 )
  {
    ObfDereferenceObject(v5);
    PushLock[6] = 0LL;
  }
  v6 = (PVOID *)(PushLock + 7);
  if ( PushLock[7] )
  {
    CRIMBase::SensorDispatcherObject::MarshalingCompletion::_Signal((PRKEVENT *)PushLock + 7);
    ObfDereferenceObject(*v6);
    *v6 = 0LL;
  }
  *((_DWORD *)PushLock + 5) = 0;
  *((_DWORD *)PushLock + 4) = 17;
  PushLock[1] = 0LL;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
