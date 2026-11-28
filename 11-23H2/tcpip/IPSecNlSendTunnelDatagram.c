/*
 * XREFs of IPSecNlSendTunnelDatagram @ 0x1C0268644
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025BE30 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C0085F80 (NetioExpandKernelStackAndCallout.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C00DF4C6 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C017CD30 (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecFireDiagEvent @ 0x1C01A83FC (IPSecFireDiagEvent.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C01A9F20 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C01AA12C (IPSecCleanupSendTunnelDatagramContext.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C01AA2C4 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C01AA2E0 (IPSecGetReferenceObjectFromClientInfo.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01AA70C (IPSecSetupTunnelSendInjectionContext.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AB4A8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C02683CC (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 *     IPSecSetUpSendDatagram @ 0x1C0268BB8 (IPSecSetUpSendDatagram.c)
 *     IPSecSetupSendSessionInfo @ 0x1C0268D9C (IPSecSetupSendSessionInfo.c)
 */

__int64 __fastcall IPSecNlSendTunnelDatagram(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        int a9)
{
  int v11; // r12d
  __int64 v13; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rdi
  volatile signed __int32 *ReferenceObjectFromClientInfo; // rax
  __int64 v17; // rcx
  __int64 *v18; // r13
  __int64 v19; // rcx
  _DWORD *SecurityContext; // rax
  _DWORD *v21; // rax
  __int64 v22; // rdx
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v25; // r9
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  unsigned int v29; // eax
  int v30; // eax
  unsigned int v32; // [rsp+28h] [rbp-81h]
  PVOID Parameter; // [rsp+68h] [rbp-41h] BYREF
  void *v34; // [rsp+70h] [rbp-39h] BYREF
  _OWORD v35[4]; // [rsp+78h] [rbp-31h] BYREF

  Parameter = 0LL;
  v34 = 0LL;
  v11 = 0;
  v13 = WfpAllocFromNPagedLookasideList(&stru_1C0224E00, &Parameter);
  v14 = Parameter;
  v15 = v13;
  if ( !v13 )
  {
    memset(Parameter, 0, 0x170uLL);
    v14[2] = 0LL;
    ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(a1, a6);
    if ( RoReferenceEx(ReferenceObjectFromClientInfo) )
    {
      v14[1] = v17;
      v11 = 1;
      v14[2] = IPSecGetProviderContextFromClientInfo(a1, *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0);
      v15 = WfpAllocFromNPagedLookasideList(&stru_1C0224D80, &v34);
      if ( !v15 )
      {
        v18 = (__int64 *)v34;
        v14[3] = v34;
        v15 = IPSecSetupSendSessionInfo(
                *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0,
                v14[2],
                a8,
                a3,
                a2,
                (__int64)(v14 + 18),
                v18);
        if ( !v15 )
        {
          IPSecSetUpSendDatagram(a2, 0, a5, a6, v18[6], a3, a9, (__int64)(v14 + 10), v14 + 20, (__int64)(v14 + 4));
          IPSecCalculateIPHeaderChecksumBeforeTunneling(v19, a6, v14[2], a2);
          *(_DWORD *)(a2 + 140) = 0;
          v15 = IPSecSetupTunnelSendInjectionContext(a3, *(_QWORD *)(a3 + 208), a4, a2, a9);
          if ( !v15 )
          {
            SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
            *SecurityContext |= 0x80u;
            v21 = (_DWORD *)IpSecGetSecurityContext(a2);
            *v21 |= 0x40000u;
            NetioReferenceNetBufferList(a2, v22);
            *(_QWORD *)(a2 + 144) = 0LL;
            *(_QWORD *)(a2 + 208) = 0LL;
            if ( !a9 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              CurrentIrql = KeGetCurrentIrql();
              v32 = LockArray_high;
              v14 = Parameter;
              NetioExpandKernelStackAndCallout(
                gTunnelStackBlock,
                (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramExpandStack,
                Parameter,
                v25,
                v32,
                CurrentIrql);
              goto LABEL_16;
            }
            v15 = IPSecAddSendDatagramToTunnelPacketQueue(v14);
            if ( !v15 )
            {
              v14 = 0LL;
              goto LABEL_16;
            }
          }
        }
      }
    }
    else
    {
      v15 = WfpReportAppErrorAsNtStatus(v17, (int)"IPSecNlSendTunnelDatagram", -1073741823);
      if ( !v15 )
        goto LABEL_16;
    }
  }
  v26 = *(_OWORD *)(a3 + 1080);
  v35[0] = *(_OWORD *)(a3 + 1064);
  v27 = *(_OWORD *)(a3 + 1096);
  v35[1] = v26;
  v28 = *(_OWORD *)(a3 + 1112);
  v35[2] = v27;
  v35[3] = v28;
  if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
  {
    v29 = WfpErrorToNtStatus(v15);
    IpsecReportPacketDropToPktMon(a2, v29, 0, 0, 0, 0LL, 0LL, 0, 0, 0, -536838130);
  }
  v30 = WfpErrorToNtStatus(v15);
  IPSecFireDiagEvent(v35, 0LL, 0LL, 0, *(_DWORD *)(a3 + 216), v30, a2);
LABEL_16:
  if ( v14 )
    IPSecCleanupSendTunnelDatagramContext(v14, v11);
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecNlSendTunnelDatagram", 618LL);
  return v15;
}
