/*
 * XREFs of IppCreateInterface @ 0x1C009896C
 * Callers:
 *     IpFlcAddInterface @ 0x1C0097DE0 (IpFlcAddInterface.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0066580 (IppMillisecondsToTicks.c)
 *     IppCleanupIpsServiceChain @ 0x1C00912A4 (IppCleanupIpsServiceChain.c)
 *     IppScheduleWolWorkItem @ 0x1C0093140 (IppScheduleWolWorkItem.c)
 *     ConvertInterfaceLuidToGuid @ 0x1C00987DC (ConvertInterfaceLuidToGuid.c)
 *     IppRandomizeIdentifier @ 0x1C009885C (IppRandomizeIdentifier.c)
 *     IppInitializeNeighborSet @ 0x1C0098904 (IppInitializeNeighborSet.c)
 *     TtCreateTable @ 0x1C0099394 (TtCreateTable.c)
 *     IppPktMonRegisterInterface @ 0x1C0099620 (IppPktMonRegisterInterface.c)
 *     TcpipEvaluateNlFilter @ 0x1C0099A20 (TcpipEvaluateNlFilter.c)
 *     IppInitializeIpsServiceChain @ 0x1C0099A94 (IppInitializeIpsServiceChain.c)
 *     IppNeighborReachableTicks @ 0x1C0099C00 (IppNeighborReachableTicks.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C009B338 (IppIsRouterDiscoveryEnabled.c)
 *     IppSetAoAcWolStateHelper @ 0x1C009BDB4 (IppSetAoAcWolStateHelper.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C01320F0 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUninitializeIpsServiceChain @ 0x1C018A544 (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C018BB64 (IppUninitializeProxyNeighborSet.c)
 */

__int64 IppCreateInterface(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // r14
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r13
  unsigned __int64 v10; // rsi
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  __int64 v13; // r8
  __int64 v14; // rdi
  PVOID v15; // r9
  __int64 v16; // r8
  int v17; // r12d
  PIO_WORKITEM WorkItem; // rax
  __int64 v19; // r8
  __int64 v20; // rbx
  __int64 Table; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // r8
  PIO_WORKITEM v31; // rax
  __int64 v32; // r8
  __int64 v33; // rax
  char v34; // r9
  char IsRouterDiscoveryEnabled; // al
  char v36; // r11
  char v37; // r9
  char v38; // r9
  char v39; // al
  char v40; // r8
  unsigned __int8 v41; // r8
  char v42; // al
  char v43; // dl
  char v44; // cl
  char v45; // r8
  char v46; // dl
  char v47; // dl
  char v48; // dl
  __int64 v49; // rcx
  unsigned int v50; // ecx
  int v51; // r9d
  int v52; // r11d
  char v53; // dl
  char v54; // cl
  int v55; // ecx
  int v56; // edx
  int v57; // eax
  char v58; // dl
  char v59; // cl
  __int64 v60; // r8
  char v61; // cl
  int v62; // eax
  _DWORD *v63; // r14
  __int64 v64; // rdx
  int v65; // eax
  int v66; // ecx
  int v67; // eax
  __int64 v68; // r8
  ULONG v69; // eax
  __int64 v70; // rcx
  __int64 v71; // r8
  _QWORD *v72; // rdx
  _QWORD *i; // rbx
  _QWORD *v74; // rax
  _QWORD *v75; // rcx
  unsigned int *j; // rbx
  unsigned int **v77; // rax
  unsigned int **v78; // rcx
  void *v80; // rbx
  void *v81; // rbx
  void *v82; // rbx
  void *v83; // rbx
  void *v84; // rbx
  void *v85; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  int v87; // [rsp+B0h] [rbp+8h]
  __int64 v91; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v91 = va_arg(va1, _QWORD);
  v5 = v91;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = a3;
  v8 = IppMillisecondsToTicks(*(_DWORD *)(v91 + 36));
  v9 = *((_QWORD *)a1 + 5);
  v87 = v8;
  LOBYTE(v91) = 0;
  v10 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, 8 * MaximumProcessorCount + 1088, 1718177865LL);
  v14 = Pool2;
  if ( Pool2 )
  {
    v15 = IppDeviceObject;
    *(_QWORD *)(Pool2 + 904) = Pool2 + 1088;
    *(_DWORD *)(Pool2 + 104) = 1718186057;
    v17 = NetioInitializeWorkQueue(Pool2 + 248, IppInterfaceDelayedWorker, 0LL, v15);
    if ( v17 < 0 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v16,
          L"interface work queue (IPNG)");
    }
    else
    {
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
      *(_QWORD *)(v14 + 144) = WorkItem;
      if ( WorkItem )
      {
        *(_QWORD *)(v14 + 376) = v14 + 368;
        *(_QWORD *)(v14 + 368) = v14 + 368;
        v17 = IppInitializeNeighborSet(v14 + 312, (__int64)(a1 + 144), *(_DWORD *)(v9 + 19676), v10, v87);
        if ( v17 >= 0 )
        {
          *(_QWORD *)(v14 + 592) = v14 + 584;
          v20 = v14 + 680;
          *(_QWORD *)(v14 + 584) = v14 + 584;
          v17 = 0;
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
          Table = TtCreateTable((unsigned int)v10, (unsigned __int16)v87, 0LL);
          *(_QWORD *)(v14 + 712) = Table;
          if ( Table )
          {
            v23 = TtCreateTable((unsigned int)v10, 2LL, 0LL);
            *(_QWORD *)(v14 + 720) = v23;
            if ( v23 )
            {
              LOBYTE(v24) = 1;
              v25 = TtCreateTable((unsigned int)v10, 2LL, v24);
              *(_QWORD *)(v14 + 728) = v25;
              if ( v25 )
              {
                LOBYTE(v26) = 1;
                v27 = TtCreateTable((unsigned int)v10, 32LL, v26);
                *(_QWORD *)(v14 + 736) = v27;
                if ( v27 )
                {
                  LOBYTE(v28) = 1;
                  v29 = TtCreateTable((unsigned int)v10, 32LL, v28);
                  *(_QWORD *)(v14 + 744) = v29;
                  if ( v29 )
                  {
                    v31 = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
                    *(_QWORD *)(v14 + 752) = v31;
                    if ( v31 )
                    {
                      KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 392));
                      *(_DWORD *)(v14 + 400) = 0;
                      KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 296));
                      *(_DWORD *)(v14 + 304) = 0;
                      KeInitializeMutex((PRKMUTEX)(v14 + 192), 0);
                      *(_QWORD *)v14 = a1;
                      _InterlockedIncrement((volatile signed __int32 *)a1 + 8);
                      *(_QWORD *)(v14 + 16) = *(_QWORD *)a2;
                      *(_DWORD *)(v14 + 8) = *(_DWORD *)(a2 + 8);
                      *(_QWORD *)(v14 + 112) = a4;
                      *(_QWORD *)(v14 + 120) = a5;
                      *(_QWORD *)(v14 + 48) = a3;
                      *(_WORD *)(v14 + 130) = (*(unsigned __int8 *)(a3 + 8) + 7) & 0xFFF8;
                      ConvertInterfaceLuidToGuid((const NET_LUID *)(v14 + 16), (GUID *)(v14 + 60));
                      v33 = *(_QWORD *)(v14 + 48);
                      *(_DWORD *)(v14 + 152) = 2;
                      *(_QWORD *)(v14 + 536) = *(_QWORD *)(v33 + 72);
                      if ( *(_BYTE *)(v9 + 19720) )
                        IppRandomizeIdentifier(v14);
                      *(_DWORD *)(v14 + 544) = *(_DWORD *)(v5 + 48);
                      *(_DWORD *)(v14 + 548) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
                      *(_DWORD *)(v14 + 424) = *(_DWORD *)(v5 + 20);
                      v34 = *(_BYTE *)(v14 + 409) ^ (*(_BYTE *)(v14 + 409) ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
                      *(_BYTE *)(v14 + 409) = v34;
                      *(_BYTE *)(v14 + 409) = (v34 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40 ^ v34;
                      IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v14);
                      v38 = (v37 ^ (8 * IsRouterDiscoveryEnabled)) & 8 ^ v37;
                      *(_BYTE *)(v14 + 409) = v38;
                      if ( (v38 & 8) == 0 || (v39 = v36, !*(_BYTE *)v5) )
                        v39 = 0;
                      v40 = v39 | *(_BYTE *)(v14 + 408) & 0xFD;
                      *(_BYTE *)(v14 + 408) = v40;
                      v41 = (v40 ^ (8 * *(_BYTE *)(v5 + 12))) & 8 ^ v40;
                      *(_BYTE *)(v14 + 408) = v41;
                      if ( ((unsigned __int8)~(v41 >> 1) & ((v38 & 8) != 0)) == 0 )
                      {
                        v42 = v38 ^ (v38 ^ *(_BYTE *)(v5 + 10)) & 1;
                        *(_BYTE *)(v14 + 409) = v42;
                        v38 = v42 ^ v36 & (v42 ^ (2 * *(_BYTE *)(v5 + 11)));
                        *(_BYTE *)(v14 + 409) = v38;
                      }
                      v43 = v41 ^ (v41 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10;
                      *(_BYTE *)(v14 + 408) = v43;
                      *(_BYTE *)(v14 + 412) ^= (*(_BYTE *)(v14 + 412) ^ (32 * *(_BYTE *)(v5 + 229))) & 0x20;
                      v44 = *(_BYTE *)(v14 + 412) ^ (*(_BYTE *)(v14 + 412) ^ (*(_BYTE *)(v5 + 230) << 6)) & 0x40;
                      *(_BYTE *)(v14 + 412) = v44;
                      *(_BYTE *)(v14 + 412) = v44 & 0x7F | (*(_BYTE *)(v5 + 231) << 7);
                      *(_BYTE *)(v14 + 413) ^= (*(_BYTE *)(v14 + 413) ^ *(_BYTE *)(v5 + 232)) & 1;
                      *(_BYTE *)(v14 + 410) ^= (*(_BYTE *)(v14 + 410) ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
                      v45 = *(_BYTE *)(v14 + 410) & 0xFC;
                      v46 = (v43 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20 ^ v43;
                      *(_BYTE *)(v14 + 408) = v46;
                      v47 = (v46 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40 ^ v46;
                      *(_BYTE *)(v14 + 408) = v47;
                      *(_BYTE *)(v14 + 408) = v47 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
                      v48 = v38 & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
                      *(_BYTE *)(v14 + 409) = v48;
                      *(_BYTE *)(v14 + 410) = v45 | (2 * (*(_DWORD *)(v5 + 24) & 1)) | (*(int *)(v5 + 24) >> 1) & 1;
                      *(_DWORD *)(v14 + 416) = *(_DWORD *)(v5 + 28);
                      *(_BYTE *)(v14 + 409) = v48 ^ (v48 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
                      v49 = *(unsigned int *)(v5 + 32);
                      *(_DWORD *)(v14 + 448) = v49;
                      *(_DWORD *)(v14 + 452) = IppNeighborReachableTicks(v49);
                      v50 = *(_DWORD *)(v5 + 40);
                      if ( v50 == -1 )
                        *(_DWORD *)(v14 + 460) = -1;
                      else
                        *(_DWORD *)(v14 + 460) = IppMillisecondsToTicks(v50);
                      *(_DWORD *)(v14 + 384) = *(_DWORD *)(v5 + 120);
                      *(_DWORD *)(v14 + 388) = *(_DWORD *)(v5 + 120);
                      *(_DWORD *)(v14 + 456) = v87;
                      *(_DWORD *)(v14 + 500) = *(_DWORD *)(v5 + 44);
                      *(_DWORD *)(v14 + 508) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
                      *(_BYTE *)(v14 + 411) ^= (*(_BYTE *)(v14 + 411) ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
                      v53 = *(_BYTE *)(v14 + 411) ^ v52 & (*(_BYTE *)(v14 + 411) ^ (2 * *(_BYTE *)(v5 + 160)));
                      *(_BYTE *)(v14 + 411) = v53;
                      *(_BYTE *)(v14 + 464) = *(_BYTE *)(v5 + 132);
                      *(_BYTE *)(v14 + 465) = *(_BYTE *)(v5 + 128);
                      v54 = v53 ^ (v53 ^ *(_BYTE *)(v5 + 152)) & 1;
                      *(_BYTE *)(v14 + 411) = v54;
                      *(_BYTE *)(v14 + 411) = v54 & 0xEF | (16 * (*(_BYTE *)(v5 + 165) & 1 | 6));
                      *(_BYTE *)(v14 + 430) = *(_BYTE *)(v5 + 221);
                      *(_BYTE *)(v14 + 412) ^= (*(_BYTE *)(v14 + 412) ^ (16 * *(_BYTE *)(v5 + 228))) & 0x10;
                      v55 = *(_DWORD *)(v5 + 156);
                      *(_DWORD *)(v14 + 512) = v10;
                      *(_WORD *)(v14 + 466) = 8256;
                      *(_DWORD *)(v14 + 516) = 0;
                      v56 = 2 * v55;
                      *(_QWORD *)(v14 + 480) = v14 + 472;
                      *(_QWORD *)(v14 + 472) = v14 + 472;
                      if ( (unsigned int)(2 * v55) >> 1 != v55 )
                        v56 = v51;
                      *(_DWORD *)(v14 + 780) = v56;
                      *(_DWORD *)(v14 + 760) = 3;
                      v57 = *(_DWORD *)(v14 + 760);
                      if ( *(int *)(v9 + 19700) < 3 )
                        v57 = *(_DWORD *)(v9 + 19700);
                      *(_DWORD *)(v14 + 776) = v52;
                      *(_DWORD *)(v14 + 760) = v57;
                      *(_QWORD *)(v14 + 764) = 0LL;
                      v58 = *(_BYTE *)(v14 + 428) & 0xF7 | (*(_BYTE *)(v5 + 162) != 0 ? 8 : 0);
                      *(_BYTE *)(v14 + 428) = v58;
                      v59 = *(_BYTE *)(v5 + 163) != 0 ? v52 : 0;
                      *(_DWORD *)(v14 + 420) = -1;
                      *(_BYTE *)(v14 + 428) = v58 & 0xFD | v59;
                      LODWORD(v60) = v52;
                      *(_BYTE *)(v14 + 413) ^= (unsigned __int8)v52 & (*(_BYTE *)(v14 + 413) ^ (2 * *(_BYTE *)(v5 + 233)));
                      v61 = *(_BYTE *)(v14 + 413) ^ (*(_BYTE *)(v14 + 413) ^ (4 * *(_BYTE *)(v5 + 234))) & 4;
                      *(_BYTE *)(v14 + 413) = v61;
                      *(_BYTE *)(v14 + 413) = v61 ^ (v61 ^ (8 * *(_BYTE *)(v5 + 235))) & 8;
                      v62 = *(_DWORD *)(v5 + 224);
                      v63 = (_DWORD *)(v5 + 64);
                      *(_DWORD *)(v14 + 1016) = v62;
                      *(_QWORD *)(v14 + 920) = v14 + 912;
                      *(_QWORD *)(v14 + 912) = v14 + 912;
                      do
                      {
                        v64 = (unsigned int)(v60 - 2);
                        v65 = v60;
                        v60 = (unsigned int)(v60 + 1);
                        v66 = (v65 << 28) | *(_DWORD *)(v14 + 4 * v64 + 784) & 0xFFFFFFF;
                        *(_DWORD *)(v14 + 4 * v64 + 784) = v66;
                        v67 = *v63++ ^ v66;
                        *(_DWORD *)(v14 + 4 * v64 + 784) = v66 ^ v67 & 0xFFFFFFF;
                      }
                      while ( (int)v60 < 14 );
                      if ( *(_DWORD *)(a3 + 20) != 24 )
                        *(_DWORD *)(v14 + 1012) = *(_DWORD *)(a3 + 4);
                      v17 = IppInitializeIpsServiceChain(v14, a3 + 308, v60, 0xFFFFFFFLL);
                      if ( v17 >= 0 )
                      {
                        *(_BYTE *)(v14 + 412) ^= (*(_BYTE *)(v14 + 412) ^ (2 * TcpipEvaluateNlFilter(*a1))) & 2;
                        if ( (*(_DWORD *)(a3 + 36) & 0x1000) != 0 )
                          IppSetAoAcWolStateHelper(v14, (__int64 *)va);
                        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 19864), &LockHandle);
                        while ( *(_DWORD *)(v9 + 19872) )
                          ;
                        if ( (int)NetioAllocateOpaquePerProcessorContext(
                                    *(_QWORD *)(v14 + 904),
                                    64LL,
                                    1718177865LL,
                                    (unsigned int)dword_1C0219200,
                                    0LL,
                                    0LL,
                                    0LL) >= 0 )
                        {
                          v69 = KeQueryMaximumProcessorCountEx(0xFFFFu);
                          if ( v69 > 1 )
                          {
                            v70 = 1LL;
                            v71 = v69 - 1;
                            do
                            {
                              v72 = *(_QWORD **)(v14 + 904);
                              if ( !v72[v70] )
                                v72[v70] = *v72;
                              ++v70;
                              --v71;
                            }
                            while ( v71 );
                          }
                          for ( i = *(_QWORD **)(v9 + 19880);
                                i != (_QWORD *)(v9 + 19880) && memcmp(i - 18, (const void *)(v14 + 16), 8uLL) <= 0;
                                i = (_QWORD *)*i )
                          {
                            ;
                          }
                          ++*(_DWORD *)(v9 + 19896);
                          v74 = (_QWORD *)(v14 + 160);
                          v75 = (_QWORD *)i[1];
                          if ( (_QWORD *)*v75 != i )
                            goto LABEL_95;
                          *(_QWORD *)(v14 + 168) = v75;
                          *v74 = i;
                          *v75 = v74;
                          i[1] = v74;
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          IppPktMonRegisterInterface(v14);
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 18, &LockHandle);
                          while ( a1[38] )
                            ;
                          for ( j = (unsigned int *)*((_QWORD *)a1 + 20);
                                j != a1 + 40 && memcmp(j - 40, (const void *)(v14 + 16), 8uLL) <= 0;
                                j = *(unsigned int **)j )
                          {
                            ;
                          }
                          ++a1[44];
                          v77 = (unsigned int **)(v14 + 176);
                          v78 = (unsigned int **)*((_QWORD *)j + 1);
                          if ( *v78 != j )
LABEL_95:
                            __fastfail(3u);
                          *(_QWORD *)(v14 + 184) = v78;
                          *v77 = j;
                          *v78 = (unsigned int *)v77;
                          *((_QWORD *)j + 1) = v77;
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          if ( (byte_1C0219082 & 4) != 0 )
                            McTemplateK0qqqqq_EtwWriteTransfer(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              (unsigned int)&IP_INTERFACE_CREATION,
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                              *(_DWORD *)(a2 + 8),
                              *a1,
                              *(_WORD *)(v9 + 28),
                              *(_DWORD *)(*(_QWORD *)(v14 + 48) + 28LL),
                              v17,
                              LockHandle.LockQueue.Next,
                              LockHandle.LockQueue.Lock,
                              *(_QWORD *)&LockHandle.OldIrql);
                          if ( (_BYTE)v91 )
                            IppScheduleWolWorkItem(v14, 0LL, v91);
                          return v14;
                        }
                        if ( byte_1C0219083 < 0 )
                          McTemplateK0z_EtwWriteTransfer(
                            &MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCPIP_MEMORY_FAILURES,
                            v68,
                            L"per-processor interface statistics (IPNG)");
                        KeReleaseInStackQueuedSpinLock(&LockHandle);
                        IppCleanupIpsServiceChain((__int64 *)v14);
                        IppUninitializeIpsServiceChain(v14);
                      }
                      IoFreeWorkItem(*(PIO_WORKITEM *)(v14 + 752));
                    }
                    else if ( byte_1C0219083 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        &MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v32,
                        L"multicast workitem for interface (IPNG)");
                    }
                    v80 = *(void **)(v14 + 744);
                    RtlCleanupTimerWheel(v80);
                    ExFreePoolWithTag(v80, 0);
                  }
                  else if ( byte_1C0219083 < 0 )
                  {
                    McTemplateK0z_EtwWriteTransfer(
                      &MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v30,
                      L"multicast specific query timer table for interface (IPNG)");
                  }
                  v81 = *(void **)(v14 + 736);
                  RtlCleanupTimerWheel(v81);
                  ExFreePoolWithTag(v81, 0);
                }
                else if ( byte_1C0219083 < 0 )
                {
                  McTemplateK0z_EtwWriteTransfer(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v28,
                    L"multicast general query timer table for interface (IPNG)");
                }
                v82 = *(void **)(v14 + 728);
                RtlCleanupTimerWheel(v82);
                ExFreePoolWithTag(v82, 0);
              }
              else if ( byte_1C0219083 < 0 )
              {
                McTemplateK0z_EtwWriteTransfer(
                  &MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v26,
                  L"multicast report timer table for interface (IPNG)");
              }
              v83 = *(void **)(v14 + 720);
              RtlCleanupTimerWheel(v83);
              ExFreePoolWithTag(v83, 0);
            }
            else if ( byte_1C0219083 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v24,
                L"anycast advertisement timer table for interface (IPNG)");
            }
            v84 = *(void **)(v14 + 712);
            RtlCleanupTimerWheel(v84);
            ExFreePoolWithTag(v84, 0);
            v20 = v14 + 680;
          }
          else if ( byte_1C0219083 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v22,
              L"unicast address event table for interface (IPNG)");
          }
          if ( !*(_QWORD *)(v20 + 8) )
            ExFreePoolWithTag(*(PVOID *)v20, 0);
          if ( !*(_QWORD *)(v14 + 664) )
            ExFreePoolWithTag(*(PVOID *)(v14 + 656), 0);
          if ( !*(_QWORD *)(v14 + 640) )
            ExFreePoolWithTag(*(PVOID *)(v14 + 632), 0);
          if ( !*(_QWORD *)(v14 + 616) )
            ExFreePoolWithTag(*(PVOID *)(v14 + 608), 0);
          v85 = *(void **)(v14 + 336);
          RtlCleanupTimerWheel(v85);
          ExFreePoolWithTag(v85, 0);
          *(_QWORD *)(v14 + 336) = 0LL;
          IppUninitializeProxyNeighborSet(v14 + 584);
          v7 = a3;
        }
        IoFreeWorkItem(*(PIO_WORKITEM *)(v14 + 144));
      }
      else if ( byte_1C0219083 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"interface work item (IPNG)");
      }
      NetioShutdownWorkQueue(v14 + 248);
    }
    ExFreePoolWithTag((PVOID)v14, 0);
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"interface (IPNG)");
    v17 = -1073741670;
  }
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INTERFACE_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *a1,
      *(_WORD *)(v9 + 28),
      *(_DWORD *)(v7 + 28),
      v17,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  return 0LL;
}
