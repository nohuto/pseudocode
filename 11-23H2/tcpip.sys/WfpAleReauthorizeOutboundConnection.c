/*
 * XREFs of WfpAleReauthorizeOutboundConnection
 * Callers:
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpAleReauthorizeConnection
 * Callees:
 *     AleRequestTcpConnectionAbort
 *     InitializeEndpointContextFromParentContext
 *     WfpAleAuditEvent
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAleReauthorizePerfCounterIncrement
 *     WfpReportError
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        __int64 SpinLock,
        __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 a7,
        unsigned int *a8,
        __int16 a9,
        __int64 a10,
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
  int v28; // edx
  unsigned __int16 *v29; // r13
  bool v30; // zf
  __int64 v31; // rdi
  __int64 v32; // r14
  unsigned int *v33; // r13
  __int64 v35; // rcx
  KSPIN_LOCK *v36; // rcx
  __int64 v37; // rax
  __int16 v38; // r10
  __int16 v39; // r8
  __int16 v40; // r8
  KSPIN_LOCK *v41; // rcx
  __int64 v42; // rax
  __int16 v43; // r10
  int v44; // ecx
  int v45; // ecx
  size_t cbDest; // [rsp+28h] [rbp-160h]
  __int16 v47; // [rsp+108h] [rbp-80h]
  int v48; // [rsp+10Ch] [rbp-7Ch] BYREF
  int v49; // [rsp+110h] [rbp-78h] BYREF
  __int64 v50; // [rsp+118h] [rbp-70h] BYREF
  __int64 v51; // [rsp+120h] [rbp-68h] BYREF
  __int64 v52; // [rsp+128h] [rbp-60h] BYREF
  unsigned int *v53; // [rsp+130h] [rbp-58h]
  __int128 v54; // [rsp+138h] [rbp-50h] BYREF
  char v55; // [rsp+180h] [rbp-8h] BYREF

  *(_QWORD *)&v54 = 0LL;
  DWORD2(v54) = 0;
  v52 = 0LL;
  LODWORD(v53) = 0;
  v51 = 0LL;
  v50 = 0LL;
  v49 = 0;
  v48 = 0;
  v55 = 0;
  WfpAleReauthorizePerfCounterIncrement(1, a2, a3, a17, cbDest);
  v27 = a23;
  if ( a2 != 2 )
  {
    v47 = 50;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
    {
      v28 = 11;
      LODWORD(v54) = 11;
      v29 = (unsigned __int16 *)&unk_1C01E3C22;
      v35 = **(_QWORD **)(a6 + 16);
      v53 = a8;
      *((_QWORD *)&v54 + 1) = v35;
      goto LABEL_4;
    }
LABEL_15:
    *(_DWORD *)v27 = 4098;
    v31 = 0LL;
    goto LABEL_6;
  }
  v47 = 48;
  if ( (unsigned int)KfdIsLayerEmpty(48LL) )
  {
    goto LABEL_15;
  }
  v28 = 3;
  LODWORD(v54) = 3;
  v29 = (unsigned __int16 *)")";
  DWORD2(v54) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v53) = _byteswap_ulong(*a8);
LABEL_4:
  v30 = (*(_DWORD *)(SpinLock + 48) & 0x200) == 0;
  LODWORD(v52) = v28;
  if ( !v30 || (v31 = InitializeEndpointContextFromParentContext(SpinLock)) == 0 )
  {
    v31 = WfpAlepReauthorizeOutboundConnection(
            SpinLock,
            v47,
            v29,
            a2,
            a3,
            a6,
            &v54,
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
            &v55);
  }
LABEL_6:
  if ( a5 )
  {
    if ( !v31 )
    {
      return v31;
    }
LABEL_75:
    WfpReportError(v31, "WfpAleReauthorizeOutboundConnection");
    return v31;
  }
  if ( (_DWORD)v31 == 259 )
  {
    if ( *(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
    {
      if ( a4 )
      {
        _InterlockedOr((volatile signed __int32 *)(a4 + 48), 0x8000u);
      }
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x8000u);
    }
  }
  if ( *(_DWORD *)v27 == 4097 && (*(_DWORD *)(v27 + 28) & 1) == 0 && HIBYTE(auditInformation) )
  {
    if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(SpinLock) )
    {
      if ( *(_DWORD *)(SpinLock + 40) != 6 || (v36 = (KSPIN_LOCK *)SpinLock, (*(_DWORD *)(SpinLock + 48) & 0x10) != 0) )
      {
        v36 = (KSPIN_LOCK *)a4;
      }
      WfpAleGetPrimarySidsFromPeerTokens(v36, &v51, &v50);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v37 = a11;
        v38 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
      }
      else
      {
        v38 = a9;
        v37 = a11;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v39 = __ROR2__(*(unsigned __int8 *)(v37 + 4), 8);
      }
      else
      {
        v39 = a7;
      }
      v33 = a8;
      v32 = a6;
      WfpAleAuditEvent(
        5157,
        16,
        v47,
        *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
        a2,
        a6,
        v39,
        a8,
        v38,
        *(_WORD *)(SpinLock + 40),
        *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
        v51,
        v50,
        *(_QWORD *)(v27 + 16),
        *(_DWORD *)v27,
        v49,
        v48,
        v55);
      goto LABEL_11;
    }
LABEL_10:
    v32 = a6;
    v33 = a8;
    goto LABEL_11;
  }
  if ( !(_BYTE)auditInformation
    || (*(_DWORD *)(SpinLock + 48) & 0x200) == 0 && InitializeEndpointContextFromParentContext(SpinLock) )
  {
    goto LABEL_10;
  }
  if ( *(_DWORD *)(SpinLock + 40) != 6 || (v41 = (KSPIN_LOCK *)SpinLock, (*(_DWORD *)(SpinLock + 48) & 0x10) != 0) )
  {
    v41 = (KSPIN_LOCK *)a4;
  }
  WfpAleGetPrimarySidsFromPeerTokens(v41, &v51, &v50);
  if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
  {
    v42 = a11;
    v43 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
  }
  else
  {
    v43 = a9;
    v42 = a11;
  }
  if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
  {
    v40 = __ROR2__(*(unsigned __int8 *)(v42 + 4), 8);
  }
  else
  {
    v40 = a7;
  }
  v33 = a8;
  v32 = a6;
  WfpAleAuditEvent(
    5156,
    8,
    v47,
    *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
    *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
    a2,
    a6,
    v40,
    a8,
    v43,
    *(_WORD *)(SpinLock + 40),
    *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
    v51,
    v50,
    *(_QWORD *)(v27 + 16),
    *(_DWORD *)v27,
    v49,
    v48,
    v55);
LABEL_11:
  if ( v31 )
  {
    if ( (*(_DWORD *)(v27 + 28) & 1) == 0 )
    {
      if ( *(_DWORD *)(SpinLock + 40) != 6 || (v44 = *(_DWORD *)(SpinLock + 48), (v44 & 0x10) != 0) )
      {
        if ( a4 )
        {
          v45 = *(_DWORD *)(a4 + 48);
          if ( (v45 & 0x800) == 0 && (v45 & 0x8000) == 0 )
          {
            WfpAleCloseRemoteEndpointConnection(a4);
          }
        }
      }
      else if ( (v44 & 0x800) == 0 && (v44 & 0x8000) == 0 && a15 && a15[10] )
      {
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x800u);
        AleRequestTcpConnectionAbort(a2, v32, a7, v33, *(_DWORD *)(SpinLock + 44), a9);
      }
    }
    goto LABEL_75;
  }
  return v31;
}
