/*
 * XREFs of IppLoopbackEnqueue @ 0x1C004008C
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C00409B8 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0040DC4 (ShimIpPacketOutV6.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppLbEnqueueAdaptiveOrWorkerMode @ 0x1C0183E18 (IppLbEnqueueAdaptiveOrWorkerMode.c)
 *     IppLbLogAndDropPackets @ 0x1C0184244 (IppLbLogAndDropPackets.c)
 *     McTemplateK0pqqqbr3br3q_EtwWriteTransfer @ 0x1C0184758 (McTemplateK0pqqqbr3br3q_EtwWriteTransfer.c)
 *     IPSecCleanupInboundPacketState @ 0x1C024CDCC (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C024CDFC (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C024F3BC (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C024FC4C (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025080C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0257D70 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C025E2E0 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C025E360 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C025E370 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C025E390 (IPSecIsPacketContextOutbound.c)
 */

void __fastcall IppLoopbackEnqueue(_QWORD *a1, int *a2, char a3)
{
  int *v3; // rsi
  unsigned int v4; // r15d
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx
  unsigned int v7; // ecx
  __int64 v8; // r14
  _QWORD *v9; // rcx
  char v10; // r14
  __int64 v11; // rdi
  int v12; // r15d
  int v13; // r12d
  int v14; // eax
  int *v15; // rax
  __int64 v16; // rsi
  bool v17; // r14
  int *v18; // rdi
  int v19; // eax
  int *v20; // rax
  __int64 DpcTimeCount; // rcx
  int v22; // edx
  int v23; // eax
  int v24; // r15d
  _QWORD *v25; // rax
  __int64 v26; // rdi
  int *v27; // rdi
  int v28; // eax
  ULONG v29; // eax
  _DWORD *v30; // rcx
  _DWORD *v31; // rdi
  KIRQL v32; // di
  unsigned __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // eax
  char v41; // di
  __int16 v42; // dx
  __int16 v43; // dx
  UCHAR v44; // al
  _DWORD *v45; // r8
  int Context; // [rsp+20h] [rbp-E0h]
  char v47; // [rsp+50h] [rbp-B0h]
  char v48; // [rsp+51h] [rbp-AFh]
  unsigned int v49; // [rsp+54h] [rbp-ACh]
  int v50; // [rsp+58h] [rbp-A8h]
  __int128 v51; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v52; // [rsp+70h] [rbp-90h]
  unsigned int v53; // [rsp+74h] [rbp-8Ch]
  int *v54; // [rsp+78h] [rbp-88h]
  __int64 v55; // [rsp+80h] [rbp-80h]
  _QWORD *v56; // [rsp+88h] [rbp-78h]
  __int128 v57; // [rsp+90h] [rbp-70h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-60h]
  __int128 Parameter; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-48h]
  __int128 v61; // [rsp+C0h] [rbp-40h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v63; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v64[128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v65[128]; // [rsp+180h] [rbp+80h] BYREF

  v54 = a2;
  v3 = a2;
  v50 = 0;
  v4 = 0;
  v47 = a3;
  v5 = a1;
  v56 = a1;
  while ( 1 )
  {
    v6 = (_QWORD *)*v5;
    if ( !*v5 )
      break;
    *(_QWORD *)&v57 = 0LL;
    *((_QWORD *)&v57 + 1) = &v57;
    v7 = *(_DWORD *)(v6[1] + 208LL);
    v53 = v7;
    while ( !v3[4933] || *(_DWORD *)(v6[1] + 208LL) == v7 )
    {
      v8 = *(_QWORD *)(v6[26] + 8LL);
      *((_BYTE *)v6 + 177) &= ~0x40u;
      v9 = (_QWORD *)*v5;
      v55 = v8;
      if ( v9 )
      {
        *v5 = *v9;
        *v9 = 0LL;
        if ( (_QWORD *)v5[1] == v9 )
          v5[1] = v5;
      }
      if ( !a3 )
        goto LABEL_31;
      v10 = *((_BYTE *)v6 + 88);
      v11 = v6[27];
      v12 = *((_DWORD *)v6 + 47);
      v13 = *((unsigned __int16 *)v6 + 30);
      v14 = *((_BYTE *)v3 + 19728) != 0 ? 0xFFFF : 1500;
      v58 = v11;
      v49 = v14;
      v15 = v3;
      v16 = v6[1];
      v48 = 0;
      v17 = (v10 & 4) != 0;
      v52 = &Ipv4Global != v15 ? 0x29 : 0;
      if ( KeGetCurrentIrql() == 2 )
      {
        v18 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v19 = *v18;
        if ( !*v18 )
        {
          *v18 = 3;
          v20 = v18 + 2;
          *(_OWORD *)(v18 + 14) = 0LL;
          *(_OWORD *)(v18 + 18) = 0LL;
          *(_OWORD *)(v18 + 22) = 0LL;
          *(_OWORD *)(v18 + 2) = 0LL;
          *(_OWORD *)(v18 + 6) = 0LL;
          *(_OWORD *)(v18 + 10) = 0LL;
          v18[26] = 1;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          goto LABEL_12;
        }
        switch ( v19 )
        {
          case 1:
            memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
            KeQueryDpcWatchdogInformation(&WatchdogInformation);
            DpcTimeCount = WatchdogInformation.DpcTimeCount;
            v20 = v18 + 20;
            goto LABEL_12;
          case 2:
            DpcTimeCount = MEMORY[0xFFFFF78000000008];
            v20 = v18 + 16;
LABEL_12:
            *((_QWORD *)v20 + 4) = DpcTimeCount;
            break;
          case 3:
            ++v18[26];
            DpcTimeCount = MEMORY[0xFFFFF78000000008];
            v20 = v18 + 2;
            goto LABEL_12;
        }
        LODWORD(v11) = v58;
        v48 = 1;
      }
      v22 = (_DWORD)v6 + 224;
      if ( v54 == &Ipv4Global )
        v23 = ShimIpPacketOutV4(v11, v22, v55, 0, v13, v12, v49, 1, v16);
      else
        v23 = ShimIpPacketOutV6(v11, v22, v55, 0, v13, v12, v49, 1, v16);
      v24 = v23;
      v25 = (_QWORD *)WfpNblInfoGet(v16);
      if ( v25 )
      {
        if ( v25 != MmBadPointer )
        {
          v26 = v25[3];
          if ( v26 )
          {
            if ( !(unsigned int)IPSecIsPacketContextOutbound(v25[3]) )
            {
              IPSecCleanupInboundPacketState(v16);
              goto LABEL_19;
            }
            v35 = *(_QWORD *)(v26 + 504);
            if ( v35 )
            {
              IPSecUnPendPacket(0LL, v35, 0LL);
              *(_QWORD *)(v26 + 504) = 0LL;
            }
            if ( !(unsigned int)IPSecIsInboundContextTunnel(v26) || v24 )
            {
              v38 = v16;
LABEL_69:
              IPSecCleanupOutboundPacketState(v38);
              goto LABEL_19;
            }
            if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
              && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v36, 0LL, 0LL) )
            {
              IPSecCleanupOutboundPacketState(v16);
              _InterlockedIncrement64(&qword_1C0214F10);
              goto LABEL_19;
            }
            IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v26);
            v38 = v16;
            if ( IsOutboundTunnelContextAllowOutboundClear )
              goto LABEL_69;
            if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v16, v49, v17) )
              v24 = IpSecOutboundPktTunnelProcessingCommon(v52, v17, v16, 0LL);
          }
        }
      }
LABEL_19:
      if ( v16 )
        *(_DWORD *)(v16 + 136) &= ~0x800000u;
      if ( v48 )
      {
        v27 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v28 = *v27;
        if ( *v27 == 1 )
        {
          memset(&v63, 0, sizeof(v63));
          KeQueryDpcWatchdogInformation(&v63);
          v29 = v63.DpcTimeCount;
          v30 = v27 + 30;
          v31 = v27 + 28;
        }
        else if ( v28 == 2 )
        {
          v30 = v27 + 26;
          v31 = v27 + 24;
          v29 = MEMORY[0xFFFFF78000000008];
        }
        else
        {
          if ( v28 != 3 )
            goto LABEL_29;
          --v27[26];
          v29 = MEMORY[0xFFFFF78000000008];
          if ( !v27[26] )
            *v27 = 0;
          v30 = v27 + 12;
          v31 = v27 + 10;
        }
        *v30 += v29 - *v31;
      }
LABEL_29:
      if ( v24 < 1 )
      {
        v3 = v54;
        v8 = v55;
        v4 = v50;
LABEL_31:
        if ( (byte_1C021908C & 0x40) != 0 )
        {
          memset(v64, 0, sizeof(v64));
          memset(v65, 0, sizeof(v65));
          v40 = *((_DWORD *)v6 + 8);
          if ( v40 == 6 || v40 == 17 )
          {
            v42 = *((_WORD *)v6 + 91);
            v41 = 1;
          }
          else
          {
            v41 = 0;
            v42 = 0;
          }
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            *(unsigned __int16 *)(*(_QWORD *)(v6[24] + 40LL) + 28LL),
            (unsigned int)v65,
            (_DWORD)v6 + 224,
            scopeid_unspecified.0,
            v42);
          v43 = v41 ? *((_WORD *)v6 + 90) : 0;
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            *(unsigned __int16 *)(*(_QWORD *)(v6[24] + 40LL) + 28LL),
            (unsigned int)v64,
            **(_QWORD **)(v6[27] + 16LL),
            scopeid_unspecified.0,
            v43);
          if ( (byte_1C021908C & 0x40) != 0 )
          {
            v44 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v6[24] + 40LL) + 28LL));
            McTemplateK0pqqqbr3br3q_EtwWriteTransfer(
              *(_QWORD *)(v6[26] + 8LL),
              v44,
              (_DWORD)v45,
              v6[1],
              *(_DWORD *)(*(_QWORD *)(v6[26] + 8LL) + 8LL),
              *v45,
              v44,
              (__int64)v65,
              (__int64)v64,
              *((_DWORD *)v6 + 8));
          }
        }
        v50 = ++v4;
        **((_QWORD **)&v57 + 1) = v6;
        *((_QWORD *)&v57 + 1) = v6;
        *(_QWORD *)(v6[1] + 272LL) = *(unsigned int *)(v8 + 8);
        goto LABEL_33;
      }
      if ( (unsigned int)(v24 - 1) <= 1 )
      {
        v39 = 9LL;
        *(_DWORD *)(v6[1] + 140LL) = -1073741285;
      }
      else
      {
        v39 = 257LL;
      }
      v3 = v54;
      IppLbLogAndDropPackets(v54, v6, v39, 3758113085LL, Context);
      v4 = v50;
LABEL_33:
      v5 = v56;
      v7 = v53;
      a3 = v47;
      v6 = (_QWORD *)*v56;
      if ( !*v56 )
        break;
    }
    if ( (_QWORD)v57 )
    {
      if ( v3[4933] )
      {
        v61 = v57;
        IppLbEnqueueAdaptiveOrWorkerMode(v3, &v61, v4, v7);
        v5 = v56;
        a3 = v47;
      }
      else
      {
        v51 = v57;
        Parameter = 0LL;
        v60 = 0LL;
        while ( 1 )
        {
          v5 = v56;
          a3 = v47;
          if ( !(_QWORD)v51 )
            break;
          v32 = KfRaiseIrql(2u);
          v33 = *(_QWORD *)(*((_QWORD *)v3 + 2520) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v33);
          if ( (_QWORD)v51 )
          {
            **(_QWORD **)(v33 + 16) = v51;
            *(_QWORD *)(v33 + 16) = *((_QWORD *)&v51 + 1);
          }
          *(_QWORD *)&v51 = 0LL;
          *((_QWORD *)&v51 + 1) = &v51;
          if ( !*(_BYTE *)(v33 + 28) )
          {
            *(_BYTE *)(v33 + 28) = 1;
            Parameter = v33;
            LOBYTE(v60) = v32;
            KeExpandKernelStackAndCalloutEx(
              (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
              &Parameter,
              0x4800uLL,
              0,
              *(PVOID *)(v33 + 32));
            v34 = *(_QWORD *)(v33 + 8);
            if ( v34 )
            {
              **((_QWORD **)&v51 + 1) = v34;
              *((_QWORD *)&v51 + 1) = *(_QWORD *)(v33 + 16);
            }
            *(_BYTE *)(v33 + 28) &= ~1u;
            *(_QWORD *)(v33 + 8) = 0LL;
            *(_QWORD *)(v33 + 16) = v33 + 8;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v33);
          KeLowerIrql(v32);
        }
      }
    }
  }
}
