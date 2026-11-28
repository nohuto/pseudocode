/*
 * XREFs of WfpAleReauthorizeOutboundConnection @ 0x1C0054F48
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C00235D0 (WfpAleReauthorizeConnection.c)
 *     WfpAleHandleSendCompletion @ 0x1C016A48C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C016B080 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0025450 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00551FC (WfpAlepReauthorizeOutboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0165178 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0169518 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C016F80C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0170CCC (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        unsigned __int16 a7,
        unsigned int *a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15,
        int a16,
        int a17,
        int a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23)
{
  __int64 v27; // r12
  __int64 v28; // rdx
  int v29; // edx
  const char *v30; // r13
  bool v31; // zf
  __int64 v32; // rdi
  int v33; // r14d
  int v34; // r13d
  __int64 v36; // rcx
  PKSPIN_LOCK v37; // rcx
  __int64 v38; // rax
  __int16 v39; // r10
  __int16 v40; // r8
  __int16 v41; // r8
  PKSPIN_LOCK v42; // rcx
  __int64 v43; // rax
  __int16 v44; // r10
  int v45; // ecx
  int v46; // ecx
  unsigned __int16 v47; // [rsp+108h] [rbp-80h]
  int v48; // [rsp+10Ch] [rbp-7Ch] BYREF
  int v49; // [rsp+110h] [rbp-78h] BYREF
  __int64 v50; // [rsp+118h] [rbp-70h] BYREF
  __int64 v51; // [rsp+120h] [rbp-68h] BYREF
  __int64 v52; // [rsp+128h] [rbp-60h] BYREF
  unsigned int *v53; // [rsp+130h] [rbp-58h]
  __int64 v54; // [rsp+138h] [rbp-50h] BYREF
  __int64 v55; // [rsp+140h] [rbp-48h]
  char v56; // [rsp+180h] [rbp-8h] BYREF

  v54 = 0LL;
  LODWORD(v55) = 0;
  v52 = 0LL;
  LODWORD(v53) = 0;
  v51 = 0LL;
  v50 = 0LL;
  v49 = 0;
  v48 = 0;
  v56 = 0;
  WfpAleReauthorizePerfCounterIncrement(1, a2, a3, a17);
  v27 = a23;
  if ( a2 != 2 )
  {
    v47 = 50;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
    {
      v29 = 11;
      LODWORD(v54) = 11;
      v30 = (const char *)&unk_1C01E2C12;
      v36 = **(_QWORD **)(a6 + 16);
      v53 = a8;
      v55 = v36;
      goto LABEL_4;
    }
LABEL_15:
    *(_DWORD *)v27 = 4098;
    v32 = 0LL;
    goto LABEL_6;
  }
  v47 = 48;
  if ( (unsigned int)KfdIsLayerEmpty(48LL) )
    goto LABEL_15;
  v29 = 3;
  LODWORD(v54) = 3;
  v30 = ")";
  LODWORD(v55) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v53) = _byteswap_ulong(*a8);
LABEL_4:
  v31 = (SpinLock[6] & 0x200) == 0;
  LODWORD(v52) = v29;
  if ( !v31 || (v32 = InitializeEndpointContextFromParentContext(SpinLock)) == 0 )
    v32 = WfpAlepReauthorizeOutboundConnection(
            (_DWORD)SpinLock,
            v47,
            (_DWORD)v30,
            a2,
            a3,
            a6,
            (__int64)&v54,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v52,
            a9,
            a11,
            a10,
            a4,
            a5,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            a22,
            v27,
            (__int64)&v49,
            (__int64)&v48,
            (__int64)&v56);
LABEL_6:
  if ( a5 )
  {
    if ( !v32 )
      return v32;
LABEL_75:
    WfpReportError(v32, "WfpAleReauthorizeOutboundConnection");
    return v32;
  }
  if ( (_DWORD)v32 == 259 )
  {
    if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
    {
      if ( a4 )
        _InterlockedOr((volatile signed __int32 *)(a4 + 48), 0x8000u);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x8000u);
    }
  }
  if ( *(_DWORD *)v27 == 4097 && (*(_DWORD *)(v27 + 28) & 1) == 0 && HIBYTE(auditInformation) )
  {
    if ( (SpinLock[6] & 0x200) != 0 || !InitializeEndpointContextFromParentContext(SpinLock) )
    {
      if ( *((_DWORD *)SpinLock + 10) != 6 || (v37 = SpinLock, (SpinLock[6] & 0x10) != 0) )
        v37 = (PKSPIN_LOCK)a4;
      WfpAleGetPrimarySidsFromPeerTokens(v37, &v51, &v50);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v38 = a11;
        v39 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
      }
      else
      {
        v39 = a9;
        v38 = a11;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v40 = __ROR2__(*(unsigned __int8 *)(v38 + 4), 8);
      else
        v40 = a7;
      v34 = (int)a8;
      v33 = a6;
      WfpAleAuditEvent(
        5157,
        16,
        v47,
        *(_QWORD *)(SpinLock[60] + 16),
        *(unsigned __int16 *)(SpinLock[60] + 10),
        a2,
        a6,
        v40,
        (__int64)a8,
        v39,
        *((_WORD *)SpinLock + 20),
        *(_QWORD *)(SpinLock[60] + 32),
        v51,
        v50,
        *(_QWORD *)(v27 + 16),
        *(_DWORD *)v27,
        v49,
        v48,
        v56);
      goto LABEL_11;
    }
LABEL_10:
    v33 = a6;
    v34 = (int)a8;
    goto LABEL_11;
  }
  if ( !(_BYTE)auditInformation || (SpinLock[6] & 0x200) == 0 && InitializeEndpointContextFromParentContext(SpinLock) )
    goto LABEL_10;
  if ( *((_DWORD *)SpinLock + 10) != 6 || (v42 = SpinLock, (SpinLock[6] & 0x10) != 0) )
    v42 = (PKSPIN_LOCK)a4;
  WfpAleGetPrimarySidsFromPeerTokens(v42, &v51, &v50);
  if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
  {
    v43 = a11;
    v44 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
  }
  else
  {
    v44 = a9;
    v43 = a11;
  }
  if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    v41 = __ROR2__(*(unsigned __int8 *)(v43 + 4), 8);
  else
    v41 = a7;
  v34 = (int)a8;
  v33 = a6;
  WfpAleAuditEvent(
    5156,
    8,
    v47,
    *(_QWORD *)(SpinLock[60] + 16),
    *(unsigned __int16 *)(SpinLock[60] + 10),
    a2,
    a6,
    v41,
    (__int64)a8,
    v44,
    *((_WORD *)SpinLock + 20),
    *(_QWORD *)(SpinLock[60] + 32),
    v51,
    v50,
    *(_QWORD *)(v27 + 16),
    *(_DWORD *)v27,
    v49,
    v48,
    v56);
LABEL_11:
  if ( v32 )
  {
    if ( (*(_DWORD *)(v27 + 28) & 1) == 0 )
    {
      if ( *((_DWORD *)SpinLock + 10) != 6 || (v45 = *((_DWORD *)SpinLock + 12), (v45 & 0x10) != 0) )
      {
        if ( a4 )
        {
          v46 = *(_DWORD *)(a4 + 48);
          if ( (v46 & 0x800) == 0 && (v46 & 0x8000) == 0 )
            WfpAleCloseRemoteEndpointConnection(a4, v28);
        }
      }
      else if ( (v45 & 0x800) == 0 && (v45 & 0x8000) == 0 && a15 && *(_DWORD *)(a15 + 40) )
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x800u);
        AleRequestTcpConnectionAbort(a2, v33, a7, v34, *((_DWORD *)SpinLock + 11), a9);
      }
    }
    goto LABEL_75;
  }
  return v32;
}
