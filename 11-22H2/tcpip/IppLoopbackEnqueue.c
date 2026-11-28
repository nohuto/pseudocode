/*
 * XREFs of IppLoopbackEnqueue @ 0x1C0047740
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003F560 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004803C (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     ShimIpPacketOutV6 @ 0x1C0047F88 (ShimIpPacketOutV6.c)
 *     ShimIpPacketOutV4 @ 0x1C0048FAC (ShimIpPacketOutV4.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppLbEnqueueAdaptiveOrWorkerMode @ 0x1C0191B7C (IppLbEnqueueAdaptiveOrWorkerMode.c)
 *     IppLbLogAndDropPackets @ 0x1C0191E20 (IppLbLogAndDropPackets.c)
 *     McTemplateK0pqqqbr3br3q_EtwWriteTransfer @ 0x1C019221C (McTemplateK0pqqqbr3br3q_EtwWriteTransfer.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0256288 (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02562B6 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02566D8 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0256704 (IPSecIsPacketContextOutbound.c)
 *     IPSecUnPendPacket @ 0x1C0259A30 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C025A2D8 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025AE30 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0262334 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0268504 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0268514 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 */

void __fastcall IppLoopbackEnqueue(_QWORD *a1, int *a2, char a3)
{
  int *v3; // r14
  unsigned int v4; // r13d
  char v5; // r9
  _QWORD *v6; // rdx
  _QWORD *v7; // rbx
  unsigned int v8; // r8d
  __int64 v9; // r12
  _QWORD *v10; // rcx
  int v11; // r15d
  int v12; // r12d
  int *v13; // rax
  __int64 v14; // r13
  int v15; // edi
  bool v16; // r14
  __int64 v17; // rsi
  int **v18; // rax
  int *v19; // rdi
  int v20; // ecx
  _DWORD *v21; // rax
  __int64 DpcTimeCount; // rcx
  int v23; // eax
  int v24; // r15d
  _QWORD *v25; // rax
  __int64 v26; // rdi
  _DWORD **v27; // rax
  _DWORD *v28; // rdi
  ULONG v29; // eax
  _DWORD *v30; // rcx
  _DWORD *v31; // rdi
  _QWORD *v32; // rsi
  __int128 *v33; // r15
  KIRQL v34; // si
  unsigned __int64 v35; // rbx
  _QWORD *v36; // rdi
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // rdx
  __int64 v40; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v42; // rcx
  __int64 v43; // r8
  int v44; // eax
  char v45; // di
  __int16 v46; // dx
  __int16 v47; // dx
  UCHAR v48; // al
  _DWORD *v49; // r8
  int Context; // [rsp+20h] [rbp-E0h]
  int Contexta; // [rsp+20h] [rbp-E0h]
  char v53; // [rsp+51h] [rbp-AFh]
  int v54; // [rsp+54h] [rbp-ACh]
  unsigned int v55; // [rsp+58h] [rbp-A8h]
  __int128 v56; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v57; // [rsp+70h] [rbp-90h]
  unsigned int v58; // [rsp+74h] [rbp-8Ch]
  int *v59; // [rsp+78h] [rbp-88h]
  __int128 *v60; // [rsp+80h] [rbp-80h]
  _QWORD *v61; // [rsp+88h] [rbp-78h]
  __int128 v62; // [rsp+90h] [rbp-70h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-60h]
  _QWORD *v64; // [rsp+A8h] [rbp-58h]
  __int128 Parameter; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-40h]
  __int128 v67; // [rsp+D0h] [rbp-30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+E0h] [rbp-20h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v69; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v70[128]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v71[128]; // [rsp+190h] [rbp+90h] BYREF

  v59 = a2;
  v3 = a2;
  v54 = 0;
  v4 = 0;
  v5 = a3;
  v61 = a1;
  v6 = a1;
  while ( 1 )
  {
    v7 = (_QWORD *)*v6;
    if ( !*v6 )
      break;
    *(_QWORD *)&v62 = 0LL;
    *((_QWORD *)&v62 + 1) = &v62;
    v8 = *(_DWORD *)(v7[1] + 208LL);
    v58 = v8;
    while ( !v3[4933] || *(_DWORD *)(v7[1] + 208LL) == v8 )
    {
      v9 = *(_QWORD *)(v7[26] + 8LL);
      *((_BYTE *)v7 + 177) &= ~0x40u;
      v10 = (_QWORD *)*v6;
      v63 = v9;
      if ( v10 )
      {
        *v6 = *v10;
        *v10 = 0LL;
        if ( (_QWORD *)v6[1] == v10 )
          v6[1] = v6;
      }
      if ( !v5 )
      {
        v32 = v7 + 1;
        v33 = (__int128 *)(v7 + 28);
LABEL_31:
        if ( (byte_1C022174C & 0x40) != 0 )
        {
          memset(v70, 0, sizeof(v70));
          memset(v71, 0, sizeof(v71));
          v44 = *((_DWORD *)v7 + 8);
          if ( v44 == 6 || v44 == 17 )
          {
            v46 = *((_WORD *)v7 + 91);
            v45 = 1;
          }
          else
          {
            v45 = 0;
            v46 = 0;
          }
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(v7[24] + 40LL) + 28LL),
            (__int64)v71,
            v33,
            scopeid_unspecified.Value,
            v46);
          v47 = v45 ? *((_WORD *)v7 + 90) : 0;
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(v7[24] + 40LL) + 28LL),
            (__int64)v70,
            **(__int128 ***)(v7[27] + 16LL),
            scopeid_unspecified.Value,
            v47);
          if ( (byte_1C022174C & 0x40) != 0 )
          {
            v48 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v7[24] + 40LL) + 28LL));
            McTemplateK0pqqqbr3br3q_EtwWriteTransfer(
              *(_QWORD *)(v7[26] + 8LL),
              v48,
              (_DWORD)v49,
              *v32,
              *(_DWORD *)(*(_QWORD *)(v7[26] + 8LL) + 8LL),
              *v49,
              v48,
              (__int64)v71,
              (__int64)v70,
              *((_DWORD *)v7 + 8));
          }
        }
        v54 = ++v4;
        **((_QWORD **)&v62 + 1) = v7;
        *((_QWORD *)&v62 + 1) = v7;
        *(_QWORD *)(*v32 + 272LL) = *(unsigned int *)(v9 + 8);
        goto LABEL_33;
      }
      v11 = *((_DWORD *)v7 + 47);
      v12 = *((unsigned __int16 *)v7 + 30);
      v13 = v3;
      v14 = v7[27];
      v53 = 0;
      v15 = *((_BYTE *)v3 + 19729) != 0 ? 0xFFFF : 1500;
      v55 = v15;
      v16 = (v7[11] & 4) != 0;
      v57 = &Ipv4Global != v13 ? 0x29 : 0;
      v17 = v7[1];
      v64 = v7 + 1;
      v60 = (__int128 *)(v7 + 28);
      if ( KeGetCurrentIrql() == 2 )
      {
        v18 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v19 = *v18;
        v20 = **v18;
        if ( !v20 )
        {
          *v19 = 3;
          v21 = v19 + 2;
          *(_OWORD *)(v19 + 14) = 0LL;
          *(_OWORD *)(v19 + 18) = 0LL;
          *(_OWORD *)(v19 + 22) = 0LL;
          *(_OWORD *)(v19 + 2) = 0LL;
          *(_OWORD *)(v19 + 6) = 0LL;
          *(_OWORD *)(v19 + 10) = 0LL;
          v19[26] = 1;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          goto LABEL_12;
        }
        v37 = v20 - 1;
        if ( !v37 )
        {
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v21 = v19 + 20;
          goto LABEL_12;
        }
        v38 = v37 - 1;
        if ( v38 )
        {
          if ( v38 == 1 )
          {
            ++v19[26];
            DpcTimeCount = MEMORY[0xFFFFF78000000008];
            v21 = v19 + 2;
            goto LABEL_12;
          }
        }
        else
        {
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v21 = v19 + 16;
LABEL_12:
          *((_QWORD *)v21 + 4) = DpcTimeCount;
        }
        v15 = v55;
        v53 = 1;
      }
      Context = v12;
      v9 = v63;
      if ( v59 == &Ipv4Global )
        v23 = ShimIpPacketOutV4(v14, (_DWORD)v60, v63, 0, Context, v11, v15, 1, v17);
      else
        v23 = ShimIpPacketOutV6(v14, (_DWORD)v60, v63, 0, Context, v11, v15, 1, v17);
      v24 = v23;
      v25 = (_QWORD *)WfpNblInfoGet(v17);
      if ( v25 )
      {
        if ( v25 != MmBadPointer )
        {
          v26 = v25[3];
          if ( v26 )
          {
            if ( !(unsigned int)IPSecIsPacketContextOutbound(v25[3]) )
            {
              IPSecCleanupInboundPacketState(v17);
              goto LABEL_19;
            }
            v39 = *(_QWORD *)(v26 + 504);
            if ( v39 )
            {
              IPSecUnPendPacket(0LL, v39, 0LL);
              *(_QWORD *)(v26 + 504) = 0LL;
            }
            if ( !(unsigned int)IPSecIsInboundContextTunnel(v26) || v24 )
            {
              v42 = v17;
LABEL_70:
              IPSecCleanupOutboundPacketState(v42);
              goto LABEL_19;
            }
            if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
              && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v40, 0LL, 0LL) )
            {
              IPSecCleanupOutboundPacketState(v17);
              _InterlockedIncrement64(&qword_1C021D670);
              goto LABEL_19;
            }
            IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v26);
            v42 = v17;
            if ( IsOutboundTunnelContextAllowOutboundClear )
              goto LABEL_70;
            if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v17, v55, v16) )
              v24 = IpSecOutboundPktTunnelProcessingCommon(v57, v16, v17, 0LL);
          }
        }
      }
LABEL_19:
      if ( v17 )
        *(_DWORD *)(v17 + 136) &= ~0x800000u;
      if ( v53 )
      {
        v27 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v28 = *v27;
        switch ( **v27 )
        {
          case 1:
            memset(&v69, 0, sizeof(v69));
            KeQueryDpcWatchdogInformation(&v69);
            v29 = v69.DpcTimeCount;
            v30 = v28 + 30;
            v31 = v28 + 28;
            break;
          case 2:
            v30 = v28 + 26;
            v31 = v28 + 24;
            v29 = MEMORY[0xFFFFF78000000008];
            break;
          case 3:
            --v28[26];
            v29 = MEMORY[0xFFFFF78000000008];
            if ( !v28[26] )
              *v28 = 0;
            v30 = v28 + 12;
            v31 = v28 + 10;
            break;
          default:
            goto LABEL_29;
        }
        *v30 += v29 - *v31;
      }
LABEL_29:
      if ( v24 < 1 )
      {
        v3 = v59;
        v32 = v64;
        v33 = v60;
        v4 = v54;
        goto LABEL_31;
      }
      if ( (unsigned int)(v24 - 1) <= 1 )
      {
        v43 = 9LL;
        *(_DWORD *)(*v64 + 140LL) = -1073741285;
      }
      else
      {
        v43 = 257LL;
      }
      v3 = v59;
      IppLbLogAndDropPackets(v59, v7, v43, 3758113085LL, Contexta);
      v4 = v54;
LABEL_33:
      v6 = v61;
      v8 = v58;
      v5 = a3;
      v7 = (_QWORD *)*v61;
      if ( !*v61 )
        break;
    }
    if ( (_QWORD)v62 )
    {
      if ( v3[4933] )
      {
        v67 = v62;
        IppLbEnqueueAdaptiveOrWorkerMode(v3, &v67, v4, v8);
        v6 = v61;
        v5 = a3;
      }
      else
      {
        v56 = v62;
        Parameter = 0LL;
        v66 = 0LL;
        while ( 1 )
        {
          v6 = v61;
          v5 = a3;
          if ( !(_QWORD)v56 )
            break;
          v34 = KfRaiseIrql(2u);
          v35 = *(_QWORD *)(*((_QWORD *)v3 + 2520) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v35);
          v36 = (_QWORD *)(v35 + 8);
          if ( (_QWORD)v56 )
          {
            **(_QWORD **)(v35 + 16) = v56;
            *(_QWORD *)(v35 + 16) = *((_QWORD *)&v56 + 1);
          }
          *(_QWORD *)&v56 = 0LL;
          *((_QWORD *)&v56 + 1) = &v56;
          if ( !*(_BYTE *)(v35 + 28) )
          {
            *(_BYTE *)(v35 + 28) = 1;
            Parameter = v35;
            LOBYTE(v66) = v34;
            KeExpandKernelStackAndCalloutEx(
              (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
              &Parameter,
              0x4800uLL,
              0,
              *(PVOID *)(v35 + 32));
            if ( *v36 )
            {
              **((_QWORD **)&v56 + 1) = *v36;
              *((_QWORD *)&v56 + 1) = *(_QWORD *)(v35 + 16);
            }
            *(_BYTE *)(v35 + 28) &= ~1u;
            *v36 = 0LL;
            *(_QWORD *)(v35 + 16) = v35 + 8;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v35);
          KeLowerIrql(v34);
        }
      }
    }
  }
}
