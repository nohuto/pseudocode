/*
 * XREFs of IPSecSendSideAleProcessing
 * Callers:
 *     IpSecGetSessionInformation
 * Callees:
 *     IpSecGetSecurityContext
 *     IPSecSetAleIPSecOutboundSecIdentityState
 *     WfpAleReauthorizeConnectionFromContext
 *     WfpAleUpdateEndpointSaIds
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 */

__int64 __fastcall IPSecSendSideAleProcessing(
        volatile signed __int32 *SpinLock,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 updated; // rdi
  int v9; // r14d
  __int32 v10; // ecx
  bool v11; // zf
  __int64 SecurityContext; // rax
  unsigned int *v13; // r14
  __int64 *v14; // r15
  __int16 v15; // r12
  unsigned int v16; // ecx
  __int16 v17; // si
  int v18; // eax
  __int64 v19; // rcx
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF
  int v22; // [rsp+58h] [rbp-8h] BYREF
  int v23; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+58h]

  v24 = a4;
  v23 = 0;
  v22 = 0;
  updated = 0LL;
  v9 = 0;
  if ( !a2 || !SpinLock )
  {
    return updated;
  }
  v10 = *(_DWORD *)(a2 + 220);
  if ( v10 != *((_DWORD *)SpinLock + 74) )
  {
    if ( v10 != _InterlockedExchange(SpinLock + 74, v10) )
    {
      _InterlockedOr(SpinLock + 12, 0x800000u);
    }
    v9 = 1;
  }
  IPSecSetAleIPSecOutboundSecIdentityState(a2, (KSPIN_LOCK *)SpinLock, &v23, &v22);
  updated = WfpAleUpdateEndpointSaIds(
              (__int64)SpinLock,
              *(_QWORD *)(a2 + 320),
              *(_QWORD *)(a2 + 288),
              (_OWORD *)(a2 + 920));
  if ( updated )
  {
    goto LABEL_23;
  }
  if ( (SpinLock[12] & 0x100000) != 0 )
  {
    if ( (SpinLock[50] & 8) == 0 )
    {
      return updated;
    }
    v11 = v23 == 0;
  }
  else
  {
    if ( v23 )
    {
      goto LABEL_14;
    }
    v11 = v9 == 0;
  }
  if ( v11 )
  {
    return updated;
  }
LABEL_14:
  v21 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a3);
  v13 = (unsigned int *)(SecurityContext + 12);
  if ( *(_DWORD *)(SecurityContext + 8) == 4 )
  {
    v14 = &v21;
    LODWORD(v21) = _byteswap_ulong(*(_DWORD *)(SecurityContext + 16));
    v15 = 2;
    v16 = *v13;
    v13 = (unsigned int *)&v21 + 1;
    HIDWORD(v21) = _byteswap_ulong(v16);
  }
  else
  {
    v14 = (__int64 *)(SecurityContext + 28);
    v15 = 23;
  }
  v17 = __ROR2__(*(_WORD *)(SecurityContext + 62), 8);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids, SpinLock);
  }
  v18 = WfpAleReauthorizeConnectionFromContext(
          SpinLock,
          v15,
          a3,
          v22,
          (__int64)v13,
          (unsigned int *)v14,
          v17,
          (unsigned int *)v24,
          a5);
  if ( v18 )
  {
    updated = WfpReportSysErrorAsNtStatus(v19, "WfpAleReauthorizeConnectionFromContext", v18);
LABEL_23:
    if ( updated )
    {
      WfpReportErrorIPSec(updated, "IPSecSendSideAleProcessing", 6440LL);
    }
  }
  return updated;
}
