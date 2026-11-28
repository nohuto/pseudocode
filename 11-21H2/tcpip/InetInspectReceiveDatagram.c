/*
 * XREFs of InetInspectReceiveDatagram @ 0x1C00099C0
 * Callers:
 *     UdpCreateMessageIndications @ 0x1C001B3D4 (UdpCreateMessageIndications.c)
 *     RawCreateMessageIndications @ 0x1C00A6000 (RawCreateMessageIndications.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C000CF70 (WfpAleFastUdpInspection.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C00CF408 (WfpAleCanPermitTcpDatagramGroup.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     ProcessAleForTcpFastPath @ 0x1C014834C (ProcessAleForTcpFastPath.c)
 */

__int64 __fastcall InetInspectReceiveDatagram(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11)
{
  ULONG CurrentProcessorNumber; // eax
  unsigned __int64 v15; // rdx
  int *v16; // rbx
  int v17; // eax
  __int64 DpcTimeCount; // rcx
  int *v19; // rax
  unsigned int v20; // edi
  __int64 v21; // rcx
  char v22; // dl
  int v23; // r10d
  char v24; // bl
  _DWORD *v25; // rax
  __int64 v26; // rdx
  int *v27; // rbx
  int v28; // eax
  ULONG v29; // edx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v33; // rdx
  int v34; // r12d
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // edx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A8h] [rbp-31h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v43; // [rsp+C0h] [rbp-19h] BYREF

  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v15 = 0xFFFFF78000000008uLL;
  v16 = *(int **)(72 * CurrentProcessorNumber + gWfpPerProContext);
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
    goto LABEL_35;
  }
  switch ( v17 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v19 = v16 + 8;
LABEL_4:
      *((_QWORD *)v19 + 2) = DpcTimeCount;
      break;
    case 2:
      v19 = v16 + 4;
      goto LABEL_35;
    case 3:
      ++v16[26];
      v19 = v16 + 14;
LABEL_35:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_4;
  }
  if ( a4 == 6 )
  {
    if ( a2 && (*(_DWORD *)(a2 + 48) & 0x10) != 0 )
      goto LABEL_8;
    if ( a3 == 2 )
    {
      if ( !(unsigned __int8)KfdIsV4InTransportFastEmpty(0LL, v15, 2LL) )
        goto LABEL_8;
      v34 = 0;
    }
    else
    {
      if ( a3 != 23 || !(unsigned __int8)KfdIsV6InTransportFastEmpty(0LL, v15, 2LL) )
        goto LABEL_8;
      v34 = 41;
    }
    if ( a8 || !a2 || !(unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a2, v33, 0LL) )
    {
      v20 = ProcessAleForTcpFastPath(
              a2,
              v34,
              a3,
              *(_QWORD *)(a8 + 32),
              *(_QWORD *)(a8 + 24),
              a5,
              a6,
              0,
              1,
              *(_DWORD *)(a8 + 48) - a10,
              a10,
              *(_QWORD *)(a8 + 56),
              *(_DWORD *)(a8 + 64),
              0LL,
              *(_QWORD *)(a8 + 8),
              0LL,
              0,
              *(_BYTE *)(a8 + 16) & 1,
              0LL);
      goto LABEL_15;
    }
    MEMORY[0] = 1;
    v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v36 = *v35;
    if ( *v35 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v37 = WatchdogInformation.DpcTimeCount;
      v38 = 14LL;
      v39 = 12LL;
    }
    else if ( v36 == 2 )
    {
      v38 = 10LL;
      v37 = MEMORY[0xFFFFF78000000008];
      v39 = 8LL;
    }
    else
    {
      if ( v36 != 3 )
        return 1LL;
      --v35[26];
      v37 = MEMORY[0xFFFFF78000000008];
      if ( !v35[26] )
        *v35 = 0;
      v38 = 20LL;
      v39 = 18LL;
    }
    v35[v38] += v37 - v35[v39];
    return 1LL;
  }
  if ( a4 == 17
    && (unsigned __int8)WfpAleFastUdpInspection((PKSPIN_LOCK)a2, a5, a6, 0, 0, *(_QWORD *)(a8 + 8), *(_BYTE *)(a8 + 17)) )
  {
    v20 = 1;
    goto LABEL_9;
  }
LABEL_8:
  v20 = WfpProcessInTransportStackIndication(
          a4,
          a3,
          a5,
          a6,
          *(_QWORD *)(a8 + 32),
          *(_QWORD *)(a8 + 24),
          *(_QWORD *)(a8 + 56),
          *(_DWORD *)(a8 + 64),
          *(_BYTE *)(a8 + 16) & 1,
          *(_DWORD *)(a8 + 48),
          a11,
          a10,
          a8,
          0,
          *(_QWORD *)(a8 + 8),
          0LL,
          a2);
LABEL_9:
  v21 = *(_QWORD *)(a8 + 8);
  v22 = *(_BYTE *)(a8 + 17) | 1;
  v23 = *(_DWORD *)(v21 + 136);
  if ( (v23 & 0x2000000) == 0 )
    v22 = *(_BYTE *)(a8 + 17);
  v24 = v22 | 2;
  if ( (v23 & 0x100000) == 0 )
    v24 = v22;
  v25 = (_DWORD *)WfpNblInfoGet(v21);
  if ( v25 && (*v25 & 1) != 0 )
    v24 |= 4u;
  *(_BYTE *)(a8 + 17) = v24;
LABEL_15:
  if ( v20 == 2 )
  {
    v40 = *(_QWORD *)(a8 + 8);
    LOBYTE(v26) = 1;
    *(_QWORD *)(a8 + 72) = 0LL;
    NetioDereferenceNetBufferList(v40, v26);
    *(_QWORD *)(a8 + 8) = 0LL;
  }
  else if ( v20 )
  {
    if ( v20 == 3 )
      *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1073741790;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1071513340;
  }
  v27 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v28 = *v27;
  if ( *v27 == 1 )
  {
    memset(&v43, 0, sizeof(v43));
    KeQueryDpcWatchdogInformation(&v43);
    v29 = v43.DpcTimeCount;
    v30 = 14LL;
    v31 = 12LL;
  }
  else if ( v28 == 2 )
  {
    v30 = 10LL;
    v29 = MEMORY[0xFFFFF78000000008];
    v31 = 8LL;
  }
  else
  {
    if ( v28 != 3 )
      goto LABEL_22;
    --v27[26];
    v29 = MEMORY[0xFFFFF78000000008];
    if ( !v27[26] )
      *v27 = 0;
    v30 = 20LL;
    v31 = 18LL;
  }
  v27[v30] += v29 - v27[v31];
LABEL_22:
  if ( dword_1C02117B4 )
  {
    if ( (byte_1C021908C & 4) != 0 )
    {
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)&WatchdogInformation,
        a1,
        a2,
        5,
        v20,
        0);
    }
  }
  return v20;
}
