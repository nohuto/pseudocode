/*
 * XREFs of TcpStartTcbModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioInitializeHistogram
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 *     TcpQueryMicrosecondCount
 *     WPP_SF_d
 */

__int64 TcpStartTcbModule()
{
  __int64 MaximumProcessorCount; // rsi
  char v1; // di
  unsigned __int64 v2; // rbx
  char v3; // r13
  char v4; // r12
  char v5; // r15
  char v6; // r14
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // r8
  unsigned int v13; // edi
  char *v14; // rbx
  _QWORD *Pool2; // rax
  __int64 v16; // rcx
  __int64 result; // rax
  WPP_TRACE_CONTROL_BLOCK *v18; // r10
  unsigned __int16 v19; // dx
  WPP_TRACE_CONTROL_BLOCK *v20; // r10
  unsigned __int16 v21; // dx
  const wchar_t *v22; // r9
  char v23; // [rsp+80h] [rbp+8h]
  char v24; // [rsp+88h] [rbp+10h]

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 0;
  v23 = 0;
  v2 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
  v24 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  TcpTcbPool = PplCreateLookasideList(0LL, 0LL, v7, 0, 0x4C0uLL, 0x62635454u, 0, 'bcTT');
  if ( !TcpTcbPool )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v8, L"TCB pool (TCP)");
    }
    goto LABEL_54;
  }
  dword_1C02228B4 = v2 + 7200000;
  P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 192 * MaximumProcessorCount, 'oHcT');
  if ( !P )
  {
    goto LABEL_18;
  }
  NetioInitializeHistogram((__int64)&TcpCongestionAlgorithmHistogram, 0, 8u, 0, 8, 'oHcT');
  NetioInitializeHistogram((__int64)&TcpConnectionSetupTimeHistogram, 1, 0x64u, 1, 60000000, 'oHcT');
  TcpConnectionTuplePool = PplCreateLookasideList(0LL, 0LL, v9, 0, 0x50uLL, 0x54436354u, 0, 'TCcT');
  if ( !TcpConnectionTuplePool )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"connection tuple pool (TCP)");
    }
LABEL_18:
    v1 = 0;
LABEL_54:
    v11 = -1073741801;
    goto LABEL_55;
  }
  v11 = NetioInitializeWorkQueue(
          (__int64)&TcpCreateAndConnectTcbWorkQueue,
          (__int64)TcpCreateAndConnectTcbWorkQueueRoutine,
          (__int64)TcpipDriverObject,
          0LL);
  if ( v11 >= 0 )
  {
    v23 = 1;
    v11 = NetioInitializeWorkQueue(
            (__int64)&TcpCloseTcbWorkQueue,
            (__int64)TcpCloseTcbWorkQueueRoutine,
            (__int64)TcpipDriverObject,
            0LL);
    if ( v11 < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !WPP_GLOBAL_Control->Level
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_30;
      }
      v19 = 12;
    }
    else
    {
      v24 = 1;
      v11 = NetioInitializeWorkQueue(
              (__int64)&TcpCleanupTcbWorkQueue,
              (__int64)TcpCleanupTcbWorkQueueRoutine,
              (__int64)TcpipDriverObject,
              0LL);
      if ( v11 >= 0 )
      {
        v3 = 1;
        v11 = NetioInitializeWorkQueue(
                (__int64)&TcpNotificationChannelTcbWorkQueue,
                (__int64)TcpNotificationChannelTcbWorkQueueRoutine,
                (__int64)TcpipDriverObject,
                0LL);
        if ( v11 < 0 )
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            v21 = 14;
LABEL_39:
            WPP_SF_d(v20->Logger, v21, (__int64)&WPP_e943b033975b37fc435a9e8f9990d735_Traceguids, v11);
            v1 = 1;
            goto LABEL_55;
          }
        }
        else
        {
          v4 = 1;
          v11 = NetioInitializeWorkQueue(
                  (__int64)&TcpQuerySecurityTcbWorkQueue,
                  (__int64)TcpQuerySecurityTcbWorkQueueRoutine,
                  (__int64)TcpipDriverObject,
                  0LL);
          if ( v11 >= 0 )
          {
            v5 = 1;
            TcpCreateAndConnectTcbCancelQueue = ExAllocatePool2(
                                                  POOL_FLAG_NON_PAGED,
                                                  120LL * (unsigned int)MaximumProcessorCount,
                                                  'CCcT');
            if ( !TcpCreateAndConnectTcbCancelQueue )
            {
              if ( unk_1C0222703 >= 0 )
              {
LABEL_53:
                v1 = 1;
                goto LABEL_54;
              }
              v22 = L"TCB cancel-queue (TCP)";
LABEL_52:
              McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, v22);
              goto LABEL_53;
            }
            v13 = 0;
            do
            {
              v14 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * v13;
              KeInitializeSpinLock((PKSPIN_LOCK)v14);
              RtlInitializeGenericTableAvl(
                (PRTL_AVL_TABLE)(v14 + 16),
                (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
                0LL,
                0LL,
                0LL);
              ++v13;
            }
            while ( v13 < (unsigned int)MaximumProcessorCount );
            v11 = NetioInitializeWorkQueue(
                    (__int64)&TcpCreateAndConnectTcbRateLimitWorkQueue,
                    (__int64)TcpCreateAndConnectTcbRateLimitWorkQueueRoutine,
                    (__int64)TcpipDriverObject,
                    0LL);
            v6 = 0;
            if ( v11 >= 0 )
            {
              v6 = 1;
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x800uLL, 'LRcT');
              TcpCreateAndConnectTcbRateLimitPathQueue = Pool2;
              v16 = 128LL;
              if ( Pool2 )
              {
                do
                {
                  Pool2[1] = Pool2;
                  *Pool2 = Pool2;
                  Pool2 += 2;
                  --v16;
                }
                while ( v16 );
                TcpCreateAndConnectTcbRateLimitProcessQueue = (__int64)TcpCreateAndConnectTcbRateLimitPathQueue + 1024;
                KeInitializeSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock);
                TcpCreateAndConnectTcbRateLimitDepth = 0;
                TcpEnableConnectionRateLimiting = 0;
                KeInitializeSpinLock(&TcpTimeWaitCollisionSpinLock);
                KeInitializeSpinLock(&TcpPerfImpactedConnectionSpinLock);
                TcpStartedModules |= 4uLL;
                result = 0LL;
                TcpWildcardPortSelectionCounter = 0;
                return result;
              }
              if ( (unk_1C0222703 & 0x80) == 0 )
              {
                goto LABEL_53;
              }
              v22 = L"TCB rate-limiting queue (TCP)";
              goto LABEL_52;
            }
            v20 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level
              && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
            {
              v21 = 16;
              goto LABEL_39;
            }
            goto LABEL_30;
          }
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            v21 = 15;
            goto LABEL_39;
          }
        }
LABEL_30:
        v1 = v23;
        goto LABEL_55;
      }
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !WPP_GLOBAL_Control->Level
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_30;
      }
      v19 = 13;
    }
    WPP_SF_d(v18->Logger, v19, (__int64)&WPP_e943b033975b37fc435a9e8f9990d735_Traceguids, v11);
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !WPP_GLOBAL_Control->Level
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
  {
    goto LABEL_30;
  }
  WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_e943b033975b37fc435a9e8f9990d735_Traceguids, v11);
  v1 = 0;
LABEL_55:
  if ( TcpCreateAndConnectTcbRateLimitPathQueue )
  {
    ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  }
  if ( v6 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCreateAndConnectTcbRateLimitWorkQueue);
  }
  if ( TcpCreateAndConnectTcbCancelQueue )
  {
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  }
  if ( v5 )
  {
    NetioShutdownWorkQueue((__int64)&TcpQuerySecurityTcbWorkQueue);
  }
  if ( v4 )
  {
    NetioShutdownWorkQueue((__int64)&TcpNotificationChannelTcbWorkQueue);
  }
  if ( v3 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCleanupTcbWorkQueue);
  }
  if ( v24 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCloseTcbWorkQueue);
  }
  if ( v1 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCreateAndConnectTcbWorkQueue);
  }
  if ( TcpConnectionTuplePool )
  {
    PplDestroyLookasideList((char *)TcpConnectionTuplePool, 'TCcT');
  }
  if ( TcpTcbPool )
  {
    PplDestroyLookasideList((char *)TcpTcbPool, 'bcTT');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v11;
}
