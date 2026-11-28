/*
 * XREFs of WfpAleReauthorizeOutboundConnection @ 0x1C0063FD4
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C000E74C (WfpAleReauthorizeConnection.c)
 *     WfpAleHandleSendCompletion @ 0x1C015BE8C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C015CC50 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C000EB0C (WfpAleReauthorizePerfCounterIncrement.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0063324 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0156508 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C015AF0C (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0161464 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016296C (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        __int64 SpinLock,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        unsigned __int16 a7,
        unsigned int *a8,
        __int16 a9,
        _SLIST_ENTRY *a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        unsigned int *a15,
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
  unsigned __int16 *v30; // r13
  bool v31; // zf
  __int64 v32; // rdi
  int v33; // r14d
  int v34; // r13d
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int16 v39; // r10
  __int16 v40; // r8
  __int16 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rax
  __int16 v44; // r10
  int v45; // ecx
  int v46; // ecx
  unsigned __int16 v47; // [rsp+108h] [rbp-80h]
  int v48; // [rsp+10Ch] [rbp-7Ch] BYREF
  int v49; // [rsp+110h] [rbp-78h] BYREF
  __int64 v50; // [rsp+118h] [rbp-70h] BYREF
  __int64 v51; // [rsp+120h] [rbp-68h] BYREF
  _SLIST_ENTRY v52; // [rsp+128h] [rbp-60h] BYREF
  _SLIST_ENTRY v53; // [rsp+138h] [rbp-50h] BYREF
  char v54; // [rsp+180h] [rbp-8h] BYREF

  v53.Next = 0LL;
  *((_DWORD *)&v53.Next + 2) = 0;
  v52.Next = 0LL;
  *((_DWORD *)&v52.Next + 2) = 0;
  v51 = 0LL;
  v50 = 0LL;
  v49 = 0;
  v48 = 0;
  v54 = 0;
  WfpAleReauthorizePerfCounterIncrement(1, a2, a3, a17);
  v27 = a23;
  if ( a2 != 2 )
  {
    v47 = 50;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
    {
      v29 = 11;
      LODWORD(v53.Next) = 11;
      v30 = (unsigned __int16 *)&unk_1C01D8DF2;
      v36 = **(_QWORD **)(a6 + 16);
      *((_QWORD *)&v52.Next + 1) = a8;
      *((_QWORD *)&v53.Next + 1) = v36;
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
  LODWORD(v53.Next) = 3;
  v30 = (unsigned __int16 *)")";
  *((_DWORD *)&v53.Next + 2) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  *((_DWORD *)&v52.Next + 2) = _byteswap_ulong(*a8);
LABEL_4:
  v31 = (*(_DWORD *)(SpinLock + 48) & 0x200) == 0;
  LODWORD(v52.Next) = v29;
  if ( !v31 || (v32 = InitializeEndpointContextFromParentContext((char *)SpinLock)) == 0 )
    v32 = WfpAlepReauthorizeOutboundConnection(
            SpinLock,
            v47,
            v30,
            a2,
            a3,
            a6,
            &v53,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_DWORD ***)(a6 + 8),
            &v52,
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
            (_DWORD *)v27,
            &v49,
            &v48,
            &v54);
LABEL_6:
  if ( a5 )
  {
    if ( !v32 )
      return v32;
LABEL_75:
    WfpReportError(v32, (int)"WfpAleReauthorizeOutboundConnection");
    return v32;
  }
  if ( (_DWORD)v32 == 259 )
  {
    if ( *(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
    {
      if ( a4 )
        _InterlockedOr((volatile signed __int32 *)(a4 + 48), 0x8000u);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x8000u);
    }
  }
  if ( *(_DWORD *)v27 == 4097 && (*(_DWORD *)(v27 + 28) & 1) == 0 && HIBYTE(auditInformation) )
  {
    if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext((char *)SpinLock) )
    {
      if ( *(_DWORD *)(SpinLock + 40) != 6 || (v37 = SpinLock, (*(_DWORD *)(SpinLock + 48) & 0x10) != 0) )
        v37 = a4;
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
        *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
        a2,
        a6,
        v40,
        (__int64)a8,
        v39,
        *(_WORD *)(SpinLock + 40),
        *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
        v51,
        v50,
        *(_QWORD *)(v27 + 16),
        *(_DWORD *)v27,
        v49,
        v48,
        v54);
      goto LABEL_11;
    }
LABEL_10:
    v33 = a6;
    v34 = (int)a8;
    goto LABEL_11;
  }
  if ( !(_BYTE)auditInformation
    || (*(_DWORD *)(SpinLock + 48) & 0x200) == 0 && InitializeEndpointContextFromParentContext((char *)SpinLock) )
  {
    goto LABEL_10;
  }
  if ( *(_DWORD *)(SpinLock + 40) != 6 || (v42 = SpinLock, (*(_DWORD *)(SpinLock + 48) & 0x10) != 0) )
    v42 = a4;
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
    *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 16LL),
    *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
    a2,
    a6,
    v41,
    (__int64)a8,
    v44,
    *(_WORD *)(SpinLock + 40),
    *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
    v51,
    v50,
    *(_QWORD *)(v27 + 16),
    *(_DWORD *)v27,
    v49,
    v48,
    v54);
LABEL_11:
  if ( v32 )
  {
    if ( (*(_DWORD *)(v27 + 28) & 1) == 0 )
    {
      if ( *(_DWORD *)(SpinLock + 40) != 6 || (v45 = *(_DWORD *)(SpinLock + 48), (v45 & 0x10) != 0) )
      {
        if ( a4 )
        {
          v46 = *(_DWORD *)(a4 + 48);
          if ( (v46 & 0x800) == 0 && (v46 & 0x8000) == 0 )
            WfpAleCloseRemoteEndpointConnection(a4, v28);
        }
      }
      else if ( (v45 & 0x800) == 0 && (v45 & 0x8000) == 0 && a15 && a15[10] )
      {
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x800u);
        AleRequestTcpConnectionAbort(a2, v33, a7, v34, *(_DWORD *)(SpinLock + 44), a9);
      }
    }
    goto LABEL_75;
  }
  return v32;
}
