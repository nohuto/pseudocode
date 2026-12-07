/*
 * XREFs of IppReceivePackets
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     IpFlcReceivePackets
 *     IpFlcReceivePreValidatedPackets
 *     IppBatchDpcRecvWorker
 *     IppInjectIpsPackets
 *     IppInspectInjectReceiveEx
 *     IppIpsInjectPackets
 *     IppReceivePackets
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppCleanupPathPrimitive
 *     IppCompleteAndFreePacketList
 *     IppDequeueForwardInjectedPacketsAtDpc
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppDiscardReceivedPackets
 *     IppDispatchReceivePacketHelper
 *     IppFragmentPackets
 *     IppIndicatePacketsToIpsServiceChain
 *     IppReceiveHeaderBatch
 *     IppReceivePackets
 *     memcmp
 *     memset
 */

void __fastcall IppReceivePackets(__int64 a1, NET_BUFFER_LIST *a2, bool a3, char a4)
{
  NET_BUFFER_LIST *v4; // r12
  KIRQL v5; // dl
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  _QWORD *v11; // r15
  __int64 v12; // r13
  int *v13; // rbx
  int v14; // eax
  int *v15; // rbx
  unsigned int v16; // r14d
  __int64 v17; // rcx
  int v18; // ecx
  int v19; // edx
  __int64 v20; // rcx
  NET_BUFFER_LIST *v21; // rdi
  __int64 v22; // rbx
  char v23; // r8
  unsigned __int64 v24; // r14
  char *v25; // rcx
  int v26; // eax
  NET_BUFFER *v27; // rdx
  char v28; // cl
  __int64 v29; // rdi
  NET_BUFFER_LIST *v30; // rdi
  unsigned int v31; // r14d
  char v32; // al
  __int64 v33; // r14
  _DWORD *v34; // rcx
  bool v35; // zf
  int *v36; // rbx
  int v37; // eax
  unsigned int LockArray_high; // eax
  __int64 v39; // rdi
  __int64 v40; // rax
  KIRQL v41; // r14
  unsigned int v42; // edx
  __int64 v43; // rdi
  char *v44; // rbx
  char *v45; // rbx
  char *v46; // rbx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rcx
  _DWORD *v52; // rcx
  bool v53; // zf
  SLIST_HEADER *Alignment; // rbx
  NET_BUFFER_LIST *v55; // rax
  NET_BUFFER_LIST *v56; // rdi
  NET_BUFFER *FirstNetBuffer; // rcx
  unsigned int v58; // [rsp+20h] [rbp-A9h]
  KIRQL v59; // [rsp+40h] [rbp-89h]
  char v60; // [rsp+41h] [rbp-88h]
  unsigned int v61; // [rsp+44h] [rbp-85h]
  unsigned int v62; // [rsp+48h] [rbp-81h]
  __int64 v63; // [rsp+50h] [rbp-79h] BYREF
  __int64 *v64; // [rsp+58h] [rbp-71h]
  __int64 v65; // [rsp+60h] [rbp-69h]
  int v66; // [rsp+68h] [rbp-61h]
  int *v67; // [rsp+70h] [rbp-59h]
  __int64 v68; // [rsp+78h] [rbp-51h]
  __int64 v69; // [rsp+80h] [rbp-49h]
  int v70; // [rsp+88h] [rbp-41h]
  int v71; // [rsp+90h] [rbp-39h]
  __int64 v72; // [rsp+98h] [rbp-31h]
  _QWORD *v73[2]; // [rsp+A0h] [rbp-29h] BYREF
  PVOID v74; // [rsp+B0h] [rbp-19h] BYREF
  NET_BUFFER_LIST *v75; // [rsp+B8h] [rbp-11h] BYREF
  _QWORD *v76[2]; // [rsp+C0h] [rbp-9h] BYREF
  _QWORD *v77; // [rsp+D0h] [rbp+7h] BYREF
  _QWORD *v78; // [rsp+D8h] [rbp+Fh]
  bool v81; // [rsp+140h] [rbp+77h]
  bool v82; // [rsp+148h] [rbp+7Fh]

  v81 = a3;
  v4 = a2;
  v65 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v74 = 0LL;
  v59 = 0;
  v72 = *(_QWORD *)v65;
  v7 = *(_QWORD *)(v72 + 40);
  v8 = a4 & 1;
  v68 = v7;
  v66 = a4 & 1;
  v82 = (a4 & 2) != 0;
  if ( !a3 )
  {
    v59 = KfRaiseIrql(2u);
    v5 = v59;
    a3 = v59 == 2;
    v81 = v59 == 2;
  }
  LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
  v69 = (unsigned int)v8;
  v9 = v65;
  v10 = *((_QWORD *)qword_1C0223178 + v8);
  v11 = (_QWORD *)(*(_QWORD *)(v7 + 20232) + 192 * v8);
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v8);
  v62 = v8;
  if ( (*(_BYTE *)(v65 + 408) & 1) != 0 || (v35 = *(_DWORD *)(v10 + 20996) == 3, v67 = (int *)(v10 + 20996), v35) )
  {
    if ( !a3 )
    {
      KeLowerIrql(v5);
    }
    Alignment = (SLIST_HEADER *)v4;
    if ( v4 )
    {
      v55 = v4;
      v56 = v4;
      do
      {
        FirstNetBuffer = v55->FirstNetBuffer;
        ++*(_QWORD *)(v12 + 48);
        ++*v11;
        *(_QWORD *)(v12 + 56) += FirstNetBuffer->DataLength;
        v11[1] += FirstNetBuffer->DataLength;
        IppDiscardReceivedPackets(v7, 10, 0LL, a1, (__int64)Alignment, 3, -536854215);
        v56->Status = -1073741285;
        Alignment = (SLIST_HEADER *)Alignment->Alignment;
        v55 = (NET_BUFFER_LIST *)Alignment;
        v56 = (NET_BUFFER_LIST *)Alignment;
      }
      while ( Alignment );
      v4 = a2;
    }
    NetioDereferenceNetBufferListChain((__int64)v4, v81);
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
      *((_QWORD *)v13 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
  v15 = v67;
  ++*v67;
  while ( 2 )
  {
    while ( 2 )
    {
      v64 = &v63;
      v16 = 0;
      v61 = 0;
      v73[1] = v73;
      v76[1] = v76;
      v78 = &v77;
      v63 = 0LL;
      v73[0] = 0LL;
      v76[0] = 0LL;
      v77 = 0LL;
      v17 = *(_QWORD *)(v9 + 96);
      if ( !v17
        || *(_BYTE *)(v17 + 40)
        || (v60 = 1, !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v17 + 16), 1u)) )
      {
        v60 = 0;
      }
      v18 = *v15;
      v71 = *(_DWORD *)(v10 + 20992);
      v19 = 64 - 32 / (1 << (v18 - 1));
      v70 = v19;
      do
      {
        v20 = *(unsigned int *)(v10 + 20992);
        v21 = v4;
        if ( (_DWORD)v20 == v19 )
        {
          break;
        }
        v22 = v10 + 328 * v20;
        *(_DWORD *)(v10 + 20992) = v20 + 1;
        memset((void *)v22, 0, 0x148uLL);
        v23 = v66;
        v24 = (unsigned __int64)v4;
        v75 = v4;
        v4 = (NET_BUFFER_LIST *)v4->Link.Alignment;
        *(_QWORD *)v24 = 0LL;
        if ( !v23 && (*(_DWORD *)(v24 + 216) & 0xFFFF00) != 0 )
        {
          v25 = (char *)IpRssActivityBlocks + 1088 * v69;
          if ( *(_DWORD *)(v24 + 272) == *(_DWORD *)v25 )
          {
            v26 = *(_DWORD *)(v24 + 208);
            ++*((_QWORD *)v25 + 1);
            ++*(_QWORD *)&v25[8 * (v26 & 0x7F) + 24];
          }
          else
          {
            ++*((_QWORD *)v25 + 2);
          }
        }
        v27 = v21->FirstNetBuffer;
        v28 = *(_BYTE *)(v22 + 178);
        *(_QWORD *)(v22 + 216) = a1;
        *(_QWORD *)(v22 + 8) = v24;
        *(_QWORD *)(v22 + 192) = v72;
        *(_BYTE *)(v22 + 178) = (v23 << 7) | v28 & 0x7F;
        v74 = v21->NetBufferListInfo[0];
        if ( !v23 )
        {
          ++*(_QWORD *)(v12 + 48);
          ++*v11;
          *(_QWORD *)(v12 + 56) += v27->DataLength;
          v11[1] += v27->DataLength;
        }
        v29 = v68;
        if ( (*(int (__fastcall **)(__int64, PVOID *))(v68 + 88))(v22, &v74) >= 0 )
        {
          if ( !v60 || (_BYTE)v66 )
          {
            goto LABEL_38;
          }
          IppIndicatePacketsToIpsServiceChain(a1, &v75, v24, 0LL, 0, 0);
          v30 = v75;
          if ( v75 )
          {
            if ( v75 == *(NET_BUFFER_LIST **)(v22 + 8) && !v75->Link.Alignment )
            {
              v29 = v68;
LABEL_38:
              if ( !v63
                || !memcmp(
                      *(const void **)(v63 + 240),
                      *(const void **)(v22 + 240),
                      *(unsigned __int16 *)(*(_QWORD *)(v29 + 16) + 6LL)) )
              {
                v31 = v61;
              }
              else
              {
                IppDispatchReceivePacketHelper(v29, v72, v65, &v63, v61, (__int64)v73, (__int64)v76);
                v31 = 0;
                v63 = 0LL;
                v64 = &v63;
              }
              v32 = v82 | *(_BYTE *)(v22 + 16) & 0xFE;
              *(_BYTE *)(v22 + 16) = v32;
              *(_BYTE *)(v22 + 176) ^= (*(_BYTE *)(v22 + 176) ^ (16 * v32)) & 0x10;
              v16 = v31 + 1;
              v61 = v16;
              *v64 = v22;
              v64 = (__int64 *)v22;
              goto LABEL_43;
            }
            *(_QWORD *)(v22 + 8) = 0LL;
            IppCompleteAndFreePacketList((_QWORD *)v22, 1);
            --*(_DWORD *)(v10 + 20992);
            IppReceivePackets(a1, v30, v81, 1LL);
            v16 = v61;
          }
          else
          {
            *(_QWORD *)(v22 + 8) = 0LL;
            IppCompleteAndFreePacketList((_QWORD *)v22, 1);
            --*(_DWORD *)(v10 + 20992);
            v16 = v61;
          }
        }
        else
        {
          v16 = v61;
          *v78 = v22;
          v78 = (_QWORD *)v22;
        }
LABEL_43:
        v19 = v70;
      }
      while ( v4 );
      v9 = v65;
      if ( v63 )
      {
        v58 = v16;
        v33 = v68;
        IppDispatchReceivePacketHelper(v68, v72, v65, &v63, v58, (__int64)v73, (__int64)v76);
        v63 = 0LL;
        v64 = &v63;
      }
      else
      {
        v33 = v68;
      }
      if ( v73[0] )
      {
        IppReceiveHeaderBatch(v33, v73);
      }
      if ( v60 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v9 + 96) + 16LL), 1u);
      }
      if ( v76[0] )
      {
        IppFragmentPackets(v33, v76[0]);
      }
      if ( v77 )
      {
        IppCompleteAndFreePacketList(v77, 1);
      }
      *(_DWORD *)(v10 + 20992) = v71;
      if ( v81 )
      {
        v15 = v67;
        v41 = v59;
        v42 = v62;
        if ( !v4 )
        {
          goto LABEL_76;
        }
        continue;
      }
      break;
    }
    if ( v4 )
    {
      IppDequeueForwardInjectedPacketsAtDpc(v62);
      --*v67;
      v34 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v34 == 1 )
      {
        v35 = v34[32]-- == 1;
LABEL_61:
        if ( v35 )
        {
          *v34 = 0;
        }
      }
      else if ( *v34 == 2 )
      {
        v35 = v34[28]-- == 1;
        goto LABEL_61;
      }
      KeLowerIrql(v59);
      v59 = KfRaiseIrql(2u);
      v36 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v37 = *v36;
      if ( *v36 )
      {
        if ( v37 == 1 )
        {
          ++v36[32];
        }
        else if ( v37 == 2 )
        {
          ++v36[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v36 + 2)) )
        {
          *((_QWORD *)v36 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *v36 = 2;
          *((_OWORD *)v36 + 1) = 0LL;
          *((_OWORD *)v36 + 2) = 0LL;
          *((_OWORD *)v36 + 3) = 0LL;
          *((_OWORD *)v36 + 4) = 0LL;
          *((_OWORD *)v36 + 5) = 0LL;
          *((_OWORD *)v36 + 6) = 0LL;
        }
        else
        {
          *v36 = 1;
          *((_OWORD *)v36 + 2) = 0LL;
          *((_OWORD *)v36 + 3) = 0LL;
          *((_OWORD *)v36 + 4) = 0LL;
          *((_OWORD *)v36 + 5) = 0LL;
          *((_OWORD *)v36 + 6) = 0LL;
          *((_OWORD *)v36 + 7) = 0LL;
          v36[32] = 1;
        }
        v36[28] = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v39 = LockArray_high;
      v62 = LockArray_high;
      v69 = LockArray_high;
      v10 = *((_QWORD *)qword_1C0223178 + LockArray_high);
      v15 = (int *)(v10 + 20996);
      ++*(_DWORD *)(v10 + 20996);
      v40 = *(_QWORD *)(a1 + 96);
      v11 = (_QWORD *)(*(_QWORD *)(v33 + 20232) + 192 * v39);
      v67 = (int *)(v10 + 20996);
      v12 = *(_QWORD *)(v40 + 8 * v39);
      v9 = v65;
      continue;
    }
    break;
  }
  v42 = v62;
  v41 = v59;
LABEL_76:
  v43 = 112LL * v42;
  v44 = (char *)ForwardInjectionPerProcessorState + v43 + 80;
  if ( *(_QWORD *)v44 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v44);
    *((_QWORD *)v44 + 1) = v44;
    *(_QWORD *)v44 = 0LL;
  }
  v45 = (char *)ForwardInjectionPerProcessorState + v43 + 96;
  if ( *(_QWORD *)v45 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(_QWORD **)v45);
    *(_QWORD *)v45 = 0LL;
    *((_QWORD *)v45 + 1) = v45;
  }
  v46 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *v46 )
  {
    v47 = (void *)*((_QWORD *)v46 + 5);
    if ( v47 )
    {
      IppDereferenceCompartment(v47);
    }
    v48 = (void *)*((_QWORD *)v46 + 6);
    if ( v48 )
    {
      IppDereferenceInterface(v48);
    }
    v49 = (void *)*((_QWORD *)v46 + 7);
    if ( v49 )
    {
      IppDereferenceSubInterface(v49);
    }
    v50 = *((_QWORD *)v46 + 8);
    if ( v50 )
    {
      v35 = *(_DWORD *)(v50 + 80) == 0;
      *(_DWORD *)(v50 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      if ( v35 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v50 + 80), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathPrimitive((unsigned int *)v50);
      }
    }
    v51 = *((_QWORD *)v46 + 9);
    if ( v51 )
    {
      IppDereferenceNeighbor(v51);
    }
    *(_OWORD *)v46 = 0LL;
    *((_OWORD *)v46 + 1) = 0LL;
    *((_OWORD *)v46 + 2) = 0LL;
    *((_OWORD *)v46 + 3) = 0LL;
    *((_OWORD *)v46 + 4) = 0LL;
  }
  --*(_DWORD *)(v10 + 20996);
  v52 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v52 == 1 )
  {
    v53 = v52[32]-- == 1;
LABEL_99:
    if ( v53 )
    {
      *v52 = 0;
    }
  }
  else if ( *v52 == 2 )
  {
    v53 = v52[28]-- == 1;
    goto LABEL_99;
  }
  if ( !v81 )
  {
    KeLowerIrql(v41);
  }
}
