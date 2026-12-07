/*
 * XREFs of ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callers:
 *     ?SmStoreMgrCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_LIST@@PEAXW4_SMKM_CALLBACK_TYPE@@@Z
 *     SmProcessCreateRequest
 * Callees:
 *     ?Free@SC_ENV@@SAXPEAX@Z
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     SmAcquireReleaseCharges
 *     SmFpCleanup
 *     SmKmFileInfoCleanup
 *     SmKmStoreHelperCheckWaitCommand
 *     SmKmStoreHelperCleanup
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStCleanup(__int64 a1)
{
  bool v2; // zf
  void *v3; // rcx
  _KPROCESS *v4; // rcx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v6; // rax
  char v7; // al
  char v8; // cl
  void *v9; // rbx
  void *v10; // rcx
  void **v11; // rbx
  _OWORD v12[3]; // [rsp+30h] [rbp-58h] BYREF

  *(_BYTE *)(a1 + 6021) |= 1u;
  v2 = *(_QWORD *)(a1 + 6200) == 0LL;
  memset(v12, 0, sizeof(v12));
  if ( !v2 )
  {
    KeSetEvent((PRKEVENT)(a1 + 6152), 0, 1u);
    KeWaitForSingleObject(*(PVOID *)(a1 + 6200), Executive, 0, 0, 0LL);
  }
  v3 = *(void **)(a1 + 6200);
  if ( v3 )
  {
    ObfDereferenceObjectWithTag(v3, 'tlfD');
  }
  SmKmStoreHelperCheckWaitCommand(a1 + 6232, 1);
  if ( (*(_BYTE *)(a1 + 6021) & 4) != 0 )
  {
    if ( *(_QWORD *)(a1 + 6488) )
    {
      KeSetEvent((PRKEVENT)(a1 + 6496), 0, 0);
      KeWaitForSingleObject(*(PVOID *)(a1 + 6488), Executive, 0, 0, 0LL);
      ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 6488), 'tlfD');
    }
    if ( (*(_BYTE *)(a1 + 6021) & 4) != 0 )
    {
      v4 = *(_KPROCESS **)(a1 + 6584);
      if ( v4 )
      {
        KiStackAttachProcess(v4, 0, (__int64)v12);
      }
      if ( (*(_BYTE *)(a1 + 6021) & 4) != 0 && *(_QWORD *)(a1 + 6568) )
      {
        v11 = *(void ***)(a1 + 6568);
        if ( *v11 )
        {
          SC_ENV::Free(*v11);
        }
        ExFreePoolWithTag(v11, 0);
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(a1);
  ST_STORE<SM_TRAITS>::StCleanup(a1);
  if ( (*(_BYTE *)(a1 + 6021) & 4) != 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 6024), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 6024));
    }
    KeAbPostRelease(a1 + 6024);
    v6 = KeGetCurrentThread();
    v2 = v6->SpecialApcDisable++ == -1;
    if ( v2 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v6->ApcState.ApcListHead[0].Flink != &v6->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v7 = *(_BYTE *)(a1 + 6021);
  if ( (v7 & 4) != 0 && *(_QWORD *)(a1 + 6584) )
  {
    KiUnstackDetachProcess((__int64 *)v12, 0);
    v7 = *(_BYTE *)(a1 + 6021);
  }
  v8 = *(_BYTE *)(a1 + 6020);
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      SmKmFileInfoCleanup(a1 + 6216);
    }
  }
  else
  {
    v9 = *(void **)(a1 + 6216);
    if ( (v7 & 4) != 0 )
    {
      v10 = *(void **)(a1 + 6224);
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      SmKmStoreHelperCleanup((PVOID *)(a1 + 6232));
      SmKmStoreHelperCleanup((PVOID *)(a1 + 6360));
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
  }
  SmFpCleanup(a1 + 6608);
  if ( (*(_BYTE *)(a1 + 6021) & 0x10) != 0 )
  {
    SmAcquireReleaseCharges(*(_QWORD *)(a1 + 6728), *(unsigned int *)(a1 + 6208), 1, 1LL);
  }
}
