/*
 * XREFs of WfpAleReauthorizeConnection
 * Callers:
 *     AleInspectTcpDatagram
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleReauthorizeConnectionFromContext
 *     WfpAleStreamLayerChanged
 *     WfpIsOffloadPossibleEx
 * Callees:
 *     __security_check_cookie
 *     InitializeEndpointContextFromParentContext
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sDd
 */

__int64 __fastcall WfpAleReauthorizeConnection(
        _DWORD *SpinLock,
        __int16 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 a6,
        int a7,
        unsigned int *a8,
        __int16 a9,
        int a10,
        __int64 a11,
        int a12,
        int a13,
        unsigned int *a14,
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
  unsigned int *v26; // rbx
  _OWORD *v28; // r12
  PKSPIN_LOCK v29; // r14
  int v30; // eax
  bool v31; // cl
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // rbx
  int v37; // eax
  __int64 inserted; // rax
  __int64 v39; // [rsp+20h] [rbp-120h]
  __int64 v40; // [rsp+28h] [rbp-118h]
  char v41; // [rsp+C0h] [rbp-80h]
  _OWORD v42[3]; // [rsp+118h] [rbp-28h] BYREF
  __int64 v43; // [rsp+148h] [rbp+8h]
  __int64 v44[2]; // [rsp+150h] [rbp+10h] BYREF
  __int128 v45; // [rsp+160h] [rbp+20h]
  __int64 v46; // [rsp+170h] [rbp+30h]

  v22 = a6;
  v24 = a5;
  v26 = a8;
  v28 = a20;
  v41 = a4;
  LODWORD(v46) = 0;
  v43 = 0LL;
  *(_OWORD *)v44 = 0LL;
  v45 = 0LL;
  memset(v42, 0, sizeof(v42));
  if ( a22 )
  {
    *(_QWORD *)(a22 + 28) = 0LL;
  }
  v29 = (PKSPIN_LOCK)(SpinLock + 12);
  if ( SpinLock[10] != 6 || (v37 = *(_DWORD *)v29, (*(_DWORD *)v29 & 0x10) != 0) )
  {
    if ( !a3 )
    {
      return 0LL;
    }
    if ( !*(_BYTE *)(a3 + 618) )
    {
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(a3 + 48) & 0x40008000) == 0 )
    {
      return 0LL;
    }
LABEL_27:
    LODWORD(v35) = WfpReportSysErrorAsNtStatus((__int64)SpinLock, "WfpAleReauthorizeConnection", -1073741790);
    goto LABEL_20;
  }
  if ( (v37 & 0x8000) != 0 )
  {
    goto LABEL_27;
  }
  if ( (v37 & 0x20) != 0 )
  {
    goto LABEL_31;
  }
  if ( (v37 & 0x40000000) != 0 )
  {
    goto LABEL_27;
  }
  if ( (v37 & 0x100000) == 0 && (SpinLock[82] & 1) == 0 )
  {
    return 0LL;
  }
LABEL_31:
  if ( !a20 )
  {
    inserted = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
    a4 = v41;
    v28 = v42;
    v24 = a5;
    v22 = a6;
    *(_QWORD *)&v42[0] = inserted;
  }
LABEL_6:
  if ( (*(_DWORD *)v29 & 0x200) != 0 )
  {
LABEL_7:
    if ( SpinLock[10] != 6 || (v30 = *(_DWORD *)v29, (*(_DWORD *)v29 & 0x10) != 0) )
    {
      v30 = *(_DWORD *)(a3 + 48);
      v31 = (v30 & 0x100000) != 0 || *(_BYTE *)(a3 + 617);
      v32 = *(_QWORD *)(a3 + 96);
    }
    else
    {
      v32 = *((_QWORD *)SpinLock + 12);
      v31 = (v30 & 0x100000) != 0;
    }
    v46 = 0LL;
    *(_OWORD *)v44 = 0LL;
    LODWORD(v44[0]) = 4097;
    v45 = 0LL;
    if ( v31 )
    {
      v33 = WfpAleReauthorizeOutboundConnection(
              (__int64)SpinLock,
              a2,
              a7,
              a3,
              a4,
              v24,
              v22,
              v26,
              a9,
              v32,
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
              (__int64)v28,
              a21,
              (__int64)v44);
    }
    else
    {
      LOBYTE(v39) = a4;
      v33 = WfpAleReauthorizeInboundConnection(
              (__int64)SpinLock,
              a2,
              a7,
              a3,
              v39,
              v24,
              v22,
              v26,
              a9,
              HIBYTE(v30) & 1,
              v32,
              a11,
              a12,
              a13,
              (__int64)a14,
              a15,
              a16,
              a17,
              a18,
              a19,
              (__int64)v28,
              (__int64)v44);
    }
    LODWORD(v35) = v33;
    if ( a22 )
    {
      *(_DWORD *)(a22 + 32) = v46;
      *(_DWORD *)(a22 + 28) = HIDWORD(v45);
    }
    if ( v33 || (*(_DWORD *)v29 & 0x40000000) == 0 && (!a3 || (*(_DWORD *)(a3 + 48) & 0x40000000) == 0) )
    {
      goto LABEL_20;
    }
    goto LABEL_27;
  }
  v35 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
  if ( !v35 )
  {
    a4 = v41;
    v24 = a5;
    v22 = a6;
    v26 = a8;
    goto LABEL_7;
  }
LABEL_20:
  if ( (int)v35 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v40) = v35;
    LODWORD(v39) = 5364;
    WPP_SF_sDd(WPP_GLOBAL_Control->Logger, 0x10u, v34, "WfpAleReauthorizeConnection", v39, v40);
  }
  return (unsigned int)v35;
}
