/*
 * XREFs of IppCreateSubInterface @ 0x1C00984DC
 * Callers:
 *     IpFlcAddSubInterface @ 0x1C0095210 (IpFlcAddSubInterface.c)
 * Callees:
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C009844C (IppSetSubInterfaceMtuUnderLock.c)
 *     IppInsertSubInterfaceInSet @ 0x1C0098478 (IppInsertSubInterfaceInSet.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x1C0099C54 (McTemplateK0qsq_EtwWriteTransfer.c)
 *     IppRecomputeMetric @ 0x1C0099E28 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C009B79C (IppNotifyInterfaceChange.c)
 *     IppStartRouterDiscovery @ 0x1C009CEA4 (IppStartRouterDiscovery.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C01320F0 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, _DWORD *a4, __int64 a5, bool *a6)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  __int64 v12; // r8
  __int64 v13; // rbx
  _DEVICE_OBJECT *v14; // rcx
  PIO_WORKITEM WorkItem; // rax
  __int64 v16; // r8
  int OpaquePerProcessorContext; // esi
  ULONG v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  _QWORD *v21; // rdx
  int v22; // eax
  int v23; // r8d
  unsigned int v24; // eax
  __int64 v26; // r8
  _QWORD v27[2]; // [rsp+48h] [rbp-19h] BYREF
  int v28; // [rsp+58h] [rbp-9h]
  int v29; // [rsp+5Ch] [rbp-5h]
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+60h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+17h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v30, 0, sizeof(v30));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, 8 * MaximumProcessorCount + 112, 1769164873LL);
  v13 = Pool2;
  if ( Pool2 )
  {
    v14 = (_DEVICE_OBJECT *)IppDeviceObject;
    *(_QWORD *)(Pool2 + 96) = Pool2 + 112;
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
        ;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &v30);
      while ( *(_DWORD *)(a1 + 304) )
        ;
      OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                    *(_QWORD *)(v13 + 96),
                                    128LL,
                                    1769164873LL,
                                    (unsigned int)dword_1C0219200,
                                    0LL,
                                    0LL,
                                    0LL);
      if ( OpaquePerProcessorContext >= 0 )
      {
        v18 = KeQueryMaximumProcessorCountEx(0xFFFFu);
        if ( v18 > 1 )
        {
          v19 = 1LL;
          v20 = v18 - 1;
          do
          {
            v21 = *(_QWORD **)(v13 + 96);
            if ( !v21[v19] )
              v21[v19] = *v21;
            ++v19;
            --v20;
          }
          while ( v20 );
        }
        v22 = 1;
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19716LL) )
          v22 = *a3;
        *(_DWORD *)(v13 + 88) = v22;
        IppSetSubInterfaceMtuUnderLock(v13, a3[2]);
        *a6 = *(_QWORD *)(a1 + 368) == a1 + 368;
        IppInsertSubInterfaceInSet((_QWORD *)(a1 + 368), (_QWORD *)v13);
        v24 = *(_DWORD *)(a1 + 384);
        if ( !v24 || v24 > *(_DWORD *)(v13 + 84) )
          *(_DWORD *)(a1 + 384) = *(_DWORD *)(v13 + 84);
        if ( (*(_BYTE *)(a1 + 409) & 0x20) != 0 )
          IppRecomputeMetric(a1);
        if ( *(_DWORD *)(v13 + 88) == 1 )
        {
          if ( ++*(_DWORD *)(a1 + 40) == 1 )
          {
            v27[0] = 1LL;
            v28 = 4;
            v29 = 16;
            v27[1] = a1 + 40;
            if ( dword_1C02117B4
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 412) & 2) != 0)
              && (byte_1C0219083 & 0x40) != 0 )
            {
              McTemplateK0qsq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_MEDIA_CONNECT,
                v23,
                *(_DWORD *)(a1 + 8),
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL),
                **(_DWORD **)a1);
            }
            IppNotifyInterfaceChange(a1, 1073746025, 0, (unsigned int)v27, 10);
          }
          if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
            IppStartRouterDiscovery(a1);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_21;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v26,
          L"per-processor subinterface statistics (IPNG)");
    }
    else
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v16,
          L"subinterface workitem (IPNG)");
      OpaquePerProcessorContext = -1073741670;
    }
    ExFreePoolWithTag((PVOID)v13, 0);
    v13 = 0LL;
    goto LABEL_21;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v12,
      L"subinterface (IPNG)");
  OpaquePerProcessorContext = -1073741670;
LABEL_21:
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_SUBINTERFACE_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      OpaquePerProcessorContext);
  return v13;
}
