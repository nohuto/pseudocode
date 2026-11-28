/*
 * XREFs of IPSecNlSendTunnelDatagram @ 0x1C025D378
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025080C (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C007B760 (NetioExpandKernelStackAndCallout.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C016E96C (WfpAllocFromNPagedLookasideList.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019BD6C (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C019BF50 (IPSecCleanupSendTunnelDatagramContext.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C019BFE0 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C019BFFC (IPSecGetReferenceObjectFromClientInfo.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019C1EC (IPSecSetupTunnelSendInjectionContext.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C025CDEC (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 *     IPSecSetUpSendDatagram @ 0x1C025D8E0 (IPSecSetUpSendDatagram.c)
 *     IPSecSetupSendSessionInfo @ 0x1C025DAC4 (IPSecSetupSendSessionInfo.c)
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
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v24; // r9
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  unsigned int v28; // eax
  int v29; // eax
  unsigned int v31; // [rsp+28h] [rbp-81h]
  PVOID Parameter; // [rsp+68h] [rbp-41h] BYREF
  void *v33; // [rsp+70h] [rbp-39h] BYREF
  _OWORD v34[4]; // [rsp+78h] [rbp-31h] BYREF

  Parameter = 0LL;
  v33 = 0LL;
  v11 = 0;
  v13 = WfpAllocFromNPagedLookasideList(&stru_1C021ACC0, &Parameter);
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
      v15 = WfpAllocFromNPagedLookasideList(&stru_1C021AC40, &v33);
      if ( !v15 )
      {
        v18 = (__int64 *)v33;
        v14[3] = v33;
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
            NetioReferenceNetBufferList(a2);
            *(_QWORD *)(a2 + 144) = 0LL;
            *(_QWORD *)(a2 + 208) = 0LL;
            if ( !a9 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              CurrentIrql = KeGetCurrentIrql();
              v31 = LockArray_high;
              v14 = Parameter;
              NetioExpandKernelStackAndCallout(
                gTunnelStackBlock,
                (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramExpandStack,
                Parameter,
                v24,
                v31,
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
  v25 = *(_OWORD *)(a3 + 1032);
  v34[0] = *(_OWORD *)(a3 + 1016);
  v26 = *(_OWORD *)(a3 + 1048);
  v34[1] = v25;
  v27 = *(_OWORD *)(a3 + 1064);
  v34[2] = v26;
  v34[3] = v27;
  if ( byte_1C0219170 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
  {
    v28 = WfpErrorToNtStatus(v15);
    IpsecReportPacketDropToPktMon(a2, v28, 0, 0, 0, 0LL, 0LL, 0, 0, 0, -536838130);
  }
  v29 = WfpErrorToNtStatus(v15);
  IPSecFireDiagEvent(v34, 0LL, 0LL, 0, *(_DWORD *)(a3 + 216), v29, a2);
LABEL_16:
  if ( v14 )
    IPSecCleanupSendTunnelDatagramContext(v14, v11);
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecNlSendTunnelDatagram");
  return v15;
}
