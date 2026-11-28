/*
 * XREFs of WfpAleAuthorizeRAW @ 0x1C009ADBC
 * Callers:
 *     InetInspectRaw @ 0x1C009AD48 (InetInspectRaw.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0085788 (WfpAleSetBoundLocalAddress.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008A2C0 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpReportStatus @ 0x1C00D1A28 (WfpReportStatus.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeRAW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  bool v5; // zf
  int v7; // ebx
  unsigned __int16 v8; // dx
  int v9; // r13d
  int v10; // r12d
  __int64 v11; // r15
  char v12; // r14
  __int64 v13; // rax
  _QWORD *v14; // rsi
  __int64 v15; // rcx
  unsigned __int16 *v16; // r8
  unsigned __int16 v17; // dx
  unsigned int **v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // [rsp+58h] [rbp-61h]
  _BYTE v24[4]; // [rsp+70h] [rbp-49h] BYREF
  int v25; // [rsp+74h] [rbp-45h]
  __int128 v26; // [rsp+78h] [rbp-41h] BYREF
  _DWORD *v27; // [rsp+88h] [rbp-31h] BYREF
  __int64 v28; // [rsp+90h] [rbp-29h]
  unsigned __int16 *v29; // [rsp+98h] [rbp-21h]
  __int64 v30; // [rsp+A0h] [rbp-19h]
  _OWORD v31[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+Fh]

  v4 = a1;
  v28 = a1;
  v30 = a3;
  v27 = 0LL;
  DWORD1(v26) = 0;
  v5 = *(_WORD *)(a1 + 60) == 2;
  v7 = 0;
  v24[0] = 0;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  if ( v5 )
  {
    v8 = 36;
    v25 = 36;
    v29 = (unsigned __int16 *)&unk_1C01E2FF0;
    if ( !a4 )
    {
      DWORD2(v26) = 0;
LABEL_4:
      v9 = 0;
      LODWORD(v26) = 0;
      v10 = 0;
      LOBYTE(v11) = 0;
      v12 = 0;
      goto LABEL_5;
    }
    v19 = *(unsigned int ***)(a4 + 16);
    LODWORD(v26) = 3;
    DWORD2(v26) = _byteswap_ulong(**v19);
  }
  else
  {
    v8 = 38;
    v25 = 38;
    v29 = (unsigned __int16 *)&unk_1C01E3012;
    if ( !a4 )
    {
      *((_QWORD *)&v26 + 1) = 0LL;
      goto LABEL_4;
    }
    v20 = *(_QWORD **)(a4 + 16);
    LODWORD(v26) = 11;
    *((_QWORD *)&v26 + 1) = *v20;
  }
  v21 = *(_QWORD *)(a4 + 8);
  v12 = *(_BYTE *)(a4 + 24);
  v22 = *(_QWORD *)(v21 + 48);
  v11 = *(_QWORD *)(v21 + 16);
  v10 = *(_DWORD *)(v22 + 20);
  v9 = *(_DWORD *)(v22 + 24);
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty(v8) )
  {
    v13 = WfpPoolAllocNonPaged(344LL, 0x70707746u, (__int64 *)&v27);
    v14 = v27;
    v7 = v13;
    if ( !v13 )
    {
      v15 = v28;
      v16 = v29;
      v17 = v25;
      v27[3] = 7;
      v14[2] = v15;
      *((_BYTE *)v14 + 80) = 1;
      v14[27] = a4;
      v14[5] = RawBindEndpointInspectComplete;
      v14[4] = v30;
      v14[3] = WfpAlepAuthorizeRawCompletion;
      v7 = WfpAlepAuthorizeOrClassifyRaw(
             v15,
             v17,
             v16,
             a4,
             &v26,
             v12,
             v11,
             v10,
             v9,
             (__int64)v14,
             0,
             v23,
             v24,
             (__int64)v31);
    }
    if ( v14 )
      WfpPoolFree((void **)&v27);
    v4 = v28;
  }
  if ( v7 < 0 )
  {
    WfpReportStatus((unsigned int)v7, "WfpAleAuthorizeRAW", 2517LL);
  }
  else if ( v24[0] )
  {
    return 259;
  }
  else if ( a4 )
  {
    WfpAleSetBoundLocalAddress(v4, a4);
  }
  return (unsigned int)v7;
}
