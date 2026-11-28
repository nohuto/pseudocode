/*
 * XREFs of IppCreateInterface @ 0x1C008FB60
 * Callers:
 *     IpFlcAddInterface @ 0x1C008F210 (IpFlcAddInterface.c)
 * Callees:
 *     IppCleanupIpsServiceChain @ 0x1C00896A8 (IppCleanupIpsServiceChain.c)
 *     IppRandomizeIdentifier @ 0x1C008F0E8 (IppRandomizeIdentifier.c)
 *     TcpipEvaluateNlFilter @ 0x1C008F198 (TcpipEvaluateNlFilter.c)
 *     IppInitializeNeighborSet @ 0x1C008FAF8 (IppInitializeNeighborSet.c)
 *     TtCreateTable @ 0x1C00905AC (TtCreateTable.c)
 *     IppNeighborReachableTicks @ 0x1C00906E0 (IppNeighborReachableTicks.c)
 *     ConvertInterfaceLuidToGuid @ 0x1C0090734 (ConvertInterfaceLuidToGuid.c)
 *     IppPktMonRegisterInterface @ 0x1C009090C (IppPktMonRegisterInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1C0090C4C (IppInitializeIpsServiceChain.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C0093444 (IppIsRouterDiscoveryEnabled.c)
 *     IppSetAoAcWolStateHelper @ 0x1C00940D8 (IppSetAoAcWolStateHelper.c)
 *     IppScheduleWolWorkItem @ 0x1C0099174 (IppScheduleWolWorkItem.c)
 *     IppMillisecondsToTicks @ 0x1C00AAAE4 (IppMillisecondsToTicks.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C0144694 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUninitializeIpsServiceChain @ 0x1C0198624 (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C0199C2C (IppUninitializeProxyNeighborSet.c)
 */

char *IppCreateInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // r14
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r13
  unsigned __int64 v10; // rsi
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  __int64 v13; // r8
  char *v14; // rdi
  PVOID v15; // r9
  __int64 v16; // r8
  int v17; // r12d
  PIO_WORKITEM WorkItem; // rax
  __int64 v19; // r8
  char *v20; // rbx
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
  __int64 v31; // rax
  __int64 v32; // r8
  PIO_WORKITEM v33; // rax
  __int64 v34; // r8
  __int64 v35; // rax
  char v36; // r9
  char IsRouterDiscoveryEnabled; // al
  char v38; // r11
  char v39; // r9
  char v40; // r9
  char v41; // al
  char v42; // r8
  unsigned __int8 v43; // r8
  char v44; // al
  char v45; // dl
  char v46; // al
  char v47; // cl
  char v48; // r8
  char v49; // dl
  char v50; // dl
  char v51; // dl
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // r9d
  int v55; // r11d
  char v56; // al
  char v57; // dl
  char v58; // cl
  int v59; // ecx
  int v60; // edx
  int v61; // eax
  char v62; // dl
  char v63; // cl
  __int64 v64; // r8
  char v65; // cl
  int v66; // eax
  _DWORD *v67; // r14
  __int64 v68; // rdx
  int v69; // eax
  int v70; // ecx
  int v71; // eax
  __int64 v72; // r8
  ULONG v73; // eax
  __int64 v74; // rcx
  __int64 v75; // r8
  _QWORD *v76; // rdx
  _QWORD *i; // rbx
  _QWORD *v78; // rax
  _QWORD *v79; // rcx
  _QWORD *j; // rbx
  _QWORD *v81; // rax
  _QWORD *v82; // rcx
  void *v84; // rbx
  void *v85; // rbx
  void *v86; // rbx
  void *v87; // rbx
  void *v88; // rbx
  void *v89; // rbx
  void *v90; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  int v92; // [rsp+B0h] [rbp+8h]
  __int64 v96; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v96 = va_arg(va1, _QWORD);
  v5 = v96;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = a3;
  v8 = IppMillisecondsToTicks(*(unsigned int *)(v96 + 36));
  v9 = *(_QWORD *)(a1 + 40);
  v92 = v8;
  LOBYTE(v96) = 0;
  v10 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, 8 * MaximumProcessorCount + 1104, 1718177865LL);
  v14 = (char *)Pool2;
  if ( Pool2 )
  {
    v15 = IppDeviceObject;
    *(_QWORD *)(Pool2 + 912) = Pool2 + 1104;
    *(_DWORD *)(Pool2 + 104) = 1718186057;
    v17 = NetioInitializeWorkQueue(Pool2 + 248, IppInterfaceDelayedWorker, 0LL, v15);
    if ( v17 < 0 )
    {
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v16,
          L"interface work queue (IPNG)");
    }
    else
    {
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
      *((_QWORD *)v14 + 18) = WorkItem;
      if ( WorkItem )
      {
        *((_QWORD *)v14 + 47) = v14 + 368;
        *((_QWORD *)v14 + 46) = v14 + 368;
        v17 = IppInitializeNeighborSet((__int64)(v14 + 312), a1 + 576, *(_DWORD *)(v9 + 19676), v10, v92);
        if ( v17 >= 0 )
        {
          *((_QWORD *)v14 + 74) = v14 + 584;
          v20 = v14 + 680;
          *((_QWORD *)v14 + 73) = v14 + 584;
          v17 = 0;
          *((_DWORD *)v14 + 150) = 0;
          *((_DWORD *)v14 + 156) = 0;
          *((_QWORD *)v14 + 77) = v14 + 608;
          *((_QWORD *)v14 + 76) = v14 + 608;
          *((_DWORD *)v14 + 162) = 0;
          *((_QWORD *)v14 + 80) = v14 + 632;
          *((_QWORD *)v14 + 79) = v14 + 632;
          *((_DWORD *)v14 + 168) = 0;
          *((_QWORD *)v14 + 83) = v14 + 656;
          *((_QWORD *)v14 + 82) = v14 + 656;
          *((_DWORD *)v14 + 174) = 0;
          *((_QWORD *)v14 + 86) = v14 + 680;
          *((_QWORD *)v14 + 85) = v14 + 680;
          Table = TtCreateTable((unsigned int)v10, (unsigned __int16)v92, 0LL);
          *((_QWORD *)v14 + 89) = Table;
          if ( Table )
          {
            v23 = TtCreateTable((unsigned int)v10, 4LL, 0LL);
            *((_QWORD *)v14 + 90) = v23;
            if ( v23 )
            {
              v25 = TtCreateTable((unsigned int)v10, 2LL, 0LL);
              *((_QWORD *)v14 + 91) = v25;
              if ( v25 )
              {
                LOBYTE(v26) = 1;
                v27 = TtCreateTable((unsigned int)v10, 2LL, v26);
                *((_QWORD *)v14 + 92) = v27;
                if ( v27 )
                {
                  LOBYTE(v28) = 1;
                  v29 = TtCreateTable((unsigned int)v10, 32LL, v28);
                  *((_QWORD *)v14 + 93) = v29;
                  if ( v29 )
                  {
                    LOBYTE(v30) = 1;
                    v31 = TtCreateTable((unsigned int)v10, 32LL, v30);
                    *((_QWORD *)v14 + 94) = v31;
                    if ( v31 )
                    {
                      v33 = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
                      *((_QWORD *)v14 + 95) = v33;
                      if ( v33 )
                      {
                        KeInitializeSpinLock((PKSPIN_LOCK)v14 + 49);
                        *((_DWORD *)v14 + 100) = 0;
                        KeInitializeSpinLock((PKSPIN_LOCK)v14 + 37);
                        *((_DWORD *)v14 + 76) = 0;
                        KeInitializeMutex((PRKMUTEX)(v14 + 192), 0);
                        *(_QWORD *)v14 = a1;
                        _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
                        *((_QWORD *)v14 + 2) = *(_QWORD *)a2;
                        *((_DWORD *)v14 + 2) = *(_DWORD *)(a2 + 8);
                        *((_QWORD *)v14 + 14) = a4;
                        *((_QWORD *)v14 + 15) = a5;
                        *((_QWORD *)v14 + 6) = a3;
                        *((_WORD *)v14 + 65) = (*(unsigned __int8 *)(a3 + 8) + 7) & 0xFFF8;
                        ConvertInterfaceLuidToGuid((const NET_LUID *)v14 + 2, (GUID *)(v14 + 60));
                        v35 = *((_QWORD *)v14 + 6);
                        *((_DWORD *)v14 + 38) = 2;
                        *((_QWORD *)v14 + 67) = *(_QWORD *)(v35 + 72);
                        if ( *(_BYTE *)(v9 + 19720) )
                          IppRandomizeIdentifier((__int64)v14);
                        *((_DWORD *)v14 + 136) = *(_DWORD *)(v5 + 48);
                        *((_DWORD *)v14 + 137) = IppMillisecondsToTicks(*(unsigned int *)(v5 + 52));
                        *((_DWORD *)v14 + 106) = *(_DWORD *)(v5 + 20);
                        v36 = v14[409] ^ (v14[409] ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
                        v14[409] = v36;
                        v14[409] = (v36 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40 ^ v36;
                        IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v14);
                        v40 = (v39 ^ (8 * IsRouterDiscoveryEnabled)) & 8 ^ v39;
                        v14[409] = v40;
                        if ( (v40 & 8) == 0 || (v41 = v38, !*(_BYTE *)v5) )
                          v41 = 0;
                        v42 = v41 | v14[408] & 0xFD;
                        v14[408] = v42;
                        v43 = (v42 ^ (8 * *(_BYTE *)(v5 + 12))) & 8 ^ v42;
                        v14[408] = v43;
                        if ( ((unsigned __int8)~(v43 >> 1) & ((v40 & 8) != 0)) == 0 )
                        {
                          v44 = v40 ^ (*(_BYTE *)(v5 + 10) ^ v40) & 1;
                          v14[409] = v44;
                          v40 = v44 ^ v38 & (v44 ^ (2 * *(_BYTE *)(v5 + 11)));
                          v14[409] = v40;
                        }
                        v45 = v43 ^ (v43 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10;
                        v14[408] = v45;
                        v46 = v14[412] ^ (v14[412] ^ (32 * *(_BYTE *)(v5 + 229))) & 0x20;
                        v14[412] = v46;
                        v47 = v46 ^ (v46 ^ (*(_BYTE *)(v5 + 230) << 6)) & 0x40;
                        v14[412] = v47;
                        v14[412] = v47 & 0x7F | (*(_BYTE *)(v5 + 231) << 7);
                        v14[413] ^= (v14[413] ^ *(_BYTE *)(v5 + 232)) & 1;
                        v48 = v14[410] ^ (v14[410] ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
                        v14[410] = v48;
                        v49 = (v45 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20 ^ v45;
                        v14[408] = v49;
                        v50 = (v49 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40 ^ v49;
                        v14[408] = v50;
                        v14[408] = v50 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
                        v51 = v40 & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
                        v14[409] = v51;
                        v14[410] = v48 & 0xFC | (2 * (*(_DWORD *)(v5 + 24) & 1)) | (*(int *)(v5 + 24) >> 1) & 1;
                        *((_DWORD *)v14 + 104) = *(_DWORD *)(v5 + 28);
                        v14[409] = v51 ^ (v51 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
                        v52 = *(unsigned int *)(v5 + 32);
                        *((_DWORD *)v14 + 112) = v52;
                        *((_DWORD *)v14 + 113) = IppNeighborReachableTicks(v52);
                        v53 = *(unsigned int *)(v5 + 40);
                        if ( (_DWORD)v53 == -1 )
                          *((_DWORD *)v14 + 115) = -1;
                        else
                          *((_DWORD *)v14 + 115) = IppMillisecondsToTicks(v53);
                        *((_DWORD *)v14 + 96) = *(_DWORD *)(v5 + 120);
                        *((_DWORD *)v14 + 97) = *(_DWORD *)(v5 + 120);
                        *((_DWORD *)v14 + 114) = v92;
                        *((_DWORD *)v14 + 125) = *(_DWORD *)(v5 + 44);
                        *((_DWORD *)v14 + 127) = IppMillisecondsToTicks(*(unsigned int *)(v5 + 216));
                        v56 = v14[411] ^ (v14[411] ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
                        v14[411] = v56;
                        v57 = v56 ^ v55 & (v56 ^ (2 * *(_BYTE *)(v5 + 160)));
                        v14[411] = v57;
                        v14[464] = *(_BYTE *)(v5 + 132);
                        v14[465] = *(_BYTE *)(v5 + 128);
                        v58 = v57 ^ (*(_BYTE *)(v5 + 152) ^ v57) & 1;
                        v14[411] = v58;
                        v14[411] = v58 & 0xEF | (16 * (*(_BYTE *)(v5 + 165) & 1 | 6));
                        v14[430] = *(_BYTE *)(v5 + 221);
                        v14[412] ^= (v14[412] ^ (16 * *(_BYTE *)(v5 + 228))) & 0x10;
                        v59 = *(_DWORD *)(v5 + 156);
                        *((_DWORD *)v14 + 128) = v10;
                        *((_WORD *)v14 + 233) = 8256;
                        *((_DWORD *)v14 + 129) = 0;
                        v60 = 2 * v59;
                        *((_QWORD *)v14 + 60) = v14 + 472;
                        *((_QWORD *)v14 + 59) = v14 + 472;
                        if ( (unsigned int)(2 * v59) >> 1 != v59 )
                          v60 = v54;
                        *((_DWORD *)v14 + 197) = v60;
                        *((_DWORD *)v14 + 192) = 3;
                        v61 = *((_DWORD *)v14 + 192);
                        if ( *(int *)(v9 + 19700) < 3 )
                          v61 = *(_DWORD *)(v9 + 19700);
                        *((_DWORD *)v14 + 196) = v55;
                        *((_DWORD *)v14 + 192) = v61;
                        *(_QWORD *)(v14 + 772) = 0LL;
                        v62 = v14[428] & 0xF7 | (*(_BYTE *)(v5 + 162) != 0 ? 8 : 0);
                        v14[428] = v62;
                        v63 = *(_BYTE *)(v5 + 163) != 0 ? v55 : 0;
                        *((_DWORD *)v14 + 105) = -1;
                        v14[428] = v62 & 0xFD | v63;
                        LODWORD(v64) = v55;
                        v14[413] ^= v55 & (v14[413] ^ (2 * *(_BYTE *)(v5 + 233)));
                        v65 = v14[413] ^ (v14[413] ^ (4 * *(_BYTE *)(v5 + 234))) & 4;
                        v14[413] = v65;
                        v14[413] = v65 ^ (v65 ^ (8 * *(_BYTE *)(v5 + 235))) & 8;
                        v66 = *(_DWORD *)(v5 + 224);
                        v67 = (_DWORD *)(v5 + 64);
                        *((_DWORD *)v14 + 256) = v66;
                        *((_QWORD *)v14 + 116) = v14 + 920;
                        *((_QWORD *)v14 + 115) = v14 + 920;
                        do
                        {
                          v68 = (unsigned int)(v64 - 2);
                          v69 = v64;
                          v64 = (unsigned int)(v64 + 1);
                          v70 = (v69 << 28) | *(_DWORD *)&v14[4 * v68 + 792] & 0xFFFFFFF;
                          *(_DWORD *)&v14[4 * v68 + 792] = v70;
                          v71 = *v67++ ^ v70;
                          *(_DWORD *)&v14[4 * v68 + 792] = v70 ^ v71 & 0xFFFFFFF;
                        }
                        while ( (int)v64 < 14 );
                        if ( *(_DWORD *)(a3 + 20) != 24 )
                          *((_DWORD *)v14 + 255) = *(_DWORD *)(a3 + 4);
                        v17 = IppInitializeIpsServiceChain(v14, a3 + 308, v64, 0xFFFFFFFLL);
                        if ( v17 >= 0 )
                        {
                          v14[412] ^= (v14[412] ^ (2 * TcpipEvaluateNlFilter(*(_DWORD *)a1))) & 2;
                          if ( (*(_DWORD *)(a3 + 36) & 0x1000) != 0 )
                            IppSetAoAcWolStateHelper(v14, (__int64 *)va);
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 19864), &LockHandle);
                          while ( *(_DWORD *)(v9 + 19872) )
                            ;
                          if ( (int)NetioAllocateOpaquePerProcessorContext(
                                      *((_QWORD *)v14 + 114),
                                      64LL,
                                      1718177865LL,
                                      (unsigned int)dword_1C02228B0,
                                      0LL,
                                      0LL,
                                      0LL) >= 0 )
                          {
                            v73 = KeQueryMaximumProcessorCountEx(0xFFFFu);
                            if ( v73 > 1 )
                            {
                              v74 = 1LL;
                              v75 = v73 - 1;
                              do
                              {
                                v76 = (_QWORD *)*((_QWORD *)v14 + 114);
                                if ( !v76[v74] )
                                  v76[v74] = *v76;
                                ++v74;
                                --v75;
                              }
                              while ( v75 );
                            }
                            for ( i = *(_QWORD **)(v9 + 19880);
                                  i != (_QWORD *)(v9 + 19880) && memcmp(i - 18, v14 + 16, 8uLL) <= 0;
                                  i = (_QWORD *)*i )
                            {
                              ;
                            }
                            ++*(_DWORD *)(v9 + 19896);
                            v78 = v14 + 160;
                            v79 = (_QWORD *)i[1];
                            if ( (_QWORD *)*v79 != i )
                              goto LABEL_99;
                            *((_QWORD *)v14 + 21) = v79;
                            *v78 = i;
                            *v79 = v78;
                            i[1] = v78;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            IppPktMonRegisterInterface(v14);
                            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 144), &LockHandle);
                            while ( *(_DWORD *)(a1 + 152) )
                              ;
                            for ( j = *(_QWORD **)(a1 + 160);
                                  j != (_QWORD *)(a1 + 160) && memcmp(j - 20, v14 + 16, 8uLL) <= 0;
                                  j = (_QWORD *)*j )
                            {
                              ;
                            }
                            ++*(_DWORD *)(a1 + 176);
                            v81 = v14 + 176;
                            v82 = (_QWORD *)j[1];
                            if ( (_QWORD *)*v82 != j )
LABEL_99:
                              __fastfail(3u);
                            *((_QWORD *)v14 + 23) = v82;
                            *v81 = j;
                            *v82 = v81;
                            j[1] = v81;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            if ( (byte_1C0222702 & 4) != 0 )
                              McTemplateK0qqqqq_EtwWriteTransfer(
                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                (unsigned int)&IP_INTERFACE_CREATION,
                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                                *(_DWORD *)(a2 + 8),
                                *(_DWORD *)a1,
                                *(_WORD *)(v9 + 28),
                                *(_DWORD *)(*((_QWORD *)v14 + 6) + 28LL),
                                v17);
                            if ( (_BYTE)v96 )
                              IppScheduleWolWorkItem(v14, 0LL);
                            return v14;
                          }
                          if ( byte_1C0222703 < 0 )
                            McTemplateK0z_EtwWriteTransfer(
                              &MICROSOFT_TCPIP_PROVIDER_Context,
                              &TCPIP_MEMORY_FAILURES,
                              v72,
                              L"per-processor interface statistics (IPNG)");
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          IppCleanupIpsServiceChain((__int64)v14, v9);
                          IppUninitializeIpsServiceChain(v14);
                        }
                        IoFreeWorkItem(*((PIO_WORKITEM *)v14 + 95));
                      }
                      else if ( byte_1C0222703 < 0 )
                      {
                        McTemplateK0z_EtwWriteTransfer(
                          &MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v34,
                          L"multicast workitem for interface (IPNG)");
                      }
                      v84 = (void *)*((_QWORD *)v14 + 94);
                      RtlCleanupTimerWheel(v84);
                      ExFreePoolWithTag(v84, 0);
                    }
                    else if ( byte_1C0222703 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        &MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v32,
                        L"multicast specific query timer table for interface (IPNG)");
                    }
                    v85 = (void *)*((_QWORD *)v14 + 93);
                    RtlCleanupTimerWheel(v85);
                    ExFreePoolWithTag(v85, 0);
                  }
                  else if ( byte_1C0222703 < 0 )
                  {
                    McTemplateK0z_EtwWriteTransfer(
                      &MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v30,
                      L"multicast general query timer table for interface (IPNG)");
                  }
                  v86 = (void *)*((_QWORD *)v14 + 92);
                  RtlCleanupTimerWheel(v86);
                  ExFreePoolWithTag(v86, 0);
                }
                else if ( byte_1C0222703 < 0 )
                {
                  McTemplateK0z_EtwWriteTransfer(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v28,
                    L"multicast report timer table for interface (IPNG)");
                }
                v87 = (void *)*((_QWORD *)v14 + 91);
                RtlCleanupTimerWheel(v87);
                ExFreePoolWithTag(v87, 0);
              }
              else if ( byte_1C0222703 < 0 )
              {
                McTemplateK0z_EtwWriteTransfer(
                  &MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v26,
                  L"anycast advertisement timer table for interface (IPNG)");
              }
              v88 = (void *)*((_QWORD *)v14 + 90);
              RtlCleanupTimerWheel(v88);
              ExFreePoolWithTag(v88, 0);
            }
            else if ( byte_1C0222703 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v24,
                L"DAD announcement timer table for interface (IPNG)");
            }
            v89 = (void *)*((_QWORD *)v14 + 89);
            RtlCleanupTimerWheel(v89);
            ExFreePoolWithTag(v89, 0);
            v20 = v14 + 680;
          }
          else if ( byte_1C0222703 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v22,
              L"unicast address event table for interface (IPNG)");
          }
          if ( !*((_QWORD *)v20 + 1) )
            ExFreePoolWithTag(*(PVOID *)v20, 0);
          if ( !*((_QWORD *)v14 + 83) )
            ExFreePoolWithTag(*((PVOID *)v14 + 82), 0);
          if ( !*((_QWORD *)v14 + 80) )
            ExFreePoolWithTag(*((PVOID *)v14 + 79), 0);
          if ( !*((_QWORD *)v14 + 77) )
            ExFreePoolWithTag(*((PVOID *)v14 + 76), 0);
          v90 = (void *)*((_QWORD *)v14 + 42);
          RtlCleanupTimerWheel(v90);
          ExFreePoolWithTag(v90, 0);
          *((_QWORD *)v14 + 42) = 0LL;
          IppUninitializeProxyNeighborSet(v14 + 584);
          v7 = a3;
        }
        IoFreeWorkItem(*((PIO_WORKITEM *)v14 + 18));
      }
      else if ( byte_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"interface work item (IPNG)");
      }
      NetioShutdownWorkQueue(v14 + 248);
    }
    ExFreePoolWithTag(v14, 0);
  }
  else
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"interface (IPNG)");
    v17 = -1073741670;
  }
  if ( (byte_1C0222702 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INTERFACE_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)a1,
      *(_WORD *)(v9 + 28),
      *(_DWORD *)(v7 + 28),
      v17);
  return 0LL;
}
