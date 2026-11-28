/*
 * XREFs of IppReceivePackets @ 0x1C0041710
 * Callers:
 *     IppReceivePackets @ 0x1C0041710 (IppReceivePackets.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C005B330 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C00ADCD0 (IpFlcReceivePreValidatedPackets.c)
 *     IpFlcReceivePackets @ 0x1C00E0600 (IpFlcReceivePackets.c)
 *     IppInspectInjectReceiveEx @ 0x1C00E0650 (IppInspectInjectReceiveEx.c)
 *     IppBatchDpcRecvWorker @ 0x1C0191F7C (IppBatchDpcRecvWorker.c)
 *     IppInjectIpsPackets @ 0x1C01965BC (IppInjectIpsPackets.c)
 *     IppIpsInjectPackets @ 0x1C01971A0 (IppIpsInjectPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0040340 (IppFragmentPackets.c)
 *     IppReceivePackets @ 0x1C0041710 (IppReceivePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0042080 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C0042BA0 (IppReceiveHeaderBatch.c)
 *     IppDiscardReceivedPackets @ 0x1C0046AD0 (IppDiscardReceivedPackets.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C0082E4C (IppDereferenceSubInterface.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087D14 (IppCompleteAndFreePacketList.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C00E1192 (IppIndicatePacketsToIpsServiceChain.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C018F48C (IppDequeueForwardInjectedPacketsAtDpc.c)
 */

void __fastcall IppReceivePackets(__int64 a1, _QWORD *a2, bool a3, char a4)
{
  _QWORD *v4; // r12
  KIRQL v5; // dl
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rsi
  _QWORD *v11; // r15
  __int64 v12; // r13
  int *v13; // rbx
  int v14; // eax
  _DWORD *v15; // rbx
  int v16; // r14d
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // edx
  __int64 v20; // rcx
  _QWORD *v21; // rdi
  __int64 v22; // rbx
  char v23; // r8
  _QWORD *v24; // r14
  char *v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // rdi
  __int64 v30; // rdx
  _QWORD *v31; // rdi
  int v32; // r14d
  char v33; // al
  __int64 v34; // r14
  __int64 *v35; // rdx
  _DWORD *v36; // rcx
  bool v37; // zf
  int *v38; // rbx
  int v39; // eax
  unsigned int LockArray_high; // eax
  __int64 v41; // rdi
  __int64 v42; // rax
  KIRQL v43; // r14
  unsigned int v44; // edx
  __int64 v45; // rdi
  char *v46; // rbx
  char *v47; // rbx
  char *v48; // rbx
  void *v49; // rcx
  void *v50; // rcx
  void *v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  _DWORD *v54; // rcx
  bool v55; // zf
  _QWORD *v56; // rbx
  _QWORD *v57; // rax
  _QWORD *v58; // rdi
  __int64 v59; // rcx
  int v60; // [rsp+20h] [rbp-A9h]
  KIRQL v61; // [rsp+40h] [rbp-89h]
  char v62; // [rsp+41h] [rbp-88h]
  int v63; // [rsp+44h] [rbp-85h]
  unsigned int v64; // [rsp+48h] [rbp-81h]
  __int64 v65; // [rsp+50h] [rbp-79h] BYREF
  __int64 *v66; // [rsp+58h] [rbp-71h]
  __int64 *v67; // [rsp+60h] [rbp-69h]
  int v68; // [rsp+68h] [rbp-61h]
  _DWORD *v69; // [rsp+70h] [rbp-59h]
  __int64 v70; // [rsp+78h] [rbp-51h]
  __int64 v71; // [rsp+80h] [rbp-49h]
  int v72; // [rsp+88h] [rbp-41h]
  int v73; // [rsp+90h] [rbp-39h]
  __int64 v74; // [rsp+98h] [rbp-31h]
  _QWORD v75[2]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v76; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD *v77; // [rsp+B8h] [rbp-11h] BYREF
  __int64 *v78[2]; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v79; // [rsp+D0h] [rbp+7h] BYREF
  __int64 *v80; // [rsp+D8h] [rbp+Fh]
  bool v83; // [rsp+140h] [rbp+77h]
  bool v84; // [rsp+148h] [rbp+7Fh]

  v83 = a3;
  v4 = a2;
  v67 = *(__int64 **)(a1 + 8);
  v5 = 0;
  v76 = 0LL;
  v61 = 0;
  v74 = *v67;
  v7 = *(_QWORD *)(v74 + 40);
  v8 = a4 & 1;
  v70 = v7;
  v68 = a4 & 1;
  v84 = (a4 & 2) != 0;
  if ( !a3 )
  {
    v61 = KfRaiseIrql(2u);
    v5 = v61;
    a3 = v61 == 2;
    v83 = v61 == 2;
  }
  LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
  v71 = (unsigned int)v8;
  v9 = v67;
  v10 = *((_QWORD *)qword_1C0223178 + v8);
  v11 = (_QWORD *)(*(_QWORD *)(v7 + 20232) + 192 * v8);
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v8);
  v64 = v8;
  if ( (v67[51] & 1) != 0 || (v37 = *(_DWORD *)(v10 + 20996) == 3, v69 = (_DWORD *)(v10 + 20996), v37) )
  {
    if ( !a3 )
      KeLowerIrql(v5);
    v56 = v4;
    if ( v4 )
    {
      v57 = v4;
      v58 = v4;
      do
      {
        v59 = v57[1];
        ++*(_QWORD *)(v12 + 48);
        ++*v11;
        *(_QWORD *)(v12 + 56) += *(unsigned int *)(v59 + 24);
        v11[1] += *(unsigned int *)(v59 + 24);
        IppDiscardReceivedPackets(v7, 10, 0, a1, (__int64)v56, 3, -536854215);
        *((_DWORD *)v58 + 35) = -1073741285;
        v56 = (_QWORD *)*v56;
        v57 = v56;
        v58 = v56;
      }
      while ( v56 );
      v4 = a2;
    }
    NetioDereferenceNetBufferListChain(v4, v83);
    return;
  }
  v13 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v14 = *v13;
  if ( *v13 )
  {
    if ( v14 == 1 )
    {
      ++v13[32];
    }
    else if ( v14 == 2 )
    {
      ++v13[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v13 + 2)) )
    {
      *((_QWORD *)v13 + 1) = MEMORY[0xFFFFF78000000008];
      *v13 = 2;
      *((_OWORD *)v13 + 1) = 0LL;
      *((_OWORD *)v13 + 2) = 0LL;
      *((_OWORD *)v13 + 3) = 0LL;
      *((_OWORD *)v13 + 4) = 0LL;
      *((_OWORD *)v13 + 5) = 0LL;
      *((_OWORD *)v13 + 6) = 0LL;
    }
    else
    {
      *v13 = 1;
      *((_OWORD *)v13 + 2) = 0LL;
      *((_OWORD *)v13 + 3) = 0LL;
      *((_OWORD *)v13 + 4) = 0LL;
      *((_OWORD *)v13 + 5) = 0LL;
      *((_OWORD *)v13 + 6) = 0LL;
      *((_OWORD *)v13 + 7) = 0LL;
      v13[32] = 1;
    }
    v13[28] = 1;
  }
  v15 = v69;
  ++*v69;
  while ( 2 )
  {
    while ( 2 )
    {
      v66 = &v65;
      v16 = 0;
      v63 = 0;
      v75[1] = v75;
      v78[1] = (__int64 *)v78;
      v80 = &v79;
      v65 = 0LL;
      v75[0] = 0LL;
      v78[0] = 0LL;
      v79 = 0LL;
      v17 = v9[12];
      if ( !v17
        || *(_BYTE *)(v17 + 40)
        || (v62 = 1, !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v17 + 16), 1u)) )
      {
        v62 = 0;
      }
      v18 = 1 << (*v15 - 1);
      v73 = *(_DWORD *)(v10 + 20992);
      v19 = 64 - 32 / v18;
      v72 = v19;
      do
      {
        v20 = *(unsigned int *)(v10 + 20992);
        v21 = v4;
        if ( (_DWORD)v20 == v19 )
          break;
        v22 = v10 + 328 * v20;
        *(_DWORD *)(v10 + 20992) = v20 + 1;
        memset((void *)v22, 0, 0x148uLL);
        v23 = v68;
        v24 = v4;
        v77 = v4;
        v4 = (_QWORD *)*v4;
        *v24 = 0LL;
        if ( !v23 && (v24[27] & 0xFFFF00) != 0 )
        {
          v25 = (char *)IpRssActivityBlocks + 1088 * v71;
          if ( *((_DWORD *)v24 + 68) == *(_DWORD *)v25 )
          {
            v26 = *((_DWORD *)v24 + 52);
            ++*((_QWORD *)v25 + 1);
            ++*(_QWORD *)&v25[8 * (v26 & 0x7F) + 24];
          }
          else
          {
            ++*((_QWORD *)v25 + 2);
          }
        }
        v27 = v21[1];
        v28 = *(_BYTE *)(v22 + 178);
        *(_QWORD *)(v22 + 216) = a1;
        *(_QWORD *)(v22 + 8) = v24;
        *(_QWORD *)(v22 + 192) = v74;
        *(_BYTE *)(v22 + 178) = (v23 << 7) | v28 & 0x7F;
        v76 = v21[18];
        if ( !v23 )
        {
          ++*(_QWORD *)(v12 + 48);
          ++*v11;
          *(_QWORD *)(v12 + 56) += *(unsigned int *)(v27 + 24);
          v11[1] += *(unsigned int *)(v27 + 24);
        }
        v29 = v70;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(v70 + 88))(v22, &v76) >= 0 )
        {
          if ( !v62 || (_BYTE)v68 )
            goto LABEL_38;
          IppIndicatePacketsToIpsServiceChain(a1, (unsigned int)&v77, (_DWORD)v24, 0, 0, 0);
          v31 = v77;
          if ( v77 )
          {
            if ( v77 == *(_QWORD **)(v22 + 8) && !*v77 )
            {
              v29 = v70;
LABEL_38:
              if ( !v65
                || !memcmp(
                      *(const void **)(v65 + 240),
                      *(const void **)(v22 + 240),
                      *(unsigned __int16 *)(*(_QWORD *)(v29 + 16) + 6LL)) )
              {
                v32 = v63;
              }
              else
              {
                IppDispatchReceivePacketHelper(
                  v29,
                  v74,
                  (_DWORD)v67,
                  (unsigned int)&v65,
                  v63,
                  (__int64)v75,
                  (__int64)v78);
                v32 = 0;
                v65 = 0LL;
                v66 = &v65;
              }
              v33 = v84 | *(_BYTE *)(v22 + 16) & 0xFE;
              *(_BYTE *)(v22 + 16) = v33;
              *(_BYTE *)(v22 + 176) ^= (*(_BYTE *)(v22 + 176) ^ (16 * v33)) & 0x10;
              v16 = v32 + 1;
              v63 = v16;
              *v66 = v22;
              v66 = (__int64 *)v22;
              goto LABEL_43;
            }
            LOBYTE(v30) = 1;
            *(_QWORD *)(v22 + 8) = 0LL;
            IppCompleteAndFreePacketList(v22, v30);
            --*(_DWORD *)(v10 + 20992);
            IppReceivePackets(a1, v31, v83, 1LL);
            v16 = v63;
          }
          else
          {
            LOBYTE(v30) = 1;
            *(_QWORD *)(v22 + 8) = 0LL;
            IppCompleteAndFreePacketList(v22, v30);
            --*(_DWORD *)(v10 + 20992);
            v16 = v63;
          }
        }
        else
        {
          v16 = v63;
          *v80 = v22;
          v80 = (__int64 *)v22;
        }
LABEL_43:
        v19 = v72;
      }
      while ( v4 );
      v9 = v67;
      if ( v65 )
      {
        v60 = v16;
        v34 = v70;
        IppDispatchReceivePacketHelper(v70, v74, (_DWORD)v67, (unsigned int)&v65, v60, (__int64)v75, (__int64)v78);
        v65 = 0LL;
        v66 = &v65;
      }
      else
      {
        v34 = v70;
      }
      if ( v75[0] )
        IppReceiveHeaderBatch(v34, v75);
      if ( v62 )
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v9[12] + 16), 1u);
      v35 = v78[0];
      if ( v78[0] )
        IppFragmentPackets(v34, v78[0]);
      if ( v79 )
      {
        LOBYTE(v35) = 1;
        IppCompleteAndFreePacketList(v79, v35);
      }
      *(_DWORD *)(v10 + 20992) = v73;
      if ( v83 )
      {
        v15 = v69;
        v43 = v61;
        v44 = v64;
        if ( !v4 )
          goto LABEL_76;
        continue;
      }
      break;
    }
    if ( v4 )
    {
      IppDequeueForwardInjectedPacketsAtDpc(v64);
      --*v69;
      v36 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v36 == 1 )
      {
        v37 = v36[32]-- == 1;
LABEL_61:
        if ( v37 )
          *v36 = 0;
      }
      else if ( *v36 == 2 )
      {
        v37 = v36[28]-- == 1;
        goto LABEL_61;
      }
      KeLowerIrql(v61);
      v61 = KfRaiseIrql(2u);
      v38 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v39 = *v38;
      if ( *v38 )
      {
        if ( v39 == 1 )
        {
          ++v38[32];
        }
        else if ( v39 == 2 )
        {
          ++v38[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v38 + 2)) )
        {
          *((_QWORD *)v38 + 1) = MEMORY[0xFFFFF78000000008];
          *v38 = 2;
          *((_OWORD *)v38 + 1) = 0LL;
          *((_OWORD *)v38 + 2) = 0LL;
          *((_OWORD *)v38 + 3) = 0LL;
          *((_OWORD *)v38 + 4) = 0LL;
          *((_OWORD *)v38 + 5) = 0LL;
          *((_OWORD *)v38 + 6) = 0LL;
        }
        else
        {
          *v38 = 1;
          *((_OWORD *)v38 + 2) = 0LL;
          *((_OWORD *)v38 + 3) = 0LL;
          *((_OWORD *)v38 + 4) = 0LL;
          *((_OWORD *)v38 + 5) = 0LL;
          *((_OWORD *)v38 + 6) = 0LL;
          *((_OWORD *)v38 + 7) = 0LL;
          v38[32] = 1;
        }
        v38[28] = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v41 = LockArray_high;
      v64 = LockArray_high;
      v71 = LockArray_high;
      v10 = *((_QWORD *)qword_1C0223178 + LockArray_high);
      v15 = (_DWORD *)(v10 + 20996);
      ++*(_DWORD *)(v10 + 20996);
      v42 = *(_QWORD *)(a1 + 96);
      v11 = (_QWORD *)(*(_QWORD *)(v34 + 20232) + 192 * v41);
      v69 = (_DWORD *)(v10 + 20996);
      v12 = *(_QWORD *)(v42 + 8 * v41);
      v9 = v67;
      continue;
    }
    break;
  }
  v44 = v64;
  v43 = v61;
LABEL_76:
  v45 = 112LL * v44;
  v46 = (char *)ForwardInjectionPerProcessorState + v45 + 80;
  if ( *(_QWORD *)v46 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(__int64 **)v46);
    *((_QWORD *)v46 + 1) = v46;
    *(_QWORD *)v46 = 0LL;
  }
  v47 = (char *)ForwardInjectionPerProcessorState + v45 + 96;
  if ( *(_QWORD *)v47 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(__int64 **)v47);
    *(_QWORD *)v47 = 0LL;
    *((_QWORD *)v47 + 1) = v47;
  }
  v48 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *v48 )
  {
    v49 = (void *)*((_QWORD *)v48 + 5);
    if ( v49 )
      IppDereferenceCompartment(v49);
    v50 = (void *)*((_QWORD *)v48 + 6);
    if ( v50 )
      IppDereferenceInterface(v50);
    v51 = (void *)*((_QWORD *)v48 + 7);
    if ( v51 )
      IppDereferenceSubInterface(v51);
    v52 = *((_QWORD *)v48 + 8);
    if ( v52 )
    {
      v37 = *(_DWORD *)(v52 + 80) == 0;
      *(_DWORD *)(v52 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v37 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v52 + 80), 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive((PVOID)v52);
    }
    v53 = *((_QWORD *)v48 + 9);
    if ( v53 )
      IppDereferenceNeighbor(v53);
    *(_OWORD *)v48 = 0LL;
    *((_OWORD *)v48 + 1) = 0LL;
    *((_OWORD *)v48 + 2) = 0LL;
    *((_OWORD *)v48 + 3) = 0LL;
    *((_OWORD *)v48 + 4) = 0LL;
  }
  --*(_DWORD *)(v10 + 20996);
  v54 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v54 == 1 )
  {
    v55 = v54[32]-- == 1;
LABEL_99:
    if ( v55 )
      *v54 = 0;
  }
  else if ( *v54 == 2 )
  {
    v55 = v54[28]-- == 1;
    goto LABEL_99;
  }
  if ( !v83 )
    KeLowerIrql(v43);
}
