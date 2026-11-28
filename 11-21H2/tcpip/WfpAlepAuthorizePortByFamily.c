/*
 * XREFs of WfpAlepAuthorizePortByFamily @ 0x1C0059250
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 *     WfpAleAuthorizePort @ 0x1C0158140 (WfpAleAuthorizePort.c)
 * Callees:
 *     WfpAleSetBoundLocalAddress @ 0x1C0002848 (WfpAleSetBoundLocalAddress.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005959C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepAuthorizePortByFamily(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  volatile signed __int32 *v12; // r15
  __int64 v13; // r13
  char v14; // r12
  __int64 v15; // rcx
  __int64 Pool2; // r14
  __int16 v17; // r8
  unsigned __int16 v18; // dx
  __int64 v19; // rcx
  int v20; // ebx
  unsigned int **v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  char v30[4]; // [rsp+A0h] [rbp-80h] BYREF
  int v31; // [rsp+A4h] [rbp-7Ch]
  int v32; // [rsp+A8h] [rbp-78h]
  __int16 v33; // [rsp+ACh] [rbp-74h]
  unsigned __int16 v34; // [rsp+AEh] [rbp-72h]
  int IsLayerEmpty; // [rsp+B0h] [rbp-70h]
  int v36; // [rsp+B4h] [rbp-6Ch]
  __int64 v37; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-60h]
  void *v39; // [rsp+C8h] [rbp-58h]
  __int64 v40; // [rsp+D0h] [rbp-50h]
  __int128 v41; // [rsp+D8h] [rbp-48h] BYREF
  __int128 v42; // [rsp+E8h] [rbp-38h]
  __int64 v43; // [rsp+F8h] [rbp-28h]
  char v44; // [rsp+188h] [rbp+68h]

  v44 = a6 & 1;
  v40 = a9;
  v34 = a4;
  v33 = a3;
  v37 = 0LL;
  LODWORD(v38) = 0;
  v30[0] = 0;
  LODWORD(v43) = 0;
  v41 = 0LL;
  v42 = 0LL;
  if ( a4 != 2 )
  {
    v12 = (volatile signed __int32 *)&unk_1C0219D74;
    LOWORD(v36) = 38;
    IsLayerEmpty = KfdIsLayerEmpty(38LL);
    if ( (_BYTE)IsLayerEmpty && *(_DWORD *)(a1 + 40) != 17 && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 )
      goto LABEL_21;
    v39 = &unk_1C01D8FD2;
    if ( a2 )
    {
      v25 = *(__int64 **)(a2 + 16);
      v14 = *(_BYTE *)(a2 + 24);
      LODWORD(v37) = 11;
      v26 = *v25;
      v27 = *(_QWORD *)(a2 + 8);
      v38 = v26;
      v28 = *(_QWORD *)(v27 + 48);
      v13 = *(_QWORD *)(v27 + 16);
      v32 = *(_DWORD *)(v28 + 20);
      v31 = *(_DWORD *)(v28 + 24);
      goto LABEL_7;
    }
    v38 = 0LL;
    LOBYTE(v13) = 0;
    v32 = 0;
    v14 = 0;
    v31 = 0;
    goto LABEL_6;
  }
  v36 = 36;
  v12 = (volatile signed __int32 *)&wfpAlePerformanceMonitorCounters;
  IsLayerEmpty = KfdIsLayerEmpty(36LL);
  if ( (_BYTE)IsLayerEmpty && *(_DWORD *)(a1 + 40) != 17 && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 )
  {
LABEL_21:
    if ( a2 )
      WfpAleSetBoundLocalAddress(a1, a2);
    *(_WORD *)(a1 + 62) = a3;
    v20 = 0;
    goto LABEL_12;
  }
  v39 = &unk_1C01D8FB0;
  if ( a2 )
  {
    v22 = *(unsigned int ***)(a2 + 16);
    v14 = *(_BYTE *)(a2 + 24);
    LODWORD(v37) = 3;
    LODWORD(v38) = _byteswap_ulong(**v22);
    v23 = *(_QWORD *)(a2 + 8);
    v24 = *(_QWORD *)(v23 + 48);
    v13 = *(_QWORD *)(v23 + 16);
    v32 = *(_DWORD *)(v24 + 20);
    v31 = *(_DWORD *)(v24 + 24);
  }
  else
  {
    LOBYTE(v13) = 0;
    v14 = 0;
    v32 = 0;
    v31 = 0;
  }
  if ( !a2 )
LABEL_6:
    _InterlockedOr((volatile signed __int32 *)(a1 + 56), 4u);
LABEL_7:
  Pool2 = ExAllocatePool2(64LL, 344LL, 1886418758LL);
  if ( Pool2 || (v29 = WfpReportSysErrorAsNtStatus(v15, "ExAllocatePool2", 3221225495LL), v20 = v29, !v29) )
  {
    *(_DWORD *)(Pool2 + 12) = 0;
    v17 = v33;
    v18 = v34;
    v19 = v40;
    *(_QWORD *)(Pool2 + 40) = a7;
    *(_QWORD *)(Pool2 + 32) = a8;
    *(_WORD *)(Pool2 + 228) = a5;
    *(_QWORD *)(Pool2 + 24) = WfpAlepAuthorizePortCompletion;
    *(_QWORD *)(Pool2 + 16) = a1;
    *(_QWORD *)(Pool2 + 216) = a2;
    *(_WORD *)(Pool2 + 224) = v17;
    *(_WORD *)(Pool2 + 226) = v18;
    *(_QWORD *)(Pool2 + 232) = v19;
    *(_QWORD *)(Pool2 + 56) = v12;
    if ( !v44 )
      *(_BYTE *)(Pool2 + 80) = 1;
    v43 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    LODWORD(v41) = 4097;
    v20 = WfpAlepAuthorizeOrClassifyPort(
            a1,
            (unsigned __int16)v36,
            v18,
            (_DWORD)v39,
            a2,
            (__int64)&v37,
            v17,
            v14,
            v13,
            v32,
            v31,
            Pool2,
            0,
            0,
            IsLayerEmpty,
            v44,
            v19,
            (__int64)v30,
            (__int64)&v41);
    if ( Pool2 )
      ExFreePoolWithTag((PVOID)Pool2, 0);
  }
  else
  {
    WfpReportError(v29, "WfpPoolAllocNonPaged");
  }
LABEL_12:
  if ( v20 < 0 )
  {
    if ( v12 )
      _InterlockedIncrement(v12);
  }
  else if ( v30[0] )
  {
    return 259;
  }
  return (unsigned int)v20;
}
