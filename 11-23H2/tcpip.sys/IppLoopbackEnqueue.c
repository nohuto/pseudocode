/*
 * XREFs of IppLoopbackEnqueue
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppDispatchSendPacketHelper
 *     IppFragmentPackets
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppLbEnqueueAdaptiveOrWorkerMode
 *     IppLbLogAndDropPackets
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecIsInboundContextTunnel
 *     IPSecIsOutboundTunnelContextAllowOutboundClear
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled
 *     IPsecIsOutPktGoingToBeFragmented
 *     IPSecIsPacketContextOutbound
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     IPSecUnPendPacket
 *     McTemplateK0pqqqbr3br3q_EtwWriteTransfer
 *     memset
 *     ShimIpPacketOutV4
 *     ShimIpPacketOutV6
 *     SOCKADDR_SIZE
 */

void __fastcall IppLoopbackEnqueue(_QWORD *a1, int *a2, char a3)
{
  int *v3; // r14
  int v4; // r13d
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
  NET_BUFFER_LIST *v17; // rsi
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
  ULONG LowPart; // eax
  _DWORD *v30; // rcx
  _DWORD *v31; // rdi
  _QWORD *v32; // rsi
  void *v33; // r15
  KIRQL v34; // si
  unsigned __int64 v35; // rbx
  _QWORD *v36; // rdi
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // rdx
  _DWORD *v40; // rcx
  __int64 v41; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v43; // rcx
  int v44; // r8d
  int v45; // eax
  char v46; // di
  USHORT v47; // dx
  USHORT v48; // dx
  UCHAR v49; // al
  __int64 v50; // rcx
  _DWORD *v51; // r8
  int Context; // [rsp+20h] [rbp-E0h]
  PVOID Contexta; // [rsp+20h] [rbp-E0h]
  PVOID Contextb; // [rsp+20h] [rbp-E0h]
  __int64 v55; // [rsp+28h] [rbp-D8h]
  __int64 v56; // [rsp+30h] [rbp-D0h]
  __int64 v57; // [rsp+48h] [rbp-B8h]
  char v59; // [rsp+51h] [rbp-AFh]
  int v60; // [rsp+54h] [rbp-ACh]
  unsigned int v61; // [rsp+58h] [rbp-A8h]
  __int128 v62; // [rsp+60h] [rbp-A0h] BYREF
  int v63; // [rsp+70h] [rbp-90h]
  unsigned int v64; // [rsp+74h] [rbp-8Ch]
  int *v65; // [rsp+78h] [rbp-88h]
  void *addr; // [rsp+80h] [rbp-80h]
  _QWORD *v67; // [rsp+88h] [rbp-78h]
  __int128 v68; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-60h]
  _QWORD *v70; // [rsp+A8h] [rbp-58h]
  __int128 Parameter; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v72; // [rsp+C0h] [rbp-40h]
  __int128 v73; // [rsp+D0h] [rbp-30h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+E0h] [rbp-20h] BYREF
  _KDPC_WATCHDOG_INFORMATION v75; // [rsp+F8h] [rbp-8h] BYREF
  sockaddr v76[8]; // [rsp+110h] [rbp+10h] BYREF
  sockaddr a[8]; // [rsp+190h] [rbp+90h] BYREF

  v65 = a2;
  v3 = a2;
  v60 = 0;
  v4 = 0;
  v5 = a3;
  v67 = a1;
  v6 = a1;
  while ( 1 )
  {
    v7 = (_QWORD *)*v6;
    if ( !*v6 )
    {
      break;
    }
    *(_QWORD *)&v68 = 0LL;
    *((_QWORD *)&v68 + 1) = &v68;
    v8 = *(_DWORD *)(v7[1] + 208LL);
    v64 = v8;
    while ( !v3[4933] || *(_DWORD *)(v7[1] + 208LL) == v8 )
    {
      v9 = *(_QWORD *)(v7[26] + 8LL);
      *((_BYTE *)v7 + 177) &= ~0x40u;
      v10 = (_QWORD *)*v6;
      v69 = v9;
      if ( v10 )
      {
        *v6 = *v10;
        *v10 = 0LL;
        if ( (_QWORD *)v6[1] == v10 )
        {
          v6[1] = v6;
        }
      }
      if ( !v5 )
      {
        v32 = v7 + 1;
        v33 = v7 + 28;
LABEL_31:
        if ( (unk_1C022270C & 0x40) != 0 )
        {
          memset(v76, 0, sizeof(v76));
          memset(a, 0, sizeof(a));
          v45 = *((_DWORD *)v7 + 8);
          if ( v45 == 6 || v45 == 17 )
          {
            v47 = *((_WORD *)v7 + 91);
            v46 = 1;
          }
          else
          {
            v46 = 0;
            v47 = 0;
          }
          INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(v7[24] + 40LL) + 28LL), a, v33, scopeid_unspecified, v47);
          v48 = v46 ? *((_WORD *)v7 + 90) : 0;
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(v7[24] + 40LL) + 28LL),
            v76,
            **(const void ***)(v7[27] + 16LL),
            scopeid_unspecified,
            v48);
          if ( (unk_1C022270C & 0x40) != 0 )
          {
            v49 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v7[24] + 40LL) + 28LL));
            v50 = *(_QWORD *)(v7[26] + 8LL);
            LODWORD(v57) = *((_DWORD *)v7 + 8);
            LODWORD(v56) = v49;
            LODWORD(v55) = *v51;
            LODWORD(Contextb) = *(_DWORD *)(v50 + 8);
            McTemplateK0pqqqbr3br3q_EtwWriteTransfer(v50, v49, (__int64)v51, *v32, Contextb, v55, v56, a, v76, v57);
          }
        }
        v60 = ++v4;
        **((_QWORD **)&v68 + 1) = v7;
        *((_QWORD *)&v68 + 1) = v7;
        *(_QWORD *)(*v32 + 272LL) = *(unsigned int *)(v9 + 8);
        goto LABEL_33;
      }
      v11 = *((_DWORD *)v7 + 47);
      v12 = *((unsigned __int16 *)v7 + 30);
      v13 = v3;
      v14 = v7[27];
      v59 = 0;
      v15 = *((_BYTE *)v3 + 19729) != 0 ? 0xFFFF : 1500;
      v61 = v15;
      v16 = (v7[11] & 4) != 0;
      v63 = &Ipv4Global != v13 ? 0x29 : 0;
      v17 = (NET_BUFFER_LIST *)v7[1];
      v70 = v7 + 1;
      addr = v7 + 28;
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
          DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
            DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            v21 = v19 + 2;
            goto LABEL_12;
          }
        }
        else
        {
          DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v21 = v19 + 16;
LABEL_12:
          *((_QWORD *)v21 + 4) = DpcTimeCount;
        }
        v15 = v61;
        v59 = 1;
      }
      Context = v12;
      v9 = v69;
      if ( v65 == &Ipv4Global )
      {
        v23 = ShimIpPacketOutV4(v14, (unsigned int *)addr, v69, 0, Context, v11, v15, 1, (__int64)v17);
      }
      else
      {
        v23 = ShimIpPacketOutV6(v14, (__int64)addr, v69, 0, Context, v11, v15, 1, (__int64)v17);
      }
      v24 = v23;
      v25 = (_QWORD *)WfpNblInfoGet((__int64)v17);
      if ( v25 )
      {
        if ( v25 != MmBadPointer )
        {
          v26 = v25[3];
          if ( v26 )
          {
            if ( !(unsigned int)IPSecIsPacketContextOutbound((_DWORD *)v25[3]) )
            {
              IPSecCleanupInboundPacketState((__int64)v17);
              goto LABEL_19;
            }
            v39 = *(_QWORD *)(v26 + 504);
            if ( v39 )
            {
              IPSecUnPendPacket(0, v39, 0LL);
              *(_QWORD *)(v26 + 504) = 0LL;
            }
            if ( !(unsigned int)IPSecIsInboundContextTunnel((_DWORD *)v26) || v24 )
            {
              v43 = (__int64)v17;
LABEL_70:
              IPSecCleanupOutboundPacketState(v43);
              goto LABEL_19;
            }
            if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled(v40)
              && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v41, 0LL, 0LL) )
            {
              IPSecCleanupOutboundPacketState((__int64)v17);
              _InterlockedIncrement64(&qword_1C021E630);
              goto LABEL_19;
            }
            IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear((_DWORD *)v26);
            v43 = (__int64)v17;
            if ( IsOutboundTunnelContextAllowOutboundClear )
            {
              goto LABEL_70;
            }
            if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented((__int64)v17, v61, v16) )
            {
              v24 = IpSecOutboundPktTunnelProcessingCommon(v63, v16, v17, 0);
            }
          }
        }
      }
LABEL_19:
      if ( v17 )
      {
        v17->Flags &= ~0x800000u;
      }
      if ( v59 )
      {
        v27 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v28 = *v27;
        switch ( **v27 )
        {
          case 1:
            memset(&v75, 0, sizeof(v75));
            KeQueryDpcWatchdogInformation(&v75);
            LowPart = v75.DpcTimeCount;
            v30 = v28 + 30;
            v31 = v28 + 28;
            break;
          case 2:
            v30 = v28 + 26;
            v31 = v28 + 24;
            LowPart = SharedUserData.InterruptTime.LowPart;
            break;
          case 3:
            --v28[26];
            LowPart = SharedUserData.InterruptTime.LowPart;
            if ( !v28[26] )
            {
              *v28 = 0;
            }
            v30 = v28 + 12;
            v31 = v28 + 10;
            break;
          default:
            goto LABEL_29;
        }
        *v30 += LowPart - *v31;
      }
LABEL_29:
      if ( v24 < 1 )
      {
        v3 = v65;
        v32 = v70;
        v33 = addr;
        v4 = v60;
        goto LABEL_31;
      }
      if ( (unsigned int)(v24 - 1) <= 1 )
      {
        v44 = 9;
        *(_DWORD *)(*v70 + 140LL) = -1073741285;
      }
      else
      {
        v44 = 257;
      }
      v3 = v65;
      IppLbLogAndDropPackets((int)v65, v7, v44, -536854211, (__int64)Contexta);
      v4 = v60;
LABEL_33:
      v6 = v67;
      v8 = v64;
      v5 = a3;
      v7 = (_QWORD *)*v67;
      if ( !*v67 )
      {
        break;
      }
    }
    if ( (_QWORD)v68 )
    {
      if ( v3[4933] )
      {
        v73 = v68;
        IppLbEnqueueAdaptiveOrWorkerMode((__int64)v3, (__int64)&v73, v4, v8);
        v6 = v67;
        v5 = a3;
      }
      else
      {
        v62 = v68;
        Parameter = 0LL;
        v72 = 0LL;
        while ( 1 )
        {
          v6 = v67;
          v5 = a3;
          if ( !(_QWORD)v62 )
          {
            break;
          }
          v34 = KfRaiseIrql(2u);
          v35 = *(_QWORD *)(*((_QWORD *)v3 + 2520) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v35);
          v36 = (_QWORD *)(v35 + 8);
          if ( (_QWORD)v62 )
          {
            **(_QWORD **)(v35 + 16) = v62;
            *(_QWORD *)(v35 + 16) = *((_QWORD *)&v62 + 1);
          }
          *(_QWORD *)&v62 = 0LL;
          *((_QWORD *)&v62 + 1) = &v62;
          if ( !*(_BYTE *)(v35 + 28) )
          {
            *(_BYTE *)(v35 + 28) = 1;
            Parameter = v35;
            LOBYTE(v72) = v34;
            KeExpandKernelStackAndCalloutEx(
              (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
              &Parameter,
              0x4800uLL,
              0,
              *(PVOID *)(v35 + 32));
            if ( *v36 )
            {
              **((_QWORD **)&v62 + 1) = *v36;
              *((_QWORD *)&v62 + 1) = *(_QWORD *)(v35 + 16);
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
