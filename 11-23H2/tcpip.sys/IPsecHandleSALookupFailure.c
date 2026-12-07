/*
 * XREFs of IPsecHandleSALookupFailure
 * Callers:
 *     IpSecGetSessionInformation
 * Callees:
 *     __security_check_cookie
 *     IPsecCreatePktPendCtxt
 *     IPSecDeRefSa
 *     IPSecInitiateKeyingWhenNoSaPresent
 *     IPSecIsOutboundContextTransportNegotiateDiscover
 *     IPSecPendOrCopyPacket
 *     IPSecUpdateFlowHandleStateOnSa
 *     IPsecVerifyPerConnectionThrottle
 *     WfpErrorToNtStatus
 *     WfpGetNetBufferListCorrelationGuid
 *     WfpGetTickCount
 *     WfpNamedPoolFree
 *     WfpReportAppErrorAsNtStatus
 *     WPP_SF_q
 */

__int64 __fastcall IPsecHandleSALookupFailure(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        _DWORD *a9)
{
  int v10; // r8d
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  int v15; // esi
  __int64 v16; // rdi
  int v17; // r15d
  int v18; // eax
  int v19; // r12d
  unsigned __int8 v20; // r10
  int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // rax
  volatile signed __int32 *v27; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+48h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v30; // [rsp+58h] [rbp-28h]
  __int64 v31; // [rsp+60h] [rbp-20h]
  GUID v32; // [rsp+68h] [rbp-18h] BYREF

  v10 = 0;
  v31 = a6;
  v29 = a2;
  v30 = a9;
  v27 = 0LL;
  if ( !a5 || (v12 = 1, a4) )
  {
    v12 = 0;
  }
  if ( !a8 || (v13 = 1, a7) )
  {
    v13 = 0;
  }
  v14 = *(_DWORD *)a3;
  v15 = 0;
  v16 = *(_QWORD *)(a3 + 96);
  v28 = 0LL;
  if ( (v14 & 0x80u) == 0 )
  {
    v15 = v12;
  }
  v17 = 0;
  v18 = 0;
  v32 = 0LL;
  if ( (v14 & 0x40000) == 0 )
  {
    v18 = v13;
  }
  v19 = v18;
  if ( v18 )
  {
    if ( (v14 & 0x10000) != 0 )
    {
      v19 = 0;
    }
    else if ( (v14 & 0x20000) == 0 )
    {
      goto LABEL_31;
    }
  }
  if ( !v15 )
  {
    goto LABEL_22;
  }
  if ( !(unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3)
    || !v16
    || (v21 = *(_DWORD *)(v16 + 200), (v21 & 2) == 0) && (*(_DWORD *)(v16 + 48) & 0x100000) != 0
    || ((unsigned __int8)v21 & v20) != 0
    || (*(_DWORD *)(v16 + 52) & 0x80u) != 0 )
  {
    v15 &= -((unsigned int)IPsecVerifyPerConnectionThrottle(v16) != 0);
    goto LABEL_22;
  }
LABEL_31:
  v15 = v10;
LABEL_22:
  WfpGetNetBufferListCorrelationGuid(*a1, &v32);
  v23 = IPSecInitiateKeyingWhenNoSaPresent(a3, v31, v15, v19, v16, &v32, &v27);
  if ( v23 )
  {
    goto LABEL_51;
  }
  if ( v15 && v16 )
  {
    _InterlockedExchange64((volatile __int64 *)(v16 + 184), WfpGetTickCount());
    _InterlockedOr((volatile signed __int32 *)(v16 + 200), 2u);
    IPSecUpdateFlowHandleStateOnSa(v16, (__int64)v27);
  }
  if ( !a8 || a7 )
  {
    if ( !(unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3) )
    {
      goto LABEL_37;
    }
    if ( !v16 )
    {
      goto LABEL_37;
    }
    v24 = *(_DWORD *)(v16 + 200);
    if ( (v24 & 1) != 0 || (v24 & 4) != 0 )
    {
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( (*(_DWORD *)a3 & 0x10000) != 0 )
  {
LABEL_36:
    *v30 = 0;
    v17 = 1;
  }
LABEL_37:
  if ( !v27 )
  {
    if ( v17 )
    {
      return WfpErrorToNtStatus(v23);
    }
    v23 = WfpReportAppErrorAsNtStatus(v22, "IPsecHandleSALookupFailure", -1073741608);
    goto LABEL_50;
  }
  *(_DWORD *)(a3 + 80) = *((_DWORD *)v27 + 54);
  if ( v17 )
  {
    *(_DWORD *)a3 |= 0x2000u;
    if ( v16 )
    {
      _InterlockedOr((volatile signed __int32 *)(v16 + 200), 0x100u);
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids, *a1);
  }
  v25 = IPsecCreatePktPendCtxt(*a1, v29, &v28);
  LODWORD(v23) = v25;
  if ( !v25 )
  {
    v23 = IPSecPendOrCopyPacket(a1, &v28, v19, (__int64)v27);
    if ( !v23 )
    {
      goto LABEL_52;
    }
LABEL_50:
    if ( !v23 )
    {
      goto LABEL_52;
    }
  }
LABEL_51:
  v29 = v28;
  WfpNamedPoolFree('papI', (PVOID *)&v29);
LABEL_52:
  if ( v27 )
  {
    IPSecDeRefSa(22LL, &v27);
  }
  return WfpErrorToNtStatus(v23);
}
