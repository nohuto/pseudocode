/*
 * XREFs of IPSecSendSideAleProcessing @ 0x1C0259308
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C025AAE8 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WPP_SF_q @ 0x1C0141178 (WPP_SF_q.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0166FEC (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C0167D7C (WfpAleUpdateEndpointSaIds.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C01A1F08 (IPSecSetAleIPSecOutboundSecIdentityState.c)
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
  unsigned __int16 v15; // r12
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
    return updated;
  v10 = *(_DWORD *)(a2 + 220);
  if ( v10 != *((_DWORD *)SpinLock + 74) )
  {
    if ( v10 != _InterlockedExchange(SpinLock + 74, v10) )
      _InterlockedOr(SpinLock + 12, 0x800000u);
    v9 = 1;
  }
  IPSecSetAleIPSecOutboundSecIdentityState(a2, (KSPIN_LOCK *)SpinLock, &v23, &v22);
  updated = WfpAleUpdateEndpointSaIds(
              (__int64)SpinLock,
              *(_QWORD *)(a2 + 320),
              *(_QWORD *)(a2 + 288),
              (_OWORD *)(a2 + 920));
  if ( updated )
    goto LABEL_23;
  if ( (SpinLock[12] & 0x100000) != 0 )
  {
    if ( (SpinLock[50] & 8) == 0 )
      return updated;
    v11 = v23 == 0;
  }
  else
  {
    if ( v23 )
      goto LABEL_14;
    v11 = v9 == 0;
  }
  if ( v11 )
    return updated;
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
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x21u,
      (__int64)&WPP_d694f9b6d50d3208b1c70e447f711d25_Traceguids,
      SpinLock);
  }
  v18 = WfpAleReauthorizeConnectionFromContext(SpinLock, v15, a3, v22, (__int64)v13, (__int64)v14, v17, v24, a5);
  if ( v18 )
  {
    updated = WfpReportSysErrorAsNtStatus(v19, (int)"WfpAleReauthorizeConnectionFromContext", v18);
LABEL_23:
    if ( updated )
      WfpReportErrorIPSec(updated, "IPSecSendSideAleProcessing", 6438LL);
  }
  return updated;
}
