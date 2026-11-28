/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x1C0023CD0
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C0023610 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0025490 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleAcquireEndpoint @ 0x1C005A024 (WfpAleAcquireEndpoint.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C017047C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C017193C (WfpAleAuditEvent.c)
 *     WPP_SF_sd @ 0x1C017CF68 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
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
        unsigned int a17,
        int a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  unsigned int v22; // r12d
  __int64 v23; // rbx
  __int64 v25; // rdi
  int v26; // r14d
  unsigned __int16 v27; // si
  __int64 v28; // r15
  char v29; // r14
  void *v30; // rdx
  __int64 v31; // rcx
  bool v32; // zf
  __int64 v33; // r12
  ULONG_PTR v35; // rcx
  PKSPIN_LOCK v36; // rax
  __int64 v37; // rcx
  __int16 v38; // r8
  PKSPIN_LOCK v39; // rax
  __int64 v40; // rcx
  __int16 v41; // r8
  unsigned int v42; // [rsp+A8h] [rbp-C8h]
  int v43; // [rsp+F0h] [rbp-80h] BYREF
  __int64 v44; // [rsp+F8h] [rbp-78h] BYREF
  __int64 v45; // [rsp+100h] [rbp-70h] BYREF
  __int64 v46; // [rsp+108h] [rbp-68h]
  __int64 v47; // [rsp+110h] [rbp-60h] BYREF
  unsigned int *v48; // [rsp+118h] [rbp-58h]
  __int64 v49; // [rsp+120h] [rbp-50h] BYREF
  __int64 v50; // [rsp+128h] [rbp-48h]
  int v51; // [rsp+178h] [rbp+8h] BYREF
  int v52; // [rsp+180h] [rbp+10h]
  KSPIN_LOCK *v53; // [rsp+188h] [rbp+18h]

  v53 = (KSPIN_LOCK *)a4;
  v52 = a3;
  v22 = a17;
  v23 = 0LL;
  v45 = 0LL;
  v49 = 0LL;
  LODWORD(v50) = 0;
  v47 = 0LL;
  LODWORD(v48) = 0;
  v25 = 0LL;
  v44 = 0LL;
  v26 = a3;
  v46 = 0LL;
  v27 = a2;
  v43 = 0;
  v51 = 0;
  WfpAleReauthorizePerfCounterIncrement(0LL, a2, a3, a17);
  if ( a10 )
  {
    v35 = SpinLock[92];
    if ( v35 )
    {
      if ( v26 == 6 )
      {
        WfpAleAcquireEndpoint(v35);
        v25 = v46;
      }
    }
  }
  v28 = a22;
  v29 = a5;
  if ( v27 == 2 )
  {
    a5 = 44;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
      goto LABEL_24;
    v30 = &unk_1C01E3C74;
    LODWORD(v49) = 3;
    LODWORD(v50) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
    LODWORD(v47) = 3;
    LODWORD(v48) = _byteswap_ulong(*a8);
  }
  else
  {
    LOWORD(a5) = 46;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_24;
    v30 = &unk_1C01E3CC6;
    LODWORD(v49) = 11;
    v31 = **(_QWORD **)(a6 + 16);
    v48 = a8;
    v50 = v31;
    LODWORD(v47) = 11;
  }
  v32 = (SpinLock[6] & 0x200) == 0;
  v46 = (__int64)v30;
  if ( !v32 )
  {
LABEL_6:
    v42 = v22;
    v33 = a6;
    v23 = WfpAlepReauthorizeInboundConnection(
            (_DWORD)SpinLock,
            (unsigned __int16)a5,
            (_DWORD)v30,
            v27,
            v52,
            a6,
            (__int64)&v49,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v47,
            a9,
            a12,
            a10,
            a11,
            (__int64)v53,
            v29,
            a13,
            a14,
            a15,
            a16,
            v42,
            a18,
            a19,
            a20,
            a21,
            v25,
            v28,
            (__int64)&v43,
            (__int64)&v51);
    goto LABEL_7;
  }
  v23 = InitializeEndpointContextFromParentContext(SpinLock);
  if ( !v23 )
  {
    LODWORD(v30) = v46;
    goto LABEL_6;
  }
LABEL_24:
  v33 = a6;
LABEL_7:
  if ( !v29 )
  {
    if ( *(_DWORD *)v28 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (SpinLock[6] & 0x200) != 0 || !InitializeEndpointContextFromParentContext(SpinLock) )
      {
        if ( *((_DWORD *)SpinLock + 10) != 6 || (v36 = SpinLock, (SpinLock[6] & 0x10) != 0) )
          v36 = v53;
        WfpAleGetPrimarySidsFromPeerTokens(v36, &v45, &v44);
        if ( v27 == 2 )
        {
          if ( v52 != 1 )
          {
LABEL_34:
            v37 = a12;
            v38 = a9;
            goto LABEL_35;
          }
        }
        else if ( v27 != 23 || v52 != 58 )
        {
          goto LABEL_34;
        }
        v37 = a12;
        v38 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
LABEL_35:
        if ( v27 == 2 )
        {
          if ( v52 != 1 )
          {
LABEL_44:
            WfpAleAuditEvent(
              5157,
              16,
              (unsigned __int16)a5,
              *(_QWORD *)(SpinLock[60] + 16),
              *(unsigned __int16 *)(SpinLock[60] + 10),
              v27,
              v33,
              a7,
              (__int64)a8,
              v38,
              *((_WORD *)SpinLock + 20),
              *(_QWORD *)(SpinLock[60] + 32),
              v45,
              v44,
              *(_QWORD *)(v28 + 16),
              *(_DWORD *)v28,
              v43,
              v51,
              a10);
            goto LABEL_10;
          }
        }
        else if ( v27 != 23 || v52 != 58 )
        {
          goto LABEL_44;
        }
        a7 = __ROR2__(*(unsigned __int8 *)(v37 + 4), 8);
        goto LABEL_44;
      }
LABEL_10:
      if ( v23
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
          (unsigned int)"WfpAleReauthorizeInboundConnection",
          v23);
      }
      return v23;
    }
    if ( !(_BYTE)auditInformation || (SpinLock[6] & 0x200) == 0 && InitializeEndpointContextFromParentContext(SpinLock) )
      goto LABEL_10;
    if ( *((_DWORD *)SpinLock + 10) != 6 || (v39 = SpinLock, (SpinLock[6] & 0x10) != 0) )
      v39 = v53;
    WfpAleGetPrimarySidsFromPeerTokens(v39, &v45, &v44);
    if ( v27 == 2 )
    {
      if ( v52 != 1 )
      {
LABEL_52:
        v40 = a12;
        v41 = a9;
        goto LABEL_53;
      }
    }
    else if ( v27 != 23 || v52 != 58 )
    {
      goto LABEL_52;
    }
    v40 = a12;
    v41 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
LABEL_53:
    if ( v27 == 2 )
    {
      if ( v52 != 1 )
      {
LABEL_62:
        WfpAleAuditEvent(
          5156,
          8,
          (unsigned __int16)a5,
          *(_QWORD *)(SpinLock[60] + 16),
          *(unsigned __int16 *)(SpinLock[60] + 10),
          v27,
          v33,
          a7,
          (__int64)a8,
          v41,
          *((_WORD *)SpinLock + 20),
          *(_QWORD *)(SpinLock[60] + 32),
          v45,
          v44,
          *(_QWORD *)(v28 + 16),
          *(_DWORD *)v28,
          v43,
          v51,
          a10);
        goto LABEL_10;
      }
    }
    else if ( v27 != 23 || v52 != 58 )
    {
      goto LABEL_62;
    }
    a7 = __ROR2__(*(unsigned __int8 *)(v40 + 4), 8);
    goto LABEL_62;
  }
  if ( v23 )
    WfpReportError(v23, "WfpAleReauthorizeInboundConnection");
  return v23;
}
