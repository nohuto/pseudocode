/*
 * XREFs of IppCreateSubInterface
 * Callers:
 *     IpFlcAddSubInterface
 * Callees:
 *     IppInsertSubInterfaceInSet
 *     IppNotifyInterfaceChange
 *     IppRecomputeMetric
 *     IppSetSubInterfaceMtuUnderLock
 *     IppStartRouterDiscovery
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qsq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, _DWORD *a4, __int64 a5, bool *a6)
{
  ULONG MaximumProcessorCount; // eax
  _QWORD *Pool2; // rax
  __int64 v12; // r8
  __int64 v13; // rbx
  _DEVICE_OBJECT *v14; // rcx
  PIO_WORKITEM WorkItem; // rax
  __int64 v16; // r8
  int OpaquePerProcessorContext; // eax
  char v18; // si
  ULONG v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // rdx
  int v23; // eax
  __int64 v24; // r8
  unsigned int v25; // eax
  __int64 v27; // r8
  _QWORD v28[2]; // [rsp+48h] [rbp-19h] BYREF
  int v29; // [rsp+58h] [rbp-9h]
  int v30; // [rsp+5Ch] [rbp-5h]
  _KLOCK_QUEUE_HANDLE v31; // [rsp+60h] [rbp-1h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+17h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v31, 0, sizeof(v31));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * MaximumProcessorCount + 112, 'isPI');
  v13 = (__int64)Pool2;
  if ( Pool2 )
  {
    v14 = (_DEVICE_OBJECT *)IppDeviceObject;
    Pool2[12] = Pool2 + 14;
    *(_DWORD *)Pool2 = 1769173065;
    WorkItem = IoAllocateWorkItem(v14);
    *(_QWORD *)(v13 + 56) = WorkItem;
    if ( WorkItem )
    {
      *(_QWORD *)(v13 + 8) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
      *(_QWORD *)(v13 + 16) = *(_QWORD *)a2;
      *(_DWORD *)(v13 + 24) = *(_DWORD *)(a2 + 8);
      *(_QWORD *)(v13 + 32) = a5;
      *(_DWORD *)(v13 + 4) = 2;
      *(_DWORD *)(v13 + 80) = *a4;
      *(_QWORD *)(v13 + 40) = a3;
      *(_BYTE *)(v13 + 104) = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
      while ( *(_DWORD *)(a1 + 400) )
      {
        ;
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &v31);
      while ( *(_DWORD *)(a1 + 304) )
      {
        ;
      }
      OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                    *(_QWORD *)(v13 + 96),
                                    128LL,
                                    1769164873LL,
                                    (unsigned int)dword_1C02228B0,
                                    0LL,
                                    0LL,
                                    0LL);
      v18 = OpaquePerProcessorContext;
      if ( OpaquePerProcessorContext >= 0 )
      {
        v19 = KeQueryMaximumProcessorCountEx(0xFFFFu);
        if ( v19 > 1 )
        {
          v20 = 1LL;
          v21 = v19 - 1;
          do
          {
            v22 = *(_QWORD **)(v13 + 96);
            if ( !v22[v20] )
            {
              v22[v20] = *v22;
            }
            ++v20;
            --v21;
          }
          while ( v21 );
        }
        v23 = 1;
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19716LL) )
        {
          v23 = *a3;
        }
        *(_DWORD *)(v13 + 88) = v23;
        IppSetSubInterfaceMtuUnderLock(v13, a3[2]);
        *a6 = *(_QWORD *)(a1 + 368) == a1 + 368;
        IppInsertSubInterfaceInSet((_QWORD *)(a1 + 368), (_QWORD *)v13);
        v25 = *(_DWORD *)(a1 + 384);
        if ( !v25 || v25 > *(_DWORD *)(v13 + 84) )
        {
          *(_DWORD *)(a1 + 384) = *(_DWORD *)(v13 + 84);
        }
        if ( (*(_BYTE *)(a1 + 409) & 0x20) != 0 )
        {
          IppRecomputeMetric(a1);
        }
        if ( *(_DWORD *)(v13 + 88) == 1 )
        {
          if ( ++*(_DWORD *)(a1 + 40) == 1 )
          {
            v28[0] = 1LL;
            v29 = 4;
            v30 = 16;
            v28[1] = a1 + 40;
            if ( dword_1C021B774
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 412) & 2) != 0)
              && (unk_1C0222703 & 0x40) != 0 )
            {
              McTemplateK0qsq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEDIA_CONNECT_V1,
                v24,
                *(_DWORD *)(a1 + 8),
                *(const char **)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL),
                **(_DWORD **)a1);
            }
            IppNotifyInterfaceChange(a1, 1073746025, 0, (__int64)v28, 10);
          }
          if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
          {
            IppStartRouterDiscovery(a1);
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_21;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v27,
          L"per-processor subinterface statistics (IPNG)");
      }
    }
    else
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v16,
          L"subinterface workitem (IPNG)");
      }
      v18 = -102;
    }
    ExFreePoolWithTag((PVOID)v13, 0);
    v13 = 0LL;
    goto LABEL_21;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v12,
      L"subinterface (IPNG)");
  }
  v18 = -102;
LABEL_21:
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_SUBINTERFACE_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      v18);
  }
  return v13;
}
