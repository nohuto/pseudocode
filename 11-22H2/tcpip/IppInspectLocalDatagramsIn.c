/*
 * XREFs of IppInspectLocalDatagramsIn @ 0x1C001D654
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00173D0 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C001D370 (Icmpv6ReceiveDatagrams.c)
 *     IppProcessDeliverList @ 0x1C0042BD0 (IppProcessDeliverList.c)
 *     IgmpReceiveDatagrams @ 0x1C01B2840 (IgmpReceiveDatagrams.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     WfpHistogramInboundIncrement @ 0x1C0086D70 (WfpHistogramInboundIncrement.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     IndicateDoSAttackAudit @ 0x1C015FD08 (IndicateDoSAttackAudit.c)
 */

__int64 __fastcall IppInspectLocalDatagramsIn(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        unsigned __int8 *a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // r14
  unsigned int v16; // edi
  int **v17; // rax
  int *v18; // rbx
  int v19; // ecx
  int v20; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v22; // rax
  unsigned __int16 v23; // si
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rbx
  __int64 v26; // r9
  unsigned int v27; // r8d
  int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  char v31; // dl
  int v32; // r10d
  char v33; // bl
  __int64 v34; // rax
  _DWORD **v35; // rax
  _DWORD *v36; // rbx
  ULONG v37; // eax
  _DWORD *v38; // rcx
  _DWORD *v39; // rbx
  int v41; // ecx
  __int64 v42; // rbx
  unsigned __int64 v43; // rdx
  __int64 v44; // rcx
  int v45; // ecx
  __int64 v46; // rcx
  int v47; // eax
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A8h] [rbp-70h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v51; // [rsp+C0h] [rbp-58h] BYREF

  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = 3;
  v17 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v18 = *v17;
  v19 = **v17;
  if ( !v19 )
  {
    *v18 = 3;
    v22 = v18 + 14;
    *(_OWORD *)(v18 + 14) = 0LL;
    *(_OWORD *)(v18 + 18) = 0LL;
    *(_OWORD *)(v18 + 22) = 0LL;
    *(_OWORD *)(v18 + 2) = 0LL;
    *(_OWORD *)(v18 + 6) = 0LL;
    *(_OWORD *)(v18 + 10) = 0LL;
    v18[26] = 1;
LABEL_40:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_4;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    v45 = v20 - 1;
    if ( v45 )
    {
      if ( v45 != 1 )
        goto LABEL_5;
      ++v18[26];
      v22 = v18 + 14;
    }
    else
    {
      v22 = v18 + 4;
    }
    goto LABEL_40;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v22 = v18 + 8;
LABEL_4:
  *((_QWORD *)v22 + 2) = DpcTimeCount;
LABEL_5:
  if ( !a1 || a1 == 4 )
    v23 = 2;
  else
    v23 = 23;
  v24 = MEMORY[0xFFFFF78000000008] / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample;
  v25 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v24;
  if ( a7 == 1
    && ((WfpHistogramInboundIncrement(
           0LL,
           MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v24,
           (unsigned int)v13),
         v41 = a8[1] | (*a8 << 8),
         v41 == 2048)
     || v41 == 0x8000) )
  {
    WfpHistogramInboundIncrement(1LL, v25, (unsigned int)v13);
    v42 = 72 * v13;
    v43 = *(_QWORD *)(*(_QWORD *)((char *)gPerProcessorContext + v42 + 64) + 16LL)
        + ((4LL * *(unsigned int *)(*(_QWORD *)((char *)gPerProcessorContext + v42 + 64) + 4LL) + 31) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( *(_DWORD *)(v43 + 8) )
      v44 = *(unsigned int *)(v43 + 4LL * *(unsigned int *)(v43 + 12) + 24);
    else
      v44 = 0LL;
    v26 = 72 * v13;
    if ( (unsigned int)v44 >= icmpPingHighWaterMark && !*(_DWORD *)((char *)gPerProcessorContext + v42 + 48) )
    {
      *(_DWORD *)((char *)gPerProcessorContext + v42 + 48) = 1;
      *(_QWORD *)((char *)gPerProcessorContext + v42 + 56) = 0LL;
      IndicateDoSAttackAudit(v44, 1LL);
      v26 = 72 * v13;
    }
  }
  else
  {
    v26 = 72 * v13;
    v27 = *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) + 1;
    *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) = v27;
    if ( v27 != 100 * (v27 / 0x64) )
      goto LABEL_10;
  }
  if ( *(_DWORD *)((char *)gPerProcessorContext + v26 + 48) )
  {
    v46 = *(_QWORD *)((char *)gPerProcessorContext + v26 + 64);
    if ( *(_QWORD *)(*(_QWORD *)(v46 + 16) + ((4LL * *(unsigned int *)(v46 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL) + 16) >= (unsigned __int64)(unsigned int)icmpPingLowWaterMark )
    {
      ++*(_QWORD *)((char *)gPerProcessorContext + v26 + 56);
      goto LABEL_46;
    }
    *(_DWORD *)((char *)gPerProcessorContext + v26 + 48) = 0;
    IndicateDoSAttackAudit(v46, 0LL);
  }
LABEL_10:
  v28 = WfpProcessInTransportStackIndication(a7, v23, 0, 0, a2, a3, a4, a5, a6, a9, 0, 0, a12, 0, a13, (__int64)a8, a11);
  if ( !v28 )
    goto LABEL_46;
  v29 = v28 - 1;
  if ( !v29 )
  {
    v16 = 0;
    goto LABEL_13;
  }
  v47 = v29 - 1;
  if ( v47 )
  {
    if ( v47 == 1 )
    {
      v16 = 2;
      goto LABEL_13;
    }
LABEL_46:
    v16 = 1;
  }
LABEL_13:
  v30 = *(_QWORD *)(a12 + 8);
  v31 = *(_BYTE *)(a12 + 17) | 1;
  v32 = *(_DWORD *)(v30 + 136);
  if ( (v32 & 0x2000000) == 0 )
    v31 = *(_BYTE *)(a12 + 17);
  v33 = v31 | 2;
  if ( (v32 & 0x100000) == 0 )
    v33 = v31;
  v34 = WfpNblInfoGet(v30);
  if ( v34 && (*(_DWORD *)(v34 + 4) & 1) != 0 )
    v33 |= 4u;
  *(_BYTE *)(a12 + 17) = v33;
  if ( a13 )
    *(_DWORD *)(a13 + 136) &= ~0x800000u;
  v35 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v36 = *v35;
  switch ( **v35 )
  {
    case 1:
      memset(&v51, 0, sizeof(v51));
      KeQueryDpcWatchdogInformation(&v51);
      v37 = v51.DpcTimeCount;
      v38 = v36 + 14;
      v39 = v36 + 12;
      break;
    case 2:
      v38 = v36 + 10;
      v39 = v36 + 8;
      v37 = MEMORY[0xFFFFF78000000008];
      break;
    case 3:
      --v36[26];
      v37 = MEMORY[0xFFFFF78000000008];
      if ( !v36[26] )
        *v36 = 0;
      v38 = v36 + 20;
      v39 = v36 + 18;
      break;
    default:
      return v16;
  }
  *v38 += v37 - *v39;
  return v16;
}
