/*
 * XREFs of TcpStartTcbModule @ 0x1C00B7E30
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     NetioInitializeHistogram @ 0x1C00B82B8 (NetioInitializeHistogram.c)
 *     PplCreateLookasideList @ 0x1C00B981C (PplCreateLookasideList.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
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
  int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // edi
  char *v12; // rbx
  _QWORD *Pool2; // rax
  __int64 v14; // rcx
  __int64 result; // rax
  PDEVICE_OBJECT v16; // r10
  __int64 v17; // rdx
  PDEVICE_OBJECT v18; // r10
  __int64 v19; // rdx
  const wchar_t *v20; // r9
  char v21; // [rsp+80h] [rbp+8h]
  char v22; // [rsp+88h] [rbp+10h]

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 0;
  v21 = 0;
  v2 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
  v22 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  TcpTcbPool = (PVOID)PplCreateLookasideList(0, 0, 0x4A8uLL, 0x62635454u, 0, 0x62635454u);
  if ( !TcpTcbPool )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, L"TCB pool (TCP)");
    goto LABEL_54;
  }
  dword_1C0219218 = v2 + 7200000;
  qword_1C0219AC0 = (PVOID)ExAllocatePool2(64LL, 192 * MaximumProcessorCount, 1867014996LL);
  if ( !qword_1C0219AC0 )
    goto LABEL_18;
  NetioInitializeHistogram((unsigned int)&TcpCongestionAlgorithmHistogram, 0, 8, 0, 8, 1867014996);
  NetioInitializeHistogram((unsigned int)&TcpConnectionSetupTimeHistogram, 1, 100, 1, 60000000, 1867014996);
  NetioInitializeHistogram((unsigned int)&TcpLossEpisodeHistogram, 1, 50, 1, 100, 1867014996);
  TcpConnectionTuplePool = (PVOID)PplCreateLookasideList(0, 0, 0x50uLL, 0x54436354u, 0, 0x54436354u);
  if ( !TcpConnectionTuplePool )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"connection tuple pool (TCP)");
LABEL_18:
    v1 = 0;
LABEL_54:
    v9 = -1073741801;
    goto LABEL_55;
  }
  v9 = NetioInitializeWorkQueue(
         &TcpCreateAndConnectTcbWorkQueue,
         TcpCreateAndConnectTcbWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v9 >= 0 )
  {
    v21 = 1;
    v9 = NetioInitializeWorkQueue(&TcpCloseTcbWorkQueue, TcpCloseTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v9 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_30;
      }
      v17 = 12LL;
    }
    else
    {
      v22 = 1;
      v9 = NetioInitializeWorkQueue(&TcpCleanupTcbWorkQueue, TcpCleanupTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
      if ( v9 >= 0 )
      {
        v3 = 1;
        v9 = NetioInitializeWorkQueue(
               &TcpNotificationChannelTcbWorkQueue,
               TcpNotificationChannelTcbWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v9 < 0 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v19 = 14LL;
LABEL_39:
            WPP_SF_D(*((_QWORD *)v18 + 3), v19, &WPP_f504d51552123061ee11eb5af7edef6e_Traceguids, (unsigned int)v9);
            v1 = 1;
            goto LABEL_55;
          }
        }
        else
        {
          v4 = 1;
          v9 = NetioInitializeWorkQueue(
                 &TcpQuerySecurityTcbWorkQueue,
                 TcpQuerySecurityTcbWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v9 >= 0 )
          {
            v5 = 1;
            TcpCreateAndConnectTcbCancelQueue = (PVOID)ExAllocatePool2(
                                                         64LL,
                                                         120LL * (unsigned int)MaximumProcessorCount,
                                                         1128489812LL);
            if ( !TcpCreateAndConnectTcbCancelQueue )
            {
              if ( byte_1C0219083 >= 0 )
              {
LABEL_53:
                v1 = 1;
                goto LABEL_54;
              }
              v20 = L"TCB cancel-queue (TCP)";
LABEL_52:
              McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v10, v20);
              goto LABEL_53;
            }
            v11 = 0;
            do
            {
              v12 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * v11;
              KeInitializeSpinLock((PKSPIN_LOCK)v12);
              RtlInitializeGenericTableAvl(
                (PRTL_AVL_TABLE)(v12 + 16),
                (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
                0LL,
                0LL,
                0LL);
              ++v11;
            }
            while ( v11 < (unsigned int)MaximumProcessorCount );
            v9 = NetioInitializeWorkQueue(
                   &TcpCreateAndConnectTcbRateLimitWorkQueue,
                   TcpCreateAndConnectTcbRateLimitWorkQueueRoutine,
                   TcpipDriverObject,
                   0LL);
            v6 = 0;
            if ( v9 >= 0 )
            {
              v6 = 1;
              Pool2 = (_QWORD *)ExAllocatePool2(64LL, 2048LL, 1280467796LL);
              TcpCreateAndConnectTcbRateLimitPathQueue = Pool2;
              v14 = 128LL;
              if ( Pool2 )
              {
                do
                {
                  Pool2[1] = Pool2;
                  *Pool2 = Pool2;
                  Pool2 += 2;
                  --v14;
                }
                while ( v14 );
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
              if ( (byte_1C0219083 & 0x80) == 0 )
                goto LABEL_53;
              v20 = L"TCB rate-limiting queue (TCP)";
              goto LABEL_52;
            }
            v18 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v19 = 16LL;
              goto LABEL_39;
            }
            goto LABEL_30;
          }
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v19 = 15LL;
            goto LABEL_39;
          }
        }
LABEL_30:
        v1 = v21;
        goto LABEL_55;
      }
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_30;
      }
      v17 = 13LL;
    }
    WPP_SF_D(*((_QWORD *)v16 + 3), v17, &WPP_f504d51552123061ee11eb5af7edef6e_Traceguids, (unsigned int)v9);
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || !*((_BYTE *)WPP_GLOBAL_Control + 41)
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
  {
    goto LABEL_30;
  }
  WPP_SF_D(
    *((_QWORD *)WPP_GLOBAL_Control + 3),
    11LL,
    &WPP_f504d51552123061ee11eb5af7edef6e_Traceguids,
    (unsigned int)v9);
  v1 = 0;
LABEL_55:
  if ( TcpCreateAndConnectTcbRateLimitPathQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  if ( v6 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
  if ( TcpCreateAndConnectTcbCancelQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  if ( v5 )
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  if ( v4 )
    NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  if ( v3 )
    NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  if ( v22 )
    NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
  if ( v1 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  if ( TcpConnectionTuplePool )
    PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
  if ( TcpTcbPool )
    PplDestroyLookasideList(TcpTcbPool, 0x62635454u);
  if ( qword_1C0219AC0 )
    ExFreePoolWithTag(qword_1C0219AC0, 0);
  return (unsigned int)v9;
}
