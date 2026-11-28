/*
 * XREFs of WfpAleReauthorizeConnection @ 0x1C000E74C
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000DC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpIsOffloadPossibleEx @ 0x1C002C5D0 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C00A0498 (WfpAleStreamLayerChanged.c)
 *     AleInspectTcpDatagram @ 0x1C00AD218 (AleInspectTcpDatagram.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0158848 (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpAleReauthorizeInboundConnection @ 0x1C000EE8C (WfpAleReauthorizeInboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0063FD4 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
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
  _OWORD *v23; // r15
  int v26; // ecx
  bool v27; // al
  __int64 v28; // rdx
  __int64 v29; // rax
  unsigned int v30; // ecx
  int v32; // eax
  int v33; // eax
  __int64 v34; // rax
  _OWORD v35[3]; // [rsp+118h] [rbp-28h] BYREF
  __int64 v36; // [rsp+148h] [rbp+8h]
  __int128 v37; // [rsp+150h] [rbp+10h] BYREF
  __int128 v38; // [rsp+160h] [rbp+20h]
  __int64 v39; // [rsp+170h] [rbp+30h]

  v23 = a20;
  DWORD1(v37) = 0;
  v36 = 0LL;
  memset(v35, 0, sizeof(v35));
  if ( a22 )
  {
    *(_DWORD *)(a22 + 32) = 0;
    *(_DWORD *)(a22 + 28) = 0;
  }
  if ( SpinLock[10] == 6 )
  {
    v33 = SpinLock[12];
    if ( (v33 & 0x10) == 0 )
    {
      if ( (v33 & 0x8000) == 0 )
      {
        if ( (v33 & 0x20) != 0 )
          goto LABEL_29;
        if ( (v33 & 0x40000000) == 0 )
        {
          if ( (v33 & 0x100000) != 0 || (SpinLock[82] & 1) != 0 )
          {
LABEL_29:
            if ( !a20 )
            {
              *(_QWORD *)&v35[0] = WfpAleQueryOrInsertEndpointHandle(SpinLock);
              v23 = v35;
            }
            goto LABEL_6;
          }
          return 0LL;
        }
      }
      return 3221225506LL;
    }
  }
  if ( !a3 )
    return 0LL;
  if ( *(_BYTE *)(a3 + 618) )
  {
    v32 = *(_DWORD *)(a3 + 48);
    if ( (v32 & 0x8000) == 0 && (v32 & 0x40000000) == 0 )
      return 0LL;
    return 3221225506LL;
  }
LABEL_6:
  if ( (SpinLock[12] & 0x200) != 0
    || (v34 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock), v30 = v34, !v34) )
  {
    if ( SpinLock[10] != 6 || (v26 = SpinLock[12], (v26 & 0x10) != 0) )
    {
      v26 = *(_DWORD *)(a3 + 48);
      v27 = (v26 & 0x100000) != 0 || *(_BYTE *)(a3 + 617);
      v28 = *(_QWORD *)(a3 + 96);
    }
    else
    {
      v28 = *((_QWORD *)SpinLock + 12);
      v27 = (v26 & 0x100000) != 0;
    }
    v39 = 0LL;
    v37 = 0LL;
    LODWORD(v37) = 4097;
    v38 = 0LL;
    if ( v27 )
      v29 = WfpAleReauthorizeOutboundConnection(
              (PKSPIN_LOCK)SpinLock,
              a4,
              a5,
              a6,
              a8,
              a9,
              v28,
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
              (__int64)v23,
              a21,
              (__int64)&v37);
    else
      v29 = WfpAleReauthorizeInboundConnection(
              (PKSPIN_LOCK)SpinLock,
              a4,
              a5,
              a6,
              a8,
              a9,
              HIBYTE(v26) & 1,
              v28,
              a11,
              a12,
              a13,
              a14,
              a15,
              a16,
              a17,
              a18,
              a19,
              (__int64)v23,
              (__int64)&v37);
    v30 = v29;
    if ( a22 )
    {
      *(_DWORD *)(a22 + 32) = v39;
      *(_DWORD *)(a22 + 28) = HIDWORD(v38);
    }
    if ( !v29 && ((SpinLock[12] & 0x40000000) != 0 || a3 && (*(_DWORD *)(a3 + 48) & 0x40000000) != 0) )
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleReauthorizeConnection", 3221225506LL);
  }
  return v30;
}
