/*
 * XREFs of IppInspectLocalDatagramsIn @ 0x1C0009550
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 *     IppProcessDeliverList @ 0x1C0035F50 (IppProcessDeliverList.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00B4550 (Icmpv4ReceiveDatagrams.c)
 *     IgmpReceiveDatagrams @ 0x1C01A61D0 (IgmpReceiveDatagrams.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpHistogramInboundIncrement @ 0x1C00B51E0 (WfpHistogramInboundIncrement.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IndicateDoSAttackAudit @ 0x1C0150F50 (IndicateDoSAttackAudit.c)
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
  int *v16; // rbx
  int v17; // eax
  __int64 DpcTimeCount; // rcx
  int *v19; // rax
  unsigned __int16 v20; // si
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  __int64 v23; // rbx
  unsigned int v24; // r8d
  int v25; // eax
  int v26; // eax
  unsigned int v27; // esi
  __int64 v28; // rcx
  char v29; // dl
  int v30; // r10d
  char v31; // bl
  _DWORD *v32; // rax
  int *v33; // rbx
  int v34; // eax
  ULONG v35; // eax
  _DWORD *v36; // rcx
  _DWORD *v37; // rbx
  int v39; // ecx
  unsigned __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  int v44; // eax
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A8h] [rbp-70h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v48; // [rsp+C0h] [rbp-58h] BYREF

  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v17 = *v16;
  if ( !*v16 )
  {
    *v16 = 3;
    v19 = v16 + 14;
    *(_OWORD *)(v16 + 14) = 0LL;
    *(_OWORD *)(v16 + 18) = 0LL;
    *(_OWORD *)(v16 + 22) = 0LL;
    *(_OWORD *)(v16 + 2) = 0LL;
    *(_OWORD *)(v16 + 6) = 0LL;
    *(_OWORD *)(v16 + 10) = 0LL;
    v16[26] = 1;
LABEL_38:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_4;
  }
  if ( v17 != 1 )
  {
    if ( v17 == 2 )
    {
      v19 = v16 + 4;
    }
    else
    {
      if ( v17 != 3 )
        goto LABEL_5;
      ++v16[26];
      v19 = v16 + 14;
    }
    goto LABEL_38;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v19 = v16 + 8;
LABEL_4:
  *((_QWORD *)v19 + 2) = DpcTimeCount;
LABEL_5:
  if ( !a1 || a1 == 4 )
    v20 = 2;
  else
    v20 = 23;
  v21 = MEMORY[0xFFFFF78000000008] / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample;
  v22 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v21;
  if ( a7 == 1
    && ((WfpHistogramInboundIncrement(
           0LL,
           MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v21,
           (unsigned int)v13),
         v39 = a8[1] | (*a8 << 8),
         v39 == 2048)
     || v39 == 0x8000) )
  {
    WfpHistogramInboundIncrement(1LL, v22, (unsigned int)v13);
    v23 = (unsigned int)v13;
    v40 = *(_QWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 16LL)
        + ((4LL * *(unsigned int *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 4LL) + 31) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( *(_DWORD *)(v40 + 8) )
      v41 = *(unsigned int *)(v40 + 4LL * *(unsigned int *)(v40 + 12) + 24);
    else
      v41 = 0LL;
    if ( (unsigned int)v41 >= icmpPingHighWaterMark && !*((_DWORD *)gPerProcessorContext + 18 * v13 + 12) )
    {
      *((_DWORD *)gPerProcessorContext + 18 * v13 + 12) = 1;
      *((_QWORD *)gPerProcessorContext + 9 * v13 + 7) = 0LL;
      IndicateDoSAttackAudit(v41, 1LL);
    }
  }
  else
  {
    v23 = (unsigned int)v13;
    v24 = *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) + 1;
    *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) = v24;
    if ( v24 != 100 * (v24 / 0x64) )
      goto LABEL_10;
  }
  if ( *((_DWORD *)gPerProcessorContext + 18 * v23 + 12) )
  {
    v42 = *((_QWORD *)gPerProcessorContext + 9 * v23 + 8);
    v43 = (4LL * *(unsigned int *)(v42 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( *(_QWORD *)(v43 + *(_QWORD *)(v42 + 16) + 16) >= (unsigned __int64)(unsigned int)icmpPingLowWaterMark )
    {
      ++*((_QWORD *)gPerProcessorContext + 9 * v23 + 7);
      goto LABEL_28;
    }
    *((_DWORD *)gPerProcessorContext + 18 * v23 + 12) = 0;
    IndicateDoSAttackAudit(v43, 0LL);
  }
LABEL_10:
  v25 = WfpProcessInTransportStackIndication(a7, v20, 0, 0, a2, a3, a4, a5, a6, a9, 0, 0, a12, 0, a13, (__int64)a8, a11);
  if ( !v25 )
    goto LABEL_28;
  v26 = v25 - 1;
  if ( !v26 )
  {
    v27 = 0;
    goto LABEL_13;
  }
  v44 = v26 - 1;
  if ( v44 )
  {
    if ( v44 == 1 )
    {
      v27 = 2;
      goto LABEL_13;
    }
LABEL_28:
    v27 = 1;
    goto LABEL_13;
  }
  v27 = 3;
LABEL_13:
  v28 = *(_QWORD *)(a12 + 8);
  v29 = *(_BYTE *)(a12 + 17) | 1;
  v30 = *(_DWORD *)(v28 + 136);
  if ( (v30 & 0x2000000) == 0 )
    v29 = *(_BYTE *)(a12 + 17);
  v31 = v29 | 2;
  if ( (v30 & 0x100000) == 0 )
    v31 = v29;
  v32 = (_DWORD *)WfpNblInfoGet(v28);
  if ( v32 && (*v32 & 1) != 0 )
    v31 |= 4u;
  *(_BYTE *)(a12 + 17) = v31;
  if ( a13 )
    *(_DWORD *)(a13 + 136) &= ~0x800000u;
  v33 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v34 = *v33;
  if ( *v33 == 1 )
  {
    memset(&v48, 0, sizeof(v48));
    KeQueryDpcWatchdogInformation(&v48);
    v35 = v48.DpcTimeCount;
    v36 = v33 + 14;
    v37 = v33 + 12;
  }
  else if ( v34 == 2 )
  {
    v36 = v33 + 10;
    v37 = v33 + 8;
    v35 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v34 != 3 )
      return v27;
    --v33[26];
    v35 = MEMORY[0xFFFFF78000000008];
    if ( !v33[26] )
      *v33 = 0;
    v36 = v33 + 20;
    v37 = v33 + 18;
  }
  *v36 += v35 - *v37;
  return v27;
}
