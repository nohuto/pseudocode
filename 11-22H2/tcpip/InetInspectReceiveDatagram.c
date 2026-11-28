/*
 * XREFs of InetInspectReceiveDatagram @ 0x1C001DB80
 * Callers:
 *     UdpCreateMessageIndications @ 0x1C0061090 (UdpCreateMessageIndications.c)
 *     RawCreateMessageIndications @ 0x1C009D5DC (RawCreateMessageIndications.c)
 * Callees:
 *     IpSecTlPacketsInProcessing @ 0x1C001DA30 (IpSecTlPacketsInProcessing.c)
 *     WfpAleFastUdpInspection @ 0x1C001DE60 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpReportInetAction @ 0x1C005DB24 (WfpReportInetAction.c)
 *     WfpGetEpochContext @ 0x1C00B0578 (WfpGetEpochContext.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C00DD3A4 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C00DE1C4 (WfpAleCanPermitTcpDatagramGroup.c)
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
  __int64 v11; // r12
  unsigned int v15; // esi
  int **v16; // rax
  int *v17; // r14
  int v18; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v20; // rax
  char v21; // al
  __int64 v22; // rcx
  int v23; // r9d
  char v24; // di
  __int64 v25; // rax
  __int64 v26; // rdx
  int **v27; // rax
  int *v28; // rbx
  int v29; // ecx
  ULONG v30; // eax
  _DWORD *v31; // rcx
  _DWORD *v32; // rbx
  int v34; // ecx
  __int64 v35; // rdx
  int v36; // ebp
  _DWORD **v37; // rax
  _DWORD *v38; // rbx
  ULONG v39; // eax
  _DWORD *v40; // rcx
  _DWORD *v41; // rbx
  char v42; // r14
  int v43; // r12d
  __int64 v44; // rcx
  __int64 v45; // rdi
  unsigned int *v46; // rax
  __int64 v47; // r12
  __int64 v48; // rcx
  int v49; // ecx
  int v50; // [rsp+80h] [rbp-C8h]
  int v51; // [rsp+A0h] [rbp-A8h]
  __int64 v52; // [rsp+A8h] [rbp-A0h]
  __int64 v53; // [rsp+B0h] [rbp-98h] BYREF
  unsigned int *v54; // [rsp+B8h] [rbp-90h]
  __int64 v55; // [rsp+C0h] [rbp-88h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C8h] [rbp-80h] BYREF
  _QWORD v57[2]; // [rsp+E0h] [rbp-68h] BYREF

  v11 = a1;
  v57[0] = a1;
  v15 = 1;
  v16 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v17 = *v16;
  v18 = **v16;
  if ( v18 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v20 = v17 + 8;
LABEL_3:
    *((_QWORD *)v20 + 2) = DpcTimeCount;
    goto LABEL_4;
  }
  if ( !v18 )
  {
    *v17 = 3;
    v20 = v17 + 14;
    *(_OWORD *)(v17 + 14) = 0LL;
    *(_OWORD *)(v17 + 18) = 0LL;
    *(_OWORD *)(v17 + 22) = 0LL;
    *(_OWORD *)(v17 + 2) = 0LL;
    *(_OWORD *)(v17 + 6) = 0LL;
    *(_OWORD *)(v17 + 10) = 0LL;
    v17[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_3;
  }
  v34 = v18 - 2;
  if ( !v34 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v20 = v17 + 4;
    goto LABEL_3;
  }
  if ( v34 == 1 )
  {
    ++v17[26];
    v20 = v17 + 14;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_3;
  }
LABEL_4:
  if ( a4 != 6 )
  {
    if ( a4 == 17
      && (unsigned __int8)WfpAleFastUdpInspection(
                            (PKSPIN_LOCK)a2,
                            a5,
                            a6,
                            0,
                            0,
                            *(_QWORD *)(a8 + 8),
                            *(_BYTE *)(a8 + 17)) )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  if ( !a2 || (*(_DWORD *)(a2 + 48) & 0x10) == 0 )
  {
    if ( a3 == 2 )
    {
      if ( (unsigned __int8)KfdIsV4InTransportFastEmpty() )
      {
        v36 = 0;
        goto LABEL_42;
      }
    }
    else if ( a3 == 23 && (unsigned __int8)KfdIsV6InTransportFastEmpty() )
    {
      v36 = 41;
LABEL_42:
      if ( !a8 && a2 && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a2, v35, 0LL) )
      {
        MEMORY[0] = 1;
        v37 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v38 = *v37;
        switch ( **v37 )
        {
          case 1:
            memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
            KeQueryDpcWatchdogInformation(&WatchdogInformation);
            v39 = WatchdogInformation.DpcTimeCount;
            v40 = v38 + 14;
            v41 = v38 + 12;
            break;
          case 2:
            v40 = v38 + 10;
            v41 = v38 + 8;
            v39 = MEMORY[0xFFFFF78000000008];
            break;
          case 3:
            --v38[26];
            v39 = MEMORY[0xFFFFF78000000008];
            if ( !v38[26] )
              *v38 = 0;
            v40 = v38 + 20;
            v41 = v38 + 18;
            break;
          default:
            return v15;
        }
        *v40 += v39 - *v41;
        return v15;
      }
      v42 = *(_BYTE *)(a8 + 16) & 1;
      v43 = *(_DWORD *)(a8 + 48) - a10;
      v44 = *(_QWORD *)(a8 + 32);
      v45 = *(_QWORD *)(a8 + 8);
      v51 = *(_DWORD *)(a8 + 64);
      v52 = *(_QWORD *)(a8 + 56);
      v46 = *(unsigned int **)(a8 + 24);
      v54 = v46;
      v55 = v44;
      if ( a2 )
      {
        if ( (*(_DWORD *)(a2 + 48) & 0x800) != 0 )
        {
          v15 = 0;
          WfpReportInetAction(0LL, "ProcessAleForTcpFastPath", 9431LL);
          v47 = v52;
          goto LABEL_61;
        }
        v53 = 0LL;
        WfpGetEpochContext(a2, a3, 6, 0, (__int64)&v53);
        v50 = v43;
        v47 = v52;
        v15 = TlShimOptionalReauthorizeConnection(
                a2,
                a3,
                a2,
                0LL,
                v53,
                6,
                a5,
                a6,
                0LL,
                v55,
                v54,
                0LL,
                v45,
                v52,
                v51,
                1,
                v50,
                a10,
                0LL,
                *(_QWORD *)(a2 + 448));
        if ( v15 != 1 )
        {
LABEL_61:
          if ( v45 )
            *(_DWORD *)(v45 + 136) &= ~0x800000u;
          if ( a2 )
          {
            if ( v15 == 1 )
            {
              WfpAleCheckAndMarkTcpFlowEdgeTraversed(v47, a2);
LABEL_68:
              v11 = v57[0];
              goto LABEL_14;
            }
          }
          else if ( v15 == 1 )
          {
            goto LABEL_68;
          }
          WfpReportInetAction(v15, "ProcessAleForTcpFastPath", 9519LL);
          goto LABEL_68;
        }
        v46 = v54;
        v44 = v55;
      }
      else
      {
        v47 = v52;
      }
      v15 = IpSecTlPacketsInProcessing(v36, v44, v46, 6, a5, a6, a2, v42, v45);
      goto LABEL_61;
    }
  }
LABEL_7:
  v15 = WfpProcessInTransportStackIndication(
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
LABEL_8:
  v21 = *(_BYTE *)(a8 + 17) | 1;
  v22 = *(_QWORD *)(a8 + 8);
  v23 = *(_DWORD *)(v22 + 136);
  if ( (v23 & 0x2000000) == 0 )
    v21 = *(_BYTE *)(a8 + 17);
  v24 = v21 | 2;
  if ( (v23 & 0x100000) == 0 )
    v24 = v21;
  v25 = WfpNblInfoGet(v22);
  if ( v25 && (*(_DWORD *)(v25 + 4) & 1) != 0 )
    v24 |= 4u;
  *(_BYTE *)(a8 + 17) = v24;
LABEL_14:
  if ( v15 == 2 )
  {
    v48 = *(_QWORD *)(a8 + 8);
    LOBYTE(v26) = 1;
    *(_QWORD *)(a8 + 72) = 0LL;
    NetioDereferenceNetBufferList(v48, v26);
    *(_QWORD *)(a8 + 8) = 0LL;
  }
  else if ( v15 )
  {
    if ( v15 == 3 )
      *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1073741790;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1071513340;
  }
  v27 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v28 = *v27;
  v29 = **v27;
  if ( v29 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    v30 = WatchdogInformation.DpcTimeCount;
    v31 = v28 + 14;
    v32 = v28 + 12;
  }
  else
  {
    v49 = v29 - 2;
    if ( v49 )
    {
      if ( v49 != 1 )
        goto LABEL_21;
      --v28[26];
      v30 = MEMORY[0xFFFFF78000000008];
      if ( !v28[26] )
        *v28 = 0;
      v31 = v28 + 20;
      v32 = v28 + 18;
    }
    else
    {
      v31 = v28 + 10;
      v32 = v28 + 8;
      v30 = MEMORY[0xFFFFF78000000008];
    }
  }
  *v31 += v30 - *v32;
LABEL_21:
  if ( dword_1C021A774 && (byte_1C022174C & 4) != 0 )
  {
    v57[1] = 0LL;
    v57[0] = v11;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v57,
      v11,
      a2,
      5,
      v15,
      0);
  }
  return v15;
}
