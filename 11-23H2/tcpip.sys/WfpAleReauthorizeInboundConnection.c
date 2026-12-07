/*
 * XREFs of WfpAleReauthorizeInboundConnection
 * Callers:
 *     WfpAleReauthorizeConnection
 * Callees:
 *     InitializeEndpointContextFromParentContext
 *     WfpAleAcquireEndpoint
 *     WfpAleAuditEvent
 *     WfpAleDereferenceEndpoint
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAleReauthorizePerfCounterIncrement
 *     WfpReportError
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        __int64 SpinLock,
        __int16 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int16 a7,
        unsigned int *a8,
        __int16 a9,
        char a10,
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
        __int64 a22)
{
  int v22; // r12d
  __int64 v23; // rbx
  __int64 v25; // rdi
  __int64 v28; // r15
  char v29; // r14
  unsigned __int16 *v30; // rdx
  __int64 v31; // rcx
  bool v32; // zf
  __int64 v33; // r12
  _LIST_ENTRY *v35; // rcx
  KSPIN_LOCK *v36; // rax
  __int64 v37; // rcx
  __int16 v38; // r8
  KSPIN_LOCK *v39; // rax
  __int64 v40; // rcx
  __int16 v41; // r8
  size_t cbDest; // [rsp+20h] [rbp-150h]
  size_t cbDesta; // [rsp+20h] [rbp-150h]
  unsigned int v44; // [rsp+A8h] [rbp-C8h]
  int v45; // [rsp+F0h] [rbp-80h] BYREF
  __int64 v46; // [rsp+F8h] [rbp-78h] BYREF
  __int64 v47; // [rsp+100h] [rbp-70h] BYREF
  unsigned __int16 *v48; // [rsp+108h] [rbp-68h] BYREF
  __int128 v49; // [rsp+110h] [rbp-60h] BYREF
  __int64 v50; // [rsp+120h] [rbp-50h] BYREF
  __int64 v51; // [rsp+128h] [rbp-48h]
  int v52; // [rsp+178h] [rbp+8h] BYREF
  int v53; // [rsp+180h] [rbp+10h]
  KSPIN_LOCK *v54; // [rsp+188h] [rbp+18h]

  v54 = (KSPIN_LOCK *)a4;
  v53 = a3;
  v22 = a17;
  v23 = 0LL;
  v47 = 0LL;
  v50 = 0LL;
  LODWORD(v51) = 0;
  *(_QWORD *)&v49 = 0LL;
  DWORD2(v49) = 0;
  v25 = 0LL;
  v46 = 0LL;
  v48 = 0LL;
  v45 = 0;
  v52 = 0;
  WfpAleReauthorizePerfCounterIncrement(0, a2, a3, a17, cbDest);
  if ( a10 )
  {
    v35 = *(_LIST_ENTRY **)(SpinLock + 736);
    if ( v35 )
    {
      if ( a3 == 6 )
      {
        WfpAleAcquireEndpoint(v35, (__int64 *)&v48);
        v25 = (__int64)v48;
      }
    }
  }
  v28 = a22;
  v29 = a5;
  if ( a2 == 2 )
  {
    a5 = 44;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
      goto LABEL_26;
    }
    v30 = (unsigned __int16 *)&unk_1C01E3C74;
    LODWORD(v50) = 3;
    LODWORD(v51) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
    LODWORD(v49) = 3;
    DWORD2(v49) = _byteswap_ulong(*a8);
  }
  else
  {
    LOWORD(a5) = 46;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
    {
      goto LABEL_26;
    }
    v30 = (unsigned __int16 *)&unk_1C01E3CC6;
    LODWORD(v50) = 11;
    v31 = **(_QWORD **)(a6 + 16);
    *((_QWORD *)&v49 + 1) = a8;
    v51 = v31;
    LODWORD(v49) = 11;
  }
  v32 = (*(_DWORD *)(SpinLock + 48) & 0x200) == 0;
  v48 = v30;
  if ( !v32 )
  {
LABEL_6:
    v44 = v22;
    v33 = a6;
    v23 = WfpAlepReauthorizeInboundConnection(
            SpinLock,
            a5,
            v30,
            a2,
            v53,
            a6,
            &v50,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_DWORD ***)(a6 + 8),
            &v49,
            a9,
            a12,
            a10,
            a11,
            (__int64)v54,
            v29,
            a13,
            a14,
            a15,
            a16,
            v44,
            a18,
            a19,
            a20,
            a21,
            v25,
            v28,
            &v45,
            (unsigned __int64)&v52);
    goto LABEL_7;
  }
  v23 = InitializeEndpointContextFromParentContext(SpinLock);
  if ( !v23 )
  {
    v30 = v48;
    goto LABEL_6;
  }
LABEL_26:
  v33 = a6;
LABEL_7:
  if ( !v29 )
  {
    if ( v25 )
    {
      WfpAleDereferenceEndpoint(v25, 15);
    }
    if ( *(_DWORD *)v28 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(SpinLock) )
      {
        if ( *(_DWORD *)(SpinLock + 40) != 6 || (v36 = (KSPIN_LOCK *)SpinLock, (*(_DWORD *)(SpinLock + 48) & 0x10) != 0) )
        {
          v36 = v54;
        }
        WfpAleGetPrimarySidsFromPeerTokens(v36, &v47, &v46);
        if ( a2 == 2 )
        {
          if ( v53 != 1 )
          {
LABEL_36:
            v37 = a12;
            v38 = a9;
            goto LABEL_37;
          }
        }
        else if ( a2 != 23 || v53 != 58 )
        {
          goto LABEL_36;
        }
        v37 = a12;
        v38 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
LABEL_37:
        if ( a2 == 2 )
        {
          if ( v53 != 1 )
          {
LABEL_46:
            WfpAleAuditEvent(
              5157,
              16,
              a5,
              *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
              *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
              a2,
              v33,
              a7,
              a8,
              v38,
              *(_WORD *)(SpinLock + 40),
              *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
              v47,
              v46,
              *(_QWORD *)(v28 + 16),
              *(_DWORD *)v28,
              v45,
              v52,
              a10);
            goto LABEL_12;
          }
        }
        else if ( a2 != 23 || v53 != 58 )
        {
          goto LABEL_46;
        }
        a7 = __ROR2__(*(unsigned __int8 *)(v37 + 4), 8);
        goto LABEL_46;
      }
LABEL_12:
      if ( v23
        && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        LODWORD(cbDesta) = v23;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
          "WfpAleReauthorizeInboundConnection",
          cbDesta);
      }
      return v23;
    }
    if ( !(_BYTE)auditInformation
      || (*(_DWORD *)(SpinLock + 48) & 0x200) == 0 && InitializeEndpointContextFromParentContext(SpinLock) )
    {
      goto LABEL_12;
    }
    if ( *(_DWORD *)(SpinLock + 40) != 6 || (v39 = (KSPIN_LOCK *)SpinLock, (*(_DWORD *)(SpinLock + 48) & 0x10) != 0) )
    {
      v39 = v54;
    }
    WfpAleGetPrimarySidsFromPeerTokens(v39, &v47, &v46);
    if ( a2 == 2 )
    {
      if ( v53 != 1 )
      {
LABEL_54:
        v40 = a12;
        v41 = a9;
        goto LABEL_55;
      }
    }
    else if ( a2 != 23 || v53 != 58 )
    {
      goto LABEL_54;
    }
    v40 = a12;
    v41 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
LABEL_55:
    if ( a2 == 2 )
    {
      if ( v53 != 1 )
      {
LABEL_64:
        WfpAleAuditEvent(
          5156,
          8,
          a5,
          *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
          a2,
          v33,
          a7,
          a8,
          v41,
          *(_WORD *)(SpinLock + 40),
          *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
          v47,
          v46,
          *(_QWORD *)(v28 + 16),
          *(_DWORD *)v28,
          v45,
          v52,
          a10);
        goto LABEL_12;
      }
    }
    else if ( a2 != 23 || v53 != 58 )
    {
      goto LABEL_64;
    }
    a7 = __ROR2__(*(unsigned __int8 *)(v40 + 4), 8);
    goto LABEL_64;
  }
  if ( v23 )
  {
    WfpReportError(v23, "WfpAleReauthorizeInboundConnection");
  }
  return v23;
}
