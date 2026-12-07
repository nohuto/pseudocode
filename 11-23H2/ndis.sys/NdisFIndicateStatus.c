/*
 * XREFs of NdisFIndicateStatus
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAE@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisReferenceRefNoCheck@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     memmove
 *     NdisIsStatusIndicationCloneable
 *     WPP_RECORDER_SF_qd
 */

void __stdcall NdisFIndicateStatus(NDIS_HANDLE NdisFilterHandle, PNDIS_STATUS_INDICATION StatusIndication)
{
  char v4; // al
  char *i; // rsi
  KIRQL v6; // r14
  _OWORD *Pool2; // rax
  __int64 v8; // rax
  _KEVENT Event; // [rsp+40h] [rbp-40h] BYREF
  _QWORD Parameter[5]; // [rsp+58h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+A0h] [rbp+20h] BYREF

  Parameter[0] = 0LL;
  Parameter[2] = 0LL;
  v4 = *((_BYTE *)NdisFilterHandle + 288);
  Parameter[1] = NdisFilterHandle;
  Parameter[3] = StatusIndication;
  if ( v4
    || KeExpandKernelStackAndCalloutEx(
         (PEXPAND_STACK_CALLOUT)ndisFIndicateStatusWrapper,
         Parameter,
         (unsigned int)Size,
         0,
         0LL) < 0 )
  {
    NewIrql = 0;
    memset(&Event, 0, sizeof(Event));
    NDIS_ACQUIRE_FILTER_SPIN_LOCK((struct _NDIS_FILTER_BLOCK *)NdisFilterHandle, &NewIrql);
    for ( i = (char *)NdisFilterHandle + 248; *(_QWORD *)i; i = (char *)(*(_QWORD *)i + 80LL) )
    {
      ;
    }
    v6 = NewIrql;
    if ( NewIrql < 2u )
    {
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      *(_QWORD *)i = StatusIndication;
      StatusIndication->NdisReserved[0] = 0LL;
      StatusIndication->NdisReserved[1] = &Event;
      goto LABEL_12;
    }
    if ( NdisIsStatusIndicationCloneable(StatusIndication->StatusCode) )
    {
      Pool2 = ExAllocatePool2(
                POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                StatusIndication->StatusBufferSize + 112LL,
                '  DN');
      *(_QWORD *)i = Pool2;
      if ( Pool2 )
      {
        *Pool2 = *(_OWORD *)&StatusIndication->Header.Type;
        Pool2[1] = *(_OWORD *)&StatusIndication->PortNumber;
        Pool2[2] = *(_OWORD *)&StatusIndication->DestinationHandle;
        Pool2[3] = *(_OWORD *)&StatusIndication->StatusBuffer;
        Pool2[4] = *(_OWORD *)&StatusIndication->Guid.Data2;
        Pool2[5] = *(_OWORD *)StatusIndication->NdisReserved;
        Pool2[6] = *(_OWORD *)&StatusIndication->NdisReserved[2];
        *(_QWORD *)(*(_QWORD *)i + 48LL) = *(_QWORD *)i + 112LL;
        memmove(*(void **)(*(_QWORD *)i + 48LL), StatusIndication->StatusBuffer, StatusIndication->StatusBufferSize);
        v8 = *(_QWORD *)i;
        *(_QWORD *)(v8 + 80) = 0LL;
        *(_QWORD *)(v8 + 88) = 0LL;
        ndisReferenceRefNoCheck((PKSPIN_LOCK)NdisFilterHandle + 39, 1u);
LABEL_12:
        *((_BYTE *)NdisFilterHandle + 288) = 1;
        ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)NdisFilterHandle);
        *((_QWORD *)NdisFilterHandle + 19) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)NdisFilterHandle + 18, v6);
        if ( v6 < 2u )
        {
          ndisWaitForKernelObject(&Event);
        }
        return;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qd(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x18u,
          0x2Bu,
          (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
          NdisFilterHandle,
          StatusIndication->StatusCode);
      }
      ++*((_DWORD *)NdisFilterHandle + 75);
    }
    else
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qd(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x18u,
          0x2Cu,
          (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
          NdisFilterHandle,
          StatusIndication->StatusCode);
      }
      ++*((_DWORD *)NdisFilterHandle + 76);
    }
    *((_QWORD *)NdisFilterHandle + 19) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)NdisFilterHandle + 18, v6);
  }
}
