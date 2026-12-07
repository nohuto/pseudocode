/*
 * XREFs of IppCreateInterface
 * Callers:
 *     IpFlcAddInterface
 * Callees:
 *     ConvertInterfaceLuidToGuid
 *     IppCleanupIpsServiceChain
 *     IppInitializeIpsServiceChain
 *     IppInitializeNeighborSet
 *     IppIsRouterDiscoveryEnabled
 *     IppMillisecondsToTicks
 *     IppNeighborReachableTicks
 *     IppPktMonRegisterInterface
 *     IppRandomizeIdentifier
 *     IppScheduleWolWorkItem
 *     IppSetAoAcWolStateHelper
 *     IppUninitializeIpsServiceChain
 *     IppUninitializeProxyNeighborSet
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     TcpipEvaluateNlFilter
 *     TtCreateTable
 */

__int64 IppCreateInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // r14
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r13
  unsigned __int64 v10; // rsi
  ULONG MaximumProcessorCount; // eax
  _QWORD *Pool2; // rax
  __int64 v13; // r8
  __int64 v14; // rdi
  PVOID v15; // r9
  int v16; // eax
  __int64 v17; // r8
  char v18; // r12
  PIO_WORKITEM WorkItem; // rax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rbx
  PVOID Table; // rax
  __int64 v24; // r8
  PVOID v25; // rax
  __int64 v26; // r8
  PVOID v27; // rax
  __int64 v28; // r8
  PVOID v29; // rax
  __int64 v30; // r8
  PVOID v31; // rax
  __int64 v32; // r8
  PVOID v33; // rax
  __int64 v34; // r8
  PIO_WORKITEM v35; // rax
  __int64 v36; // r8
  __int64 v37; // rax
  char v38; // r9
  char IsRouterDiscoveryEnabled; // al
  char v40; // r11
  char v41; // r9
  char v42; // r9
  char v43; // al
  char v44; // r8
  unsigned __int8 v45; // r8
  char v46; // al
  char v47; // dl
  char v48; // al
  char v49; // cl
  char v50; // r8
  char v51; // dl
  char v52; // dl
  char v53; // dl
  int v54; // ecx
  unsigned int v55; // ecx
  int v56; // r9d
  int v57; // r11d
  char v58; // al
  char v59; // dl
  char v60; // cl
  int v61; // ecx
  int v62; // edx
  int v63; // eax
  char v64; // dl
  char v65; // cl
  int v66; // r8d
  char v67; // cl
  int v68; // eax
  _DWORD *v69; // r14
  __int64 v70; // rdx
  int v71; // eax
  int v72; // ecx
  int v73; // eax
  int v74; // eax
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // r8
  ULONG v78; // eax
  __int64 v79; // rcx
  __int64 v80; // r8
  _QWORD *v81; // rdx
  _QWORD *i; // rbx
  _QWORD *v83; // rax
  _QWORD *v84; // rcx
  _QWORD *j; // rbx
  _QWORD *v86; // rax
  _QWORD *v87; // rcx
  void *v89; // rbx
  void *v90; // rbx
  void *v91; // rbx
  void *v92; // rbx
  void *v93; // rbx
  void *v94; // rbx
  void *v95; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  int v97; // [rsp+B0h] [rbp+8h]
  __int64 v101; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v101 = va_arg(va1, _QWORD);
  v5 = v101;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = a3;
  v8 = IppMillisecondsToTicks(*(_DWORD *)(v101 + 36));
  v9 = *(_QWORD *)(a1 + 40);
  v97 = v8;
  LOBYTE(v101) = 0;
  v10 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * MaximumProcessorCount + 1104, 'fiPI');
  v14 = (__int64)Pool2;
  if ( Pool2 )
  {
    v15 = IppDeviceObject;
    Pool2[114] = Pool2 + 138;
    *((_DWORD *)Pool2 + 26) = 1718186057;
    v16 = NetioInitializeWorkQueue((__int64)(Pool2 + 31), (__int64)IppInterfaceDelayedWorker, 0LL, (__int64)v15);
    v18 = v16;
    if ( v16 < 0 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v17,
          L"interface work queue (IPNG)");
      }
    }
    else
    {
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
      *(_QWORD *)(v14 + 144) = WorkItem;
      if ( WorkItem )
      {
        *(_QWORD *)(v14 + 376) = v14 + 368;
        *(_QWORD *)(v14 + 368) = v14 + 368;
        v21 = IppInitializeNeighborSet(v14 + 312, a1 + 576, *(_DWORD *)(v9 + 19676), v10, v97);
        v18 = v21;
        if ( v21 >= 0 )
        {
          *(_QWORD *)(v14 + 592) = v14 + 584;
          v22 = v14 + 680;
          *(_QWORD *)(v14 + 584) = v14 + 584;
          v18 = 0;
          *(_DWORD *)(v14 + 600) = 0;
          *(_DWORD *)(v14 + 624) = 0;
          *(_QWORD *)(v14 + 616) = v14 + 608;
          *(_QWORD *)(v14 + 608) = v14 + 608;
          *(_DWORD *)(v14 + 648) = 0;
          *(_QWORD *)(v14 + 640) = v14 + 632;
          *(_QWORD *)(v14 + 632) = v14 + 632;
          *(_DWORD *)(v14 + 672) = 0;
          *(_QWORD *)(v14 + 664) = v14 + 656;
          *(_QWORD *)(v14 + 656) = v14 + 656;
          *(_DWORD *)(v14 + 696) = 0;
          *(_QWORD *)(v14 + 688) = v14 + 680;
          *(_QWORD *)(v14 + 680) = v14 + 680;
          Table = TtCreateTable(v10, v97, 0);
          *(_QWORD *)(v14 + 712) = Table;
          if ( Table )
          {
            v25 = TtCreateTable(v10, 4, 0);
            *(_QWORD *)(v14 + 720) = v25;
            if ( v25 )
            {
              v27 = TtCreateTable(v10, 2, 0);
              *(_QWORD *)(v14 + 728) = v27;
              if ( v27 )
              {
                v29 = TtCreateTable(v10, 2, 1);
                *(_QWORD *)(v14 + 736) = v29;
                if ( v29 )
                {
                  v31 = TtCreateTable(v10, 32, 1);
                  *(_QWORD *)(v14 + 744) = v31;
                  if ( v31 )
                  {
                    v33 = TtCreateTable(v10, 32, 1);
                    *(_QWORD *)(v14 + 752) = v33;
                    if ( v33 )
                    {
                      v35 = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
                      *(_QWORD *)(v14 + 760) = v35;
                      if ( v35 )
                      {
                        KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 392));
                        *(_DWORD *)(v14 + 400) = 0;
                        KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 296));
                        *(_DWORD *)(v14 + 304) = 0;
                        KeInitializeMutex((PRKMUTEX)(v14 + 192), 0);
                        *(_QWORD *)v14 = a1;
                        _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
                        *(_QWORD *)(v14 + 16) = *(_QWORD *)a2;
                        *(_DWORD *)(v14 + 8) = *(_DWORD *)(a2 + 8);
                        *(_QWORD *)(v14 + 112) = a4;
                        *(_QWORD *)(v14 + 120) = a5;
                        *(_QWORD *)(v14 + 48) = a3;
                        *(_WORD *)(v14 + 130) = (*(unsigned __int8 *)(a3 + 8) + 7) & 0xFFF8;
                        ConvertInterfaceLuidToGuid((const NET_LUID *)(v14 + 16), (GUID *)(v14 + 60));
                        v37 = *(_QWORD *)(v14 + 48);
                        *(_DWORD *)(v14 + 152) = 2;
                        *(_QWORD *)(v14 + 536) = *(_QWORD *)(v37 + 72);
                        if ( *(_BYTE *)(v9 + 19720) )
                        {
                          IppRandomizeIdentifier(v14);
                        }
                        *(_DWORD *)(v14 + 544) = *(_DWORD *)(v5 + 48);
                        *(_DWORD *)(v14 + 548) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
                        *(_DWORD *)(v14 + 424) = *(_DWORD *)(v5 + 20);
                        v38 = *(_BYTE *)(v14 + 409) ^ (*(_BYTE *)(v14 + 409) ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
                        *(_BYTE *)(v14 + 409) = v38;
                        *(_BYTE *)(v14 + 409) = (v38 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40 ^ v38;
                        IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v14);
                        v42 = (v41 ^ (8 * IsRouterDiscoveryEnabled)) & 8 ^ v41;
                        *(_BYTE *)(v14 + 409) = v42;
                        if ( (v42 & 8) == 0 || (v43 = v40, !*(_BYTE *)v5) )
                        {
                          v43 = 0;
                        }
                        v44 = v43 | *(_BYTE *)(v14 + 408) & 0xFD;
                        *(_BYTE *)(v14 + 408) = v44;
                        v45 = (v44 ^ (8 * *(_BYTE *)(v5 + 12))) & 8 ^ v44;
                        *(_BYTE *)(v14 + 408) = v45;
                        if ( ((unsigned __int8)~(v45 >> 1) & ((v42 & 8) != 0)) == 0 )
                        {
                          v46 = v42 ^ (*(_BYTE *)(v5 + 10) ^ v42) & 1;
                          *(_BYTE *)(v14 + 409) = v46;
                          v42 = v46 ^ v40 & (v46 ^ (2 * *(_BYTE *)(v5 + 11)));
                          *(_BYTE *)(v14 + 409) = v42;
                        }
                        v47 = v45 ^ (v45 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10;
                        *(_BYTE *)(v14 + 408) = v47;
                        v48 = *(_BYTE *)(v14 + 412) ^ (*(_BYTE *)(v14 + 412) ^ (32 * *(_BYTE *)(v5 + 229))) & 0x20;
                        *(_BYTE *)(v14 + 412) = v48;
                        v49 = v48 ^ (v48 ^ (*(_BYTE *)(v5 + 230) << 6)) & 0x40;
                        *(_BYTE *)(v14 + 412) = v49;
                        *(_BYTE *)(v14 + 412) = v49 & 0x7F | (*(_BYTE *)(v5 + 231) << 7);
                        *(_BYTE *)(v14 + 413) ^= (*(_BYTE *)(v14 + 413) ^ *(_BYTE *)(v5 + 232)) & 1;
                        v50 = *(_BYTE *)(v14 + 410) ^ (*(_BYTE *)(v14 + 410) ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
                        *(_BYTE *)(v14 + 410) = v50;
                        v51 = (v47 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20 ^ v47;
                        *(_BYTE *)(v14 + 408) = v51;
                        v52 = (v51 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40 ^ v51;
                        *(_BYTE *)(v14 + 408) = v52;
                        *(_BYTE *)(v14 + 408) = v52 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
                        v53 = v42 & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
                        *(_BYTE *)(v14 + 409) = v53;
                        *(_BYTE *)(v14 + 410) = v50 & 0xFC | (2 * (*(_DWORD *)(v5 + 24) & 1)) | (*(int *)(v5 + 24) >> 1) & 1;
                        *(_DWORD *)(v14 + 416) = *(_DWORD *)(v5 + 28);
                        *(_BYTE *)(v14 + 409) = v53 ^ (v53 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
                        v54 = *(_DWORD *)(v5 + 32);
                        *(_DWORD *)(v14 + 448) = v54;
                        *(_DWORD *)(v14 + 452) = IppNeighborReachableTicks(v54);
                        v55 = *(_DWORD *)(v5 + 40);
                        if ( v55 == -1 )
                        {
                          *(_DWORD *)(v14 + 460) = -1;
                        }
                        else
                        {
                          *(_DWORD *)(v14 + 460) = IppMillisecondsToTicks(v55);
                        }
                        *(_DWORD *)(v14 + 384) = *(_DWORD *)(v5 + 120);
                        *(_DWORD *)(v14 + 388) = *(_DWORD *)(v5 + 120);
                        *(_DWORD *)(v14 + 456) = v97;
                        *(_DWORD *)(v14 + 500) = *(_DWORD *)(v5 + 44);
                        *(_DWORD *)(v14 + 508) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
                        v58 = *(_BYTE *)(v14 + 411) ^ (*(_BYTE *)(v14 + 411) ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
                        *(_BYTE *)(v14 + 411) = v58;
                        v59 = v58 ^ v57 & (v58 ^ (2 * *(_BYTE *)(v5 + 160)));
                        *(_BYTE *)(v14 + 411) = v59;
                        *(_BYTE *)(v14 + 464) = *(_BYTE *)(v5 + 132);
                        *(_BYTE *)(v14 + 465) = *(_BYTE *)(v5 + 128);
                        v60 = v59 ^ (*(_BYTE *)(v5 + 152) ^ v59) & 1;
                        *(_BYTE *)(v14 + 411) = v60;
                        *(_BYTE *)(v14 + 411) = v60 & 0xEF | (16 * (*(_BYTE *)(v5 + 165) & 1 | 6));
                        *(_BYTE *)(v14 + 430) = *(_BYTE *)(v5 + 221);
                        *(_BYTE *)(v14 + 412) ^= (*(_BYTE *)(v14 + 412) ^ (16 * *(_BYTE *)(v5 + 228))) & 0x10;
                        v61 = *(_DWORD *)(v5 + 156);
                        *(_DWORD *)(v14 + 512) = v10;
                        *(_WORD *)(v14 + 466) = 8256;
                        *(_DWORD *)(v14 + 516) = 0;
                        v62 = 2 * v61;
                        *(_QWORD *)(v14 + 480) = v14 + 472;
                        *(_QWORD *)(v14 + 472) = v14 + 472;
                        if ( (unsigned int)(2 * v61) >> 1 != v61 )
                        {
                          v62 = v56;
                        }
                        *(_DWORD *)(v14 + 788) = v62;
                        *(_DWORD *)(v14 + 768) = 3;
                        v63 = *(_DWORD *)(v14 + 768);
                        if ( *(int *)(v9 + 19700) < 3 )
                        {
                          v63 = *(_DWORD *)(v9 + 19700);
                        }
                        *(_DWORD *)(v14 + 784) = v57;
                        *(_DWORD *)(v14 + 768) = v63;
                        *(_QWORD *)(v14 + 772) = 0LL;
                        v64 = *(_BYTE *)(v14 + 428) & 0xF7 | (*(_BYTE *)(v5 + 162) != 0 ? 8 : 0);
                        *(_BYTE *)(v14 + 428) = v64;
                        v65 = *(_BYTE *)(v5 + 163) != 0 ? v57 : 0;
                        *(_DWORD *)(v14 + 420) = -1;
                        *(_BYTE *)(v14 + 428) = v64 & 0xFD | v65;
                        v66 = v57;
                        *(_BYTE *)(v14 + 413) ^= (unsigned __int8)v57 & (*(_BYTE *)(v14 + 413) ^ (2
                                                                                                * *(_BYTE *)(v5 + 233)));
                        v67 = *(_BYTE *)(v14 + 413) ^ (*(_BYTE *)(v14 + 413) ^ (4 * *(_BYTE *)(v5 + 234))) & 4;
                        *(_BYTE *)(v14 + 413) = v67;
                        *(_BYTE *)(v14 + 413) = v67 ^ (v67 ^ (8 * *(_BYTE *)(v5 + 235))) & 8;
                        v68 = *(_DWORD *)(v5 + 224);
                        v69 = (_DWORD *)(v5 + 64);
                        *(_DWORD *)(v14 + 1024) = v68;
                        *(_QWORD *)(v14 + 928) = v14 + 920;
                        *(_QWORD *)(v14 + 920) = v14 + 920;
                        do
                        {
                          v70 = (unsigned int)(v66 - 2);
                          v71 = v66++;
                          v72 = (v71 << 28) | *(_DWORD *)(v14 + 4 * v70 + 792) & 0xFFFFFFF;
                          *(_DWORD *)(v14 + 4 * v70 + 792) = v72;
                          v73 = *v69++ ^ v72;
                          *(_DWORD *)(v14 + 4 * v70 + 792) = v72 ^ v73 & 0xFFFFFFF;
                        }
                        while ( v66 < 14 );
                        if ( *(_DWORD *)(a3 + 20) != 24 )
                        {
                          *(_DWORD *)(v14 + 1020) = *(_DWORD *)(a3 + 4);
                        }
                        v74 = IppInitializeIpsServiceChain((int *)v14, (_OWORD *)(a3 + 308));
                        v18 = v74;
                        if ( v74 >= 0 )
                        {
                          *(_BYTE *)(v14 + 412) ^= (*(_BYTE *)(v14 + 412) ^ (2 * TcpipEvaluateNlFilter(*(_DWORD *)a1))) & 2;
                          if ( (*(_DWORD *)(a3 + 36) & 0x1000) != 0 )
                          {
                            IppSetAoAcWolStateHelper(v14, (__int64 *)va, v75, v76);
                          }
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 19864), &LockHandle);
                          while ( *(_DWORD *)(v9 + 19872) )
                          {
                            ;
                          }
                          if ( (int)NetioAllocateOpaquePerProcessorContext(
                                      *(_QWORD *)(v14 + 912),
                                      64LL,
                                      1718177865LL,
                                      (unsigned int)dword_1C02228B0,
                                      0LL,
                                      0LL,
                                      0LL) >= 0 )
                          {
                            v78 = KeQueryMaximumProcessorCountEx(0xFFFFu);
                            if ( v78 > 1 )
                            {
                              v79 = 1LL;
                              v80 = v78 - 1;
                              do
                              {
                                v81 = *(_QWORD **)(v14 + 912);
                                if ( !v81[v79] )
                                {
                                  v81[v79] = *v81;
                                }
                                ++v79;
                                --v80;
                              }
                              while ( v80 );
                            }
                            for ( i = *(_QWORD **)(v9 + 19880);
                                  i != (_QWORD *)(v9 + 19880) && memcmp(i - 18, (const void *)(v14 + 16), 8uLL) <= 0;
                                  i = (_QWORD *)*i )
                            {
                              ;
                            }
                            ++*(_DWORD *)(v9 + 19896);
                            v83 = (_QWORD *)(v14 + 160);
                            v84 = (_QWORD *)i[1];
                            if ( (_QWORD *)*v84 != i )
                            {
                              goto LABEL_99;
                            }
                            *(_QWORD *)(v14 + 168) = v84;
                            *v83 = i;
                            *v84 = v83;
                            i[1] = v83;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            IppPktMonRegisterInterface((_QWORD *)v14);
                            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 144), &LockHandle);
                            while ( *(_DWORD *)(a1 + 152) )
                            {
                              ;
                            }
                            for ( j = *(_QWORD **)(a1 + 160);
                                  j != (_QWORD *)(a1 + 160) && memcmp(j - 20, (const void *)(v14 + 16), 8uLL) <= 0;
                                  j = (_QWORD *)*j )
                            {
                              ;
                            }
                            ++*(_DWORD *)(a1 + 176);
                            v86 = (_QWORD *)(v14 + 176);
                            v87 = (_QWORD *)j[1];
                            if ( (_QWORD *)*v87 != j )
                            {
LABEL_99:
                              __fastfail(3u);
                            }
                            *(_QWORD *)(v14 + 184) = v87;
                            *v86 = j;
                            *v87 = v86;
                            j[1] = v86;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            if ( (unk_1C0222702 & 4) != 0 )
                            {
                              McTemplateK0qqqqq_EtwWriteTransfer(
                                MICROSOFT_TCPIP_PROVIDER_Context,
                                &IP_INTERFACE_CREATION,
                                &MICROSOFT_TCPIP_PROVIDER,
                                *(_DWORD *)(a2 + 8),
                                *(_DWORD *)a1,
                                *(_WORD *)(v9 + 28),
                                *(_DWORD *)(*(_QWORD *)(v14 + 48) + 28LL),
                                v18);
                            }
                            if ( (_BYTE)v101 )
                            {
                              IppScheduleWolWorkItem(v14, 0LL, v101);
                            }
                            return v14;
                          }
                          if ( unk_1C0222703 < 0 )
                          {
                            McTemplateK0z_EtwWriteTransfer(
                              MICROSOFT_TCPIP_PROVIDER_Context,
                              &TCPIP_MEMORY_FAILURES,
                              v77,
                              L"per-processor interface statistics (IPNG)");
                          }
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          IppCleanupIpsServiceChain(v14, v9);
                          IppUninitializeIpsServiceChain(v14);
                        }
                        IoFreeWorkItem(*(PIO_WORKITEM *)(v14 + 760));
                      }
                      else if ( unk_1C0222703 < 0 )
                      {
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v36,
                          L"multicast workitem for interface (IPNG)");
                      }
                      v89 = *(void **)(v14 + 752);
                      RtlCleanupTimerWheel((__int64)v89);
                      ExFreePoolWithTag(v89, 0);
                    }
                    else if ( unk_1C0222703 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v34,
                        L"multicast specific query timer table for interface (IPNG)");
                    }
                    v90 = *(void **)(v14 + 744);
                    RtlCleanupTimerWheel((__int64)v90);
                    ExFreePoolWithTag(v90, 0);
                  }
                  else if ( unk_1C0222703 < 0 )
                  {
                    McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v32,
                      L"multicast general query timer table for interface (IPNG)");
                  }
                  v91 = *(void **)(v14 + 736);
                  RtlCleanupTimerWheel((__int64)v91);
                  ExFreePoolWithTag(v91, 0);
                }
                else if ( unk_1C0222703 < 0 )
                {
                  McTemplateK0z_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v30,
                    L"multicast report timer table for interface (IPNG)");
                }
                v92 = *(void **)(v14 + 728);
                RtlCleanupTimerWheel((__int64)v92);
                ExFreePoolWithTag(v92, 0);
              }
              else if ( unk_1C0222703 < 0 )
              {
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v28,
                  L"anycast advertisement timer table for interface (IPNG)");
              }
              v93 = *(void **)(v14 + 720);
              RtlCleanupTimerWheel((__int64)v93);
              ExFreePoolWithTag(v93, 0);
            }
            else if ( unk_1C0222703 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v26,
                L"DAD announcement timer table for interface (IPNG)");
            }
            v94 = *(void **)(v14 + 712);
            RtlCleanupTimerWheel((__int64)v94);
            ExFreePoolWithTag(v94, 0);
            v22 = v14 + 680;
          }
          else if ( unk_1C0222703 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v24,
              L"unicast address event table for interface (IPNG)");
          }
          if ( !*(_QWORD *)(v22 + 8) )
          {
            ExFreePoolWithTag(*(PVOID *)v22, 0);
          }
          if ( !*(_QWORD *)(v14 + 664) )
          {
            ExFreePoolWithTag(*(PVOID *)(v14 + 656), 0);
          }
          if ( !*(_QWORD *)(v14 + 640) )
          {
            ExFreePoolWithTag(*(PVOID *)(v14 + 632), 0);
          }
          if ( !*(_QWORD *)(v14 + 616) )
          {
            ExFreePoolWithTag(*(PVOID *)(v14 + 608), 0);
          }
          v95 = *(void **)(v14 + 336);
          RtlCleanupTimerWheel((__int64)v95);
          ExFreePoolWithTag(v95, 0);
          *(_QWORD *)(v14 + 336) = 0LL;
          IppUninitializeProxyNeighborSet((_QWORD **)(v14 + 584));
          v7 = a3;
        }
        IoFreeWorkItem(*(PIO_WORKITEM *)(v14 + 144));
      }
      else if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v20,
          L"interface work item (IPNG)");
      }
      NetioShutdownWorkQueue(v14 + 248);
    }
    ExFreePoolWithTag((PVOID)v14, 0);
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v13, L"interface (IPNG)");
    }
    v18 = -102;
  }
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)a1,
      *(_WORD *)(v9 + 28),
      *(_DWORD *)(v7 + 28),
      v18);
  }
  return 0LL;
}
