/*
 * XREFs of PipProcessRebuildPowerRelationsQueue
 * Callers:
 *     IoDuplicateDependency
 *     IoResolveDependency
 *     IoSetDependency
 *     PnpDeleteAllDependencyRelations
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     ExReleaseResourceLite
 *     ObfDereferenceObjectWithTag
 *     PiEnumerateProviderListEntry
 *     PiGetProviderList
 *     PipDeleteDependencyNode
 *     PipIsDeviceReadyForPowerRelations
 *     PiQueryPowerRelations
 *     PnpAcquireDependencyRelationsLock
 *     PpDevNodeUnlockTree
 */

void PipProcessRebuildPowerRelationsQueue()
{
  __int64 *v0; // rbx
  __int64 *v1; // rdi
  __int64 *v2; // r11
  _QWORD *v3; // rbp
  _QWORD *v4; // r11
  __int64 *ProviderList; // r14
  __int64 *v6; // rsi
  __int64 v7; // rax
  _QWORD *v8; // rcx
  bool v9; // zf
  __int64 **v10; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  ExAcquireFastMutex(&PnpRebuildPowerRelationsQueueLock);
  PnpAcquireDependencyRelationsLock(1);
LABEL_2:
  v0 = (__int64 *)PiRebuildPowerRelationsQueue;
  while ( 1 )
  {
    if ( v0 == &PiRebuildPowerRelationsQueue )
    {
      goto LABEL_4;
    }
    v1 = v0 - 9;
    v2 = v0;
    v3 = (_QWORD *)*(v0 - 3);
    v0 = (__int64 *)*v0;
    if ( !v3 )
    {
      break;
    }
    if ( PipIsDeviceReadyForPowerRelations((__int64)v3) )
    {
      v11 = 0LL;
      ProviderList = PiGetProviderList((__int64)v3);
      v6 = (__int64 *)*ProviderList;
      if ( (__int64 *)*ProviderList == ProviderList )
      {
LABEL_10:
        v7 = *v4;
        if ( *(_QWORD **)(*v4 + 8LL) != v4 )
        {
          goto LABEL_15;
        }
        v8 = (_QWORD *)v4[1];
        if ( (_QWORD *)*v8 != v4 )
        {
          goto LABEL_15;
        }
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        v4[1] = v4;
        *v4 = v4;
        v9 = (*((_DWORD *)v1 + 22))-- == 1;
        if ( v9 )
        {
          PipDeleteDependencyNode(v1);
        }
        ExReleaseResourceLite(&PiDependencyRelationsLock);
        PpDevNodeUnlockTree(0);
        PiQueryPowerRelations(*(_QWORD *)(v3[39] + 40LL), 1);
        ObfDereferenceObjectWithTag(v3, 'DpnP');
        PnpAcquireDependencyRelationsLock(1);
        goto LABEL_2;
      }
      while ( 1 )
      {
        PiEnumerateProviderListEntry((__int64)v6, (__int64)&v11, 0LL);
        if ( !PipIsDeviceReadyForPowerRelations(v11) )
        {
          break;
        }
        v6 = (__int64 *)*v6;
        if ( v6 == ProviderList )
        {
          goto LABEL_10;
        }
      }
    }
  }
  if ( (__int64 *)v0[1] != v2 || (v10 = (__int64 **)v2[1], *v10 != v2) )
  {
LABEL_15:
    __fastfail(3u);
  }
  *v10 = v0;
  v0[1] = (__int64)v10;
  v2[1] = (__int64)v2;
  *v2 = (__int64)v2;
  v9 = (*((_DWORD *)v1 + 22))-- == 1;
  if ( v9 )
  {
    PipDeleteDependencyNode(v1);
  }
LABEL_4:
  ExReleaseResourceLite(&PiDependencyRelationsLock);
  PpDevNodeUnlockTree(0);
  ExReleaseFastMutex(&PnpRebuildPowerRelationsQueueLock);
}
