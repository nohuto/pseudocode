/*
 * XREFs of IppReceivePackets @ 0x1C0034800
 * Callers:
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C006E1C0 (IpFlcReceivePreValidatedPackets.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C006F890 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     IppInspectInjectReceiveEx @ 0x1C00D066E (IppInspectInjectReceiveEx.c)
 *     IpFlcReceivePackets @ 0x1C01801A0 (IpFlcReceivePackets.c)
 *     IppBatchDpcRecvWorker @ 0x1C018349C (IppBatchDpcRecvWorker.c)
 *     IppInjectIpsPackets @ 0x1C0188518 (IppInjectIpsPackets.c)
 *     IppIpsInjectPackets @ 0x1C0188E24 (IppIpsInjectPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C0035A50 (IppReceiveHeaderBatch.c)
 *     IppDiscardReceivedPackets @ 0x1C0039AC0 (IppDiscardReceivedPackets.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppDereferenceSubInterface @ 0x1C00955D8 (IppDereferenceSubInterface.c)
 *     Feature_640771387__private_IsEnabled @ 0x1C00C83B8 (Feature_640771387__private_IsEnabled.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0180A04 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C01880EC (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppReceivePackets(__int64 a1, _QWORD *a2, bool a3, char a4)
{
  bool v4; // bl
  __int64 v7; // r14
  __int64 v8; // rsi
  _QWORD *v9; // r15
  __int64 v10; // r12
  int *v11; // rbx
  int v12; // eax
  _QWORD *v13; // rdi
  int v14; // r13d
  __int64 v15; // rcx
  int v16; // edx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rbx
  char v20; // r8
  _QWORD *v21; // rdi
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  char v25; // r14
  char v26; // cl
  int IsEnabled; // eax
  __int64 v28; // rdx
  _QWORD *v29; // rdi
  int v30; // edi
  char v31; // al
  __int64 *v32; // rbx
  __int64 v33; // r14
  _QWORD *v34; // rdx
  _DWORD *v35; // rcx
  bool v36; // zf
  int *v37; // rbx
  int v38; // eax
  ULONG LockArray_high; // eax
  __int64 v40; // rdi
  char *v41; // rbx
  char *v42; // rbx
  char *v43; // rbx
  void *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  _DWORD *v49; // rcx
  bool v50; // zf
  __int64 v51; // rbx
  __int64 v52; // rcx
  KIRQL v53; // [rsp+40h] [rbp-79h]
  char v54; // [rsp+41h] [rbp-78h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+44h] [rbp-75h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+48h] [rbp-71h]
  __int64 v57; // [rsp+50h] [rbp-69h] BYREF
  __int64 *v58; // [rsp+58h] [rbp-61h]
  __int64 *v59; // [rsp+60h] [rbp-59h]
  __int64 v60; // [rsp+68h] [rbp-51h]
  int v61; // [rsp+70h] [rbp-49h]
  int v62; // [rsp+74h] [rbp-45h]
  int v63; // [rsp+78h] [rbp-41h]
  _QWORD *v64; // [rsp+80h] [rbp-39h] BYREF
  __int64 v65; // [rsp+88h] [rbp-31h]
  _QWORD v66[2]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-19h] BYREF
  _QWORD *v68[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v69; // [rsp+B8h] [rbp-1h] BYREF
  __int64 *v70; // [rsp+C0h] [rbp+7h]
  _QWORD *v72; // [rsp+128h] [rbp+6Fh]
  bool v73; // [rsp+130h] [rbp+77h]
  bool v74; // [rsp+138h] [rbp+7Fh]

  v73 = a3;
  v72 = a2;
  v53 = 0;
  v67 = 0LL;
  v4 = a3;
  ProcNumber = 0;
  v59 = *(__int64 **)(a1 + 8);
  v65 = *v59;
  v7 = *(_QWORD *)(v65 + 40);
  v60 = v7;
  v61 = a4 & 1;
  v74 = (a4 & 2) != 0;
  if ( !a3 )
  {
    v53 = KfRaiseIrql(2u);
    v4 = v53 == 2;
    v73 = v53 == 2;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v8 = *((_QWORD *)qword_1C0219AF8 + CurrentProcessorNumber);
  v9 = (_QWORD *)(*(_QWORD *)(v7 + 20232) + 192LL * CurrentProcessorNumber);
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  if ( (v59[51] & 1) != 0 || *(_DWORD *)(v8 + 20996) == 3 )
  {
    if ( !v4 )
      KeLowerIrql(v53);
    v51 = (__int64)a2;
    if ( a2 )
    {
      do
      {
        v52 = *(_QWORD *)(v51 + 8);
        ++*(_QWORD *)(v10 + 48);
        ++*v9;
        *(_QWORD *)(v10 + 56) += *(unsigned int *)(v52 + 24);
        v9[1] += *(unsigned int *)(v52 + 24);
        IppDiscardReceivedPackets(v7, 10, 0, a1, v51, 3, -536854215);
        *(_DWORD *)(v51 + 140) = -1073741285;
        v51 = *(_QWORD *)v51;
      }
      while ( v51 );
    }
    NetioDereferenceNetBufferListChain(a2, v73);
    return;
  }
  v11 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v12 = *v11;
  if ( *v11 )
  {
    if ( v12 == 1 )
    {
      ++v11[32];
    }
    else if ( v12 == 2 )
    {
      ++v11[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v11 + 2)) )
    {
      *((_QWORD *)v11 + 1) = MEMORY[0xFFFFF78000000008];
      *v11 = 2;
      *((_OWORD *)v11 + 1) = 0LL;
      *((_OWORD *)v11 + 2) = 0LL;
      *((_OWORD *)v11 + 3) = 0LL;
      *((_OWORD *)v11 + 4) = 0LL;
      *((_OWORD *)v11 + 5) = 0LL;
      *((_OWORD *)v11 + 6) = 0LL;
    }
    else
    {
      *v11 = 1;
      *((_OWORD *)v11 + 2) = 0LL;
      *((_OWORD *)v11 + 3) = 0LL;
      *((_OWORD *)v11 + 4) = 0LL;
      *((_OWORD *)v11 + 5) = 0LL;
      *((_OWORD *)v11 + 6) = 0LL;
      *((_OWORD *)v11 + 7) = 0LL;
      v11[32] = 1;
    }
    v11[28] = 1;
  }
  ++*(_DWORD *)(v8 + 20996);
  v13 = v72;
  do
  {
    v14 = 0;
    v58 = &v57;
    v57 = 0LL;
    v66[1] = v66;
    v68[1] = v68;
    v70 = &v69;
    v66[0] = 0LL;
    v68[0] = 0LL;
    v69 = 0LL;
    v15 = v59[12];
    if ( !v15
      || *(_BYTE *)(v15 + 40)
      || (v54 = 1, !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u)) )
    {
      v54 = 0;
    }
    v16 = 64 - 32 / (1 << (*(_BYTE *)(v8 + 20996) - 1));
    v17 = *(_DWORD *)(v8 + 20992);
    v62 = v16;
    v63 = v17;
    do
    {
      v18 = *(unsigned int *)(v8 + 20992);
      if ( (_DWORD)v18 == v16 )
        break;
      v19 = v8 + 328 * v18;
      *(_DWORD *)(v8 + 20992) = v18 + 1;
      memset((void *)v19, 0, 0x148uLL);
      v20 = v61;
      v21 = v72;
      v64 = v72;
      v72 = (_QWORD *)*v72;
      *v64 = 0LL;
      if ( !v20 && (v21[27] & 0xFFFF00) != 0 )
      {
        v22 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
        if ( *((_DWORD *)v21 + 68) == *(_DWORD *)v22 )
        {
          v23 = *((_DWORD *)v21 + 52);
          ++*(_QWORD *)(v22 + 8);
          ++*(_QWORD *)(v22 + 8LL * (v23 & 0x7F) + 24);
        }
        else
        {
          ++*(_QWORD *)(v22 + 16);
        }
      }
      v24 = v21[1];
      v25 = v20;
      *(_QWORD *)(v19 + 216) = a1;
      v26 = *(_BYTE *)(v19 + 178) & 0x7F | (v20 << 7);
      *(_QWORD *)(v19 + 8) = v21;
      *(_QWORD *)(v19 + 192) = v65;
      *(_BYTE *)(v19 + 178) = v26;
      v67 = v21[18];
      if ( !v20 )
      {
        ++*(_QWORD *)(v10 + 48);
        ++*v9;
        *(_QWORD *)(v10 + 56) += *(unsigned int *)(v24 + 24);
        v9[1] += *(unsigned int *)(v24 + 24);
      }
      if ( (*(int (__fastcall **)(__int64, __int64 *))(v60 + 88))(v19, &v67) >= 0 )
      {
        if ( !v54 || v25 )
          goto LABEL_36;
        IppIndicatePacketsToIpsServiceChain(a1, (unsigned int)&v64, (_DWORD)v21, 0, 0, 0);
        IsEnabled = Feature_640771387__private_IsEnabled();
        v29 = v64;
        if ( IsEnabled )
        {
          if ( v64 )
          {
            if ( v64 == *(_QWORD **)(v19 + 8) && !*v64 )
              goto LABEL_36;
LABEL_59:
            LOBYTE(v28) = 1;
            *(_QWORD *)(v19 + 8) = 0LL;
            IppCompleteAndFreePacketList(v19, v28);
            --*(_DWORD *)(v8 + 20992);
            IppReceivePackets(a1, v29, v73, 1LL);
            goto LABEL_40;
          }
        }
        else if ( v64 )
        {
          if ( !*v64 )
          {
            *(_QWORD *)(v19 + 8) = v64;
LABEL_36:
            if ( v57 )
            {
              v30 = v60;
              if ( memcmp(
                     *(const void **)(v57 + 240),
                     *(const void **)(v19 + 240),
                     *(unsigned __int16 *)(*(_QWORD *)(v60 + 16) + 6LL)) )
              {
                IppDispatchReceivePacketHelper(
                  v30,
                  v65,
                  (_DWORD)v59,
                  (unsigned int)&v57,
                  v14,
                  (__int64)v66,
                  (__int64)v68);
                v14 = 0;
                v57 = 0LL;
                v58 = &v57;
              }
            }
            v31 = v74 | *(_BYTE *)(v19 + 16) & 0xFE;
            *(_BYTE *)(v19 + 16) = v31;
            *(_BYTE *)(v19 + 176) ^= (*(_BYTE *)(v19 + 176) ^ (16 * v31)) & 0x10;
            ++v14;
            *v58 = v19;
            v58 = (__int64 *)v19;
            goto LABEL_40;
          }
          goto LABEL_59;
        }
        LOBYTE(v28) = 1;
        *(_QWORD *)(v19 + 8) = 0LL;
        IppCompleteAndFreePacketList(v19, v28);
        --*(_DWORD *)(v8 + 20992);
      }
      else
      {
        *v70 = v19;
        v70 = (__int64 *)v19;
      }
LABEL_40:
      v13 = v72;
      v16 = v62;
    }
    while ( v72 );
    v32 = v59;
    v33 = v60;
    if ( v57 )
    {
      IppDispatchReceivePacketHelper(v60, v65, (_DWORD)v59, (unsigned int)&v57, v14, (__int64)v66, (__int64)v68);
      v57 = 0LL;
      v58 = &v57;
    }
    if ( v66[0] )
      IppReceiveHeaderBatch(v33, v66);
    if ( v54 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v32[12] + 16), 1u);
    v34 = v68[0];
    if ( v68[0] )
      IppFragmentPackets(v33, v68[0]);
    if ( v69 )
    {
      LOBYTE(v34) = 1;
      IppCompleteAndFreePacketList(v69, v34);
    }
    *(_DWORD *)(v8 + 20992) = v63;
    if ( v73 )
      continue;
    if ( !v13 )
      break;
    IppDequeueForwardInjectedPacketsAtDpc(CurrentProcessorNumber);
    --*(_DWORD *)(v8 + 20996);
    v35 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v35 == 1 )
    {
      v36 = v35[32]-- == 1;
LABEL_62:
      if ( v36 )
        *v35 = 0;
    }
    else if ( *v35 == 2 )
    {
      v36 = v35[28]-- == 1;
      goto LABEL_62;
    }
    KeLowerIrql(v53);
    v53 = KfRaiseIrql(2u);
    v37 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v38 = *v37;
    if ( *v37 )
    {
      if ( v38 == 1 )
      {
        ++v37[32];
      }
      else if ( v38 == 2 )
      {
        ++v37[28];
      }
    }
    else
    {
      v13 = v72;
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v37 + 2)) )
      {
        *((_QWORD *)v37 + 1) = MEMORY[0xFFFFF78000000008];
        *v37 = 2;
        *((_OWORD *)v37 + 1) = 0LL;
        *((_OWORD *)v37 + 2) = 0LL;
        *((_OWORD *)v37 + 3) = 0LL;
        *((_OWORD *)v37 + 4) = 0LL;
        *((_OWORD *)v37 + 5) = 0LL;
        *((_OWORD *)v37 + 6) = 0LL;
      }
      else
      {
        *v37 = 1;
        *((_OWORD *)v37 + 2) = 0LL;
        *((_OWORD *)v37 + 3) = 0LL;
        *((_OWORD *)v37 + 4) = 0LL;
        *((_OWORD *)v37 + 5) = 0LL;
        *((_OWORD *)v37 + 6) = 0LL;
        *((_OWORD *)v37 + 7) = 0LL;
        v37[32] = 1;
      }
      v37[28] = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    CurrentProcessorNumber = LockArray_high;
    v8 = *((_QWORD *)qword_1C0219AF8 + LockArray_high);
    ++*(_DWORD *)(v8 + 20996);
    v9 = (_QWORD *)(*(_QWORD *)(v33 + 20232) + 192LL * LockArray_high);
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * LockArray_high);
  }
  while ( v13 );
  v40 = 112LL * CurrentProcessorNumber;
  v41 = (char *)ForwardInjectionPerProcessorState + v40 + 80;
  if ( *(_QWORD *)v41 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v41);
    *((_QWORD *)v41 + 1) = v41;
    *(_QWORD *)v41 = 0LL;
  }
  v42 = (char *)ForwardInjectionPerProcessorState + v40 + 96;
  if ( *(_QWORD *)v42 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(_QWORD **)v42);
    *(_QWORD *)v42 = 0LL;
    *((_QWORD *)v42 + 1) = v42;
  }
  v43 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *v43 )
  {
    v44 = (void *)*((_QWORD *)v43 + 5);
    if ( v44 )
      IppDereferenceCompartment(v44);
    v45 = (void *)*((_QWORD *)v43 + 6);
    if ( v45 )
      IppDereferenceInterface(v45);
    v46 = (void *)*((_QWORD *)v43 + 7);
    if ( v46 )
      IppDereferenceSubInterface(v46);
    v47 = *((_QWORD *)v43 + 8);
    if ( v47 )
    {
      v36 = *(_DWORD *)(v47 + 80) == 0;
      *(_DWORD *)(v47 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v36 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 80), 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive((PSLIST_ENTRY)v47);
    }
    v48 = *((_QWORD *)v43 + 9);
    if ( v48 )
      IppDereferenceNeighbor(v48);
    *(_OWORD *)v43 = 0LL;
    *((_OWORD *)v43 + 1) = 0LL;
    *((_OWORD *)v43 + 2) = 0LL;
    *((_OWORD *)v43 + 3) = 0LL;
    *((_OWORD *)v43 + 4) = 0LL;
  }
  --*(_DWORD *)(v8 + 20996);
  v49 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v49 == 1 )
  {
    v50 = v49[32]-- == 1;
LABEL_98:
    if ( v50 )
      *v49 = 0;
  }
  else if ( *v49 == 2 )
  {
    v50 = v49[28]-- == 1;
    goto LABEL_98;
  }
  if ( !v73 )
    KeLowerIrql(v53);
}
