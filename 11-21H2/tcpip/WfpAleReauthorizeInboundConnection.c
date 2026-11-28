/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x1C000EE8C
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C000E74C (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C000EB0C (WfpAleReauthorizePerfCounterIncrement.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0014F50 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAleAcquireEndpoint @ 0x1C00A9D64 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0161464 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016296C (WfpAleAuditEvent.c)
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        char a5,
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
  __int64 v22; // rsi
  __int16 v23; // r15
  __int16 v24; // r13
  __int64 v26; // r12
  __int64 v30; // rcx
  ULONG_PTR v31; // rcx
  PKSPIN_LOCK v32; // rax
  __int64 v33; // rax
  PKSPIN_LOCK v34; // rax
  __int64 v35; // rax
  int v36; // [rsp+F0h] [rbp-80h] BYREF
  int v37; // [rsp+F4h] [rbp-7Ch] BYREF
  __int64 v38; // [rsp+F8h] [rbp-78h] BYREF
  __int64 v39; // [rsp+100h] [rbp-70h] BYREF
  void *v40; // [rsp+108h] [rbp-68h]
  __int64 v41; // [rsp+110h] [rbp-60h] BYREF
  unsigned int *v42; // [rsp+118h] [rbp-58h]
  __int64 v43; // [rsp+120h] [rbp-50h] BYREF
  __int64 v44; // [rsp+128h] [rbp-48h]
  unsigned __int16 v45; // [rsp+178h] [rbp+8h]

  v22 = 0LL;
  v23 = a7;
  v24 = a9;
  v43 = 0LL;
  LODWORD(v44) = 0;
  v26 = 0LL;
  v41 = 0LL;
  LODWORD(v42) = 0;
  v39 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  v37 = 0;
  v36 = 0;
  WfpAleReauthorizePerfCounterIncrement(0, a2, a3, a17);
  if ( a10 )
  {
    v31 = SpinLock[92];
    if ( v31 )
    {
      if ( a3 == 6 )
      {
        WfpAleAcquireEndpoint(v31);
        v26 = (__int64)v40;
      }
    }
  }
  if ( a2 == 2 )
  {
    v45 = 44;
    v22 = 0LL;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
      goto LABEL_7;
    LODWORD(v43) = 3;
    v40 = &unk_1C01D8E44;
    LODWORD(v44) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
    LODWORD(v41) = 3;
    LODWORD(v42) = _byteswap_ulong(*a8);
  }
  else
  {
    v45 = 46;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_7;
    v40 = &unk_1C01D8E96;
    LODWORD(v43) = 11;
    v30 = **(_QWORD **)(a6 + 16);
    v42 = a8;
    v44 = v30;
    LODWORD(v41) = 11;
  }
  if ( (SpinLock[6] & 0x200) != 0 || (v22 = InitializeEndpointContextFromParentContext(SpinLock)) == 0 )
    v22 = WfpAlepReauthorizeInboundConnection(
            (_DWORD)SpinLock,
            v45,
            (_DWORD)v40,
            a2,
            a3,
            a6,
            (__int64)&v43,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v41,
            a9,
            a12,
            a10,
            a11,
            a4,
            a5,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            v26,
            a22,
            (__int64)&v37,
            (__int64)&v36);
LABEL_7:
  if ( a5 )
  {
    if ( v22 )
      WfpReportError(v22, "WfpAleReauthorizeInboundConnection");
  }
  else
  {
    if ( *(_DWORD *)a22 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (SpinLock[6] & 0x200) != 0 || !InitializeEndpointContextFromParentContext(SpinLock) )
      {
        if ( *((_DWORD *)SpinLock + 10) != 6 || (v32 = SpinLock, (SpinLock[6] & 0x10) != 0) )
          v32 = (PKSPIN_LOCK)a4;
        WfpAleGetPrimarySidsFromPeerTokens(v32, &v39, &v38);
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        {
          v33 = a12;
          v24 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
        }
        else
        {
          v33 = a12;
        }
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
          v23 = __ROR2__(*(unsigned __int8 *)(v33 + 4), 8);
        WfpAleAuditEvent(
          5157,
          16,
          v45,
          *(_QWORD *)(SpinLock[60] + 16),
          *(unsigned __int16 *)(SpinLock[60] + 10),
          a2,
          a6,
          v23,
          (__int64)a8,
          v24,
          *((_WORD *)SpinLock + 20),
          *(_QWORD *)(SpinLock[60] + 32),
          v39,
          v38,
          *(_QWORD *)(a22 + 16),
          *(_DWORD *)a22,
          v37,
          v36,
          a10);
      }
    }
    else if ( (_BYTE)auditInformation
           && ((SpinLock[6] & 0x200) != 0 || !InitializeEndpointContextFromParentContext(SpinLock)) )
    {
      if ( *((_DWORD *)SpinLock + 10) != 6 || (v34 = SpinLock, (SpinLock[6] & 0x10) != 0) )
        v34 = (PKSPIN_LOCK)a4;
      WfpAleGetPrimarySidsFromPeerTokens(v34, &v39, &v38);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v35 = a12;
        v24 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
      }
      else
      {
        v35 = a12;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v23 = __ROR2__(*(unsigned __int8 *)(v35 + 4), 8);
      WfpAleAuditEvent(
        5156,
        8,
        v45,
        *(_QWORD *)(SpinLock[60] + 16),
        *(unsigned __int16 *)(SpinLock[60] + 10),
        a2,
        a6,
        v23,
        (__int64)a8,
        v24,
        *((_WORD *)SpinLock + 20),
        *(_QWORD *)(SpinLock[60] + 32),
        v39,
        v38,
        *(_QWORD *)(a22 + 16),
        *(_DWORD *)a22,
        v37,
        v36,
        a10);
    }
    if ( v22
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
        (unsigned int)"WfpAleReauthorizeInboundConnection",
        v22);
    }
  }
  return v22;
}
