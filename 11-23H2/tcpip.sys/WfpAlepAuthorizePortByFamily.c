/*
 * XREFs of WfpAlepAuthorizePortByFamily
 * Callers:
 *     TcpBindEndpointRequestInspectComplete
 *     WfpAleAuthorizePort
 * Callees:
 *     __security_check_cookie
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAleSetBoundLocalAddress
 *     WfpReportError
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAlepAuthorizePortByFamily(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  volatile signed __int32 *v12; // r15
  char v13; // r12
  __int64 v14; // r13
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rbx
  __int64 v18; // rcx
  _DWORD *Pool2; // rsi
  __int16 v20; // r8
  __int16 v21; // dx
  __int64 v22; // rcx
  unsigned int **v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  char v31[4]; // [rsp+A0h] [rbp-80h] BYREF
  int v32; // [rsp+A4h] [rbp-7Ch]
  int v33; // [rsp+A8h] [rbp-78h]
  __int16 v34; // [rsp+B8h] [rbp-68h]
  __int16 v35; // [rsp+BAh] [rbp-66h]
  int IsLayerEmpty; // [rsp+BCh] [rbp-64h]
  int v37; // [rsp+C0h] [rbp-60h]
  __int128 v38; // [rsp+C8h] [rbp-58h] BYREF
  unsigned __int16 *v39; // [rsp+D8h] [rbp-48h]
  __int64 v40; // [rsp+E0h] [rbp-40h]
  __int128 v41; // [rsp+E8h] [rbp-38h] BYREF
  __int128 v42; // [rsp+F8h] [rbp-28h]
  __int64 v43; // [rsp+108h] [rbp-18h]
  char v44; // [rsp+198h] [rbp+78h]

  v44 = a6 & 1;
  v40 = a9;
  v35 = a4;
  v34 = a3;
  *(_QWORD *)&v38 = 0LL;
  DWORD2(v38) = 0;
  v31[0] = 0;
  LODWORD(v43) = 0;
  v41 = 0LL;
  v42 = 0LL;
  if ( a4 != 2 )
  {
    v12 = (volatile signed __int32 *)&unk_1C0224094;
    LOWORD(v37) = 38;
    IsLayerEmpty = KfdIsLayerEmpty(38LL);
    if ( (_BYTE)IsLayerEmpty && *(_DWORD *)(a1 + 40) != 17 && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 )
    {
      goto LABEL_25;
    }
    v39 = (unsigned __int16 *)&unk_1C01E4022;
    if ( a2 )
    {
      v27 = *(__int64 **)(a2 + 16);
      v13 = *(_BYTE *)(a2 + 24);
      LODWORD(v38) = 11;
      v28 = *v27;
      v29 = *(_QWORD *)(a2 + 8);
      *((_QWORD *)&v38 + 1) = v28;
      v30 = *(_QWORD *)(v29 + 48);
      v14 = *(_QWORD *)(v29 + 16);
      v33 = *(_DWORD *)(v30 + 20);
      v32 = *(_DWORD *)(v30 + 24);
      goto LABEL_7;
    }
    *((_QWORD *)&v38 + 1) = 0LL;
    LOBYTE(v14) = 0;
    v33 = 0;
    v13 = 0;
    v32 = 0;
    goto LABEL_6;
  }
  v37 = 36;
  v12 = (volatile signed __int32 *)&wfpAlePerformanceMonitorCounters;
  IsLayerEmpty = KfdIsLayerEmpty(36LL);
  if ( (_BYTE)IsLayerEmpty && *(_DWORD *)(a1 + 40) != 17 && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 )
  {
LABEL_25:
    if ( a2 )
    {
      WfpAleSetBoundLocalAddress(a1, a2);
    }
    *(_WORD *)(a1 + 62) = a3;
    LODWORD(v17) = 0;
    goto LABEL_15;
  }
  v39 = (unsigned __int16 *)&unk_1C01E4000;
  if ( a2 )
  {
    v24 = *(unsigned int ***)(a2 + 16);
    v13 = *(_BYTE *)(a2 + 24);
    LODWORD(v38) = 3;
    DWORD2(v38) = _byteswap_ulong(**v24);
    v25 = *(_QWORD *)(a2 + 8);
    v26 = *(_QWORD *)(v25 + 48);
    v14 = *(_QWORD *)(v25 + 16);
    v15 = *(_DWORD *)(v26 + 20);
    v16 = *(_DWORD *)(v26 + 24);
  }
  else
  {
    v13 = 0;
    LOBYTE(v14) = 0;
    v15 = 0;
    v16 = 0;
  }
  v32 = v16;
  v33 = v15;
  if ( !a2 )
  {
LABEL_6:
    _InterlockedOr((volatile signed __int32 *)(a1 + 56), 4u);
  }
LABEL_7:
  v17 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x158uLL, 'ppwF');
  if ( !Pool2 )
  {
    v17 = WfpReportSysErrorAsNtStatus(v18, "ExAllocatePool2", -1073741801);
  }
  if ( v17 )
  {
    WfpReportError(v17, "WfpPoolAllocNonPaged");
  }
  else
  {
    Pool2[3] = 0;
    v20 = v34;
    v21 = v35;
    v22 = v40;
    *((_QWORD *)Pool2 + 5) = a7;
    *((_QWORD *)Pool2 + 4) = a8;
    *((_WORD *)Pool2 + 114) = a5;
    *((_QWORD *)Pool2 + 3) = WfpAlepAuthorizePortCompletion;
    *((_QWORD *)Pool2 + 2) = a1;
    *((_QWORD *)Pool2 + 27) = a2;
    *((_WORD *)Pool2 + 112) = v20;
    *((_WORD *)Pool2 + 113) = v21;
    *((_QWORD *)Pool2 + 29) = v22;
    *((_QWORD *)Pool2 + 7) = v12;
    if ( !v44 )
    {
      *((_BYTE *)Pool2 + 80) = 1;
    }
    v43 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    LODWORD(v41) = 4097;
    LODWORD(v17) = WfpAlepAuthorizeOrClassifyPort(
                     a1,
                     v37,
                     v21,
                     v39,
                     a2,
                     &v38,
                     v20,
                     v13,
                     v14,
                     v33,
                     v32,
                     (__int64)Pool2,
                     0,
                     0,
                     IsLayerEmpty,
                     v44,
                     v22,
                     v31,
                     (__int64)&v41);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_15:
  if ( (int)v17 < 0 )
  {
    if ( v12 )
    {
      _InterlockedIncrement(v12);
    }
    WfpReportStatus(v17, "WfpAlepAuthorizePortByFamily", 621LL);
  }
  else if ( v31[0] )
  {
    LODWORD(v17) = 259;
  }
  return (unsigned int)v17;
}
