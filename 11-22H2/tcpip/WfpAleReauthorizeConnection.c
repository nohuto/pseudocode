/*
 * XREFs of WfpAleReauthorizeConnection @ 0x1C00235D0
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     AleInspectTcpDatagram @ 0x1C0059B40 (AleInspectTcpDatagram.c)
 *     WfpAleStreamLayerChanged @ 0x1C0097F64 (WfpAleStreamLayerChanged.c)
 *     WfpIsOffloadPossibleEx @ 0x1C00B0230 (WfpIsOffloadPossibleEx.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0166FEC (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023C90 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004DCC4 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0054F48 (WfpAleReauthorizeOutboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WPP_SF_sDd @ 0x1C017C3B0 (WPP_SF_sDd_ea_1C017C3B0.c)
 */

__int64 __fastcall WfpAleReauthorizeConnection(
        _DWORD *SpinLock,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 a6,
        int a7,
        __int64 a8,
        __int16 a9,
        int a10,
        __int64 a11,
        int a12,
        int a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        __int64 a18,
        __int64 a19,
        _OWORD *a20,
        __int64 a21,
        __int64 a22)
{
  __int16 v22; // r10
  __int64 v24; // r8
  __int64 v25; // rbx
  _OWORD *v27; // r12
  PKSPIN_LOCK v28; // r14
  int v29; // eax
  bool v30; // cl
  __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // r8d
  int v34; // ebx
  int v36; // eax
  __int64 inserted; // rax
  __int64 v38; // rax
  int v39; // [rsp+20h] [rbp-120h]
  char v40; // [rsp+C0h] [rbp-80h]
  _OWORD v41[3]; // [rsp+118h] [rbp-28h] BYREF
  __int64 v42; // [rsp+148h] [rbp+8h]
  __int64 v43[2]; // [rsp+150h] [rbp+10h] BYREF
  __int128 v44; // [rsp+160h] [rbp+20h]
  __int64 v45; // [rsp+170h] [rbp+30h]

  v22 = a6;
  v24 = a5;
  v25 = a8;
  v27 = a20;
  v40 = a4;
  LODWORD(v45) = 0;
  v42 = 0LL;
  *(_OWORD *)v43 = 0LL;
  v44 = 0LL;
  memset(v41, 0, sizeof(v41));
  if ( a22 )
    *(_QWORD *)(a22 + 28) = 0LL;
  v28 = (PKSPIN_LOCK)(SpinLock + 12);
  if ( SpinLock[10] != 6 || (v36 = *(_DWORD *)v28, (*(_DWORD *)v28 & 0x10) != 0) )
  {
    if ( !a3 )
      return 0LL;
    if ( !*(_BYTE *)(a3 + 618) )
      goto LABEL_6;
    if ( (*(_DWORD *)(a3 + 48) & 0x40008000) == 0 )
      return 0LL;
LABEL_27:
    v34 = WfpReportSysErrorAsNtStatus(SpinLock, "WfpAleReauthorizeConnection", 3221225506LL);
    goto LABEL_20;
  }
  if ( (v36 & 0x8000) != 0 )
    goto LABEL_27;
  if ( (v36 & 0x20) != 0 )
    goto LABEL_31;
  if ( (v36 & 0x40000000) != 0 )
    goto LABEL_27;
  if ( (v36 & 0x100000) == 0 && (SpinLock[82] & 1) == 0 )
    return 0LL;
LABEL_31:
  if ( !a20 )
  {
    inserted = WfpAleQueryOrInsertEndpointHandle();
    a4 = v40;
    v27 = v41;
    v24 = a5;
    v22 = a6;
    *(_QWORD *)&v41[0] = inserted;
  }
LABEL_6:
  if ( (*(_DWORD *)v28 & 0x200) != 0 )
  {
LABEL_7:
    if ( SpinLock[10] != 6 || (v29 = *(_DWORD *)v28, (*(_DWORD *)v28 & 0x10) != 0) )
    {
      v29 = *(_DWORD *)(a3 + 48);
      v30 = (v29 & 0x100000) != 0 || *(_BYTE *)(a3 + 617);
      v31 = *(_QWORD *)(a3 + 96);
    }
    else
    {
      v31 = *((_QWORD *)SpinLock + 12);
      v30 = (v29 & 0x100000) != 0;
    }
    v45 = 0LL;
    *(_OWORD *)v43 = 0LL;
    LODWORD(v43[0]) = 4097;
    v44 = 0LL;
    if ( v30 )
    {
      v32 = WfpAleReauthorizeOutboundConnection(
              (PKSPIN_LOCK)SpinLock,
              a4,
              v24,
              v22,
              v25,
              a9,
              v31,
              a11,
              0LL,
              a12,
              a13,
              a14,
              a15,
              a16,
              a17,
              a18,
              a19,
              (__int64)v27,
              a21,
              (__int64)v43);
    }
    else
    {
      LOBYTE(v39) = a4;
      v32 = WfpAleReauthorizeInboundConnection(
              (PKSPIN_LOCK)SpinLock,
              v39,
              v24,
              v22,
              v25,
              a9,
              HIBYTE(v29) & 1,
              v31,
              a11,
              a12,
              a13,
              a14,
              a15,
              a16,
              a17,
              a18,
              a19,
              (__int64)v27,
              (__int64)v43);
    }
    v34 = v32;
    if ( a22 )
    {
      *(_DWORD *)(a22 + 32) = v45;
      *(_DWORD *)(a22 + 28) = HIDWORD(v44);
    }
    if ( v32 || (*(_DWORD *)v28 & 0x40000000) == 0 && (!a3 || (*(_DWORD *)(a3 + 48) & 0x40000000) == 0) )
      goto LABEL_20;
    goto LABEL_27;
  }
  v38 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock);
  v34 = v38;
  if ( !v38 )
  {
    a4 = v40;
    v24 = a5;
    v22 = a6;
    v25 = a8;
    goto LABEL_7;
  }
LABEL_20:
  if ( v34 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v33, (unsigned int)"WfpAleReauthorizeConnection", 244, v34);
  }
  return (unsigned int)v34;
}
