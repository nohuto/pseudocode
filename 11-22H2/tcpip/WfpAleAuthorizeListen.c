/*
 * XREFs of WfpAleAuthorizeListen @ 0x1C00582B8
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0057FA0 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0050134 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleInsertEndpoint @ 0x1C0050F14 (WfpAleInsertEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportStatus @ 0x1C00D1A28 (WfpReportStatus.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  bool v7; // zf
  int v8; // r14d
  _QWORD *v9; // rdi
  unsigned __int16 v10; // dx
  int v11; // r13d
  int v12; // r12d
  char v13; // r15
  int v14; // ebx
  __int64 v16; // rax
  __int16 v17; // cx
  unsigned __int16 *v18; // r8
  unsigned __int16 v19; // dx
  unsigned int **v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  char v23[2]; // [rsp+80h] [rbp-51h] BYREF
  __int16 v24; // [rsp+82h] [rbp-4Fh]
  _DWORD *v25; // [rsp+88h] [rbp-49h] BYREF
  int v26; // [rsp+90h] [rbp-41h]
  __int128 v27; // [rsp+98h] [rbp-39h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-29h]
  unsigned __int16 *v29; // [rsp+B0h] [rbp-21h]
  _OWORD v30[2]; // [rsp+B8h] [rbp-19h] BYREF
  int v31; // [rsp+D8h] [rbp+7h]

  v24 = a3;
  v25 = 0LL;
  v23[0] = 0;
  v7 = *(_WORD *)(a1 + 60) == 2;
  v8 = 0;
  v9 = 0LL;
  DWORD1(v27) = 0;
  v28 = 0LL;
  memset(v30, 0, sizeof(v30));
  v31 = 0;
  if ( v7 )
  {
    v10 = 40;
    v26 = 40;
    v29 = (unsigned __int16 *)&unk_1C01E2E38;
    if ( !a2 )
    {
      DWORD2(v27) = 0;
      goto LABEL_4;
    }
    v20 = *(unsigned int ***)(a2 + 16);
    LODWORD(v27) = 3;
    DWORD2(v27) = _byteswap_ulong(**v20);
  }
  else
  {
    LODWORD(v27) = 11;
    v10 = 42;
    v26 = 42;
    v29 = (unsigned __int16 *)&unk_1C01E2E56;
    if ( !a2 )
    {
      *((_QWORD *)&v27 + 1) = 0LL;
LABEL_4:
      v11 = 0;
      LODWORD(v27) = 0;
      v12 = 0;
      v13 = 0;
      goto LABEL_5;
    }
    *((_QWORD *)&v27 + 1) = **(_QWORD **)(a2 + 16);
  }
  v21 = *(_QWORD *)(a2 + 8);
  v13 = *(_BYTE *)(a2 + 24);
  v28 = *(_QWORD *)(v21 + 16);
  v22 = *(_QWORD *)(v21 + 48);
  v12 = *(_DWORD *)(v22 + 20);
  v11 = *(_DWORD *)(v22 + 24);
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty(v10) || (*(_DWORD *)(a1 + 48) & 0x4000) != 0 )
  {
    v16 = WfpPoolAllocNonPaged(344LL, 0x70707746u, (__int64 *)&v25);
    v9 = v25;
    v8 = v16;
    if ( !v16 )
    {
      v17 = v24;
      v18 = v29;
      v19 = v26;
      v25[3] = 1;
      v9[2] = a1;
      v9[5] = TcpCreateListenerInspectComplete;
      v9[4] = a5;
      v9[27] = a2;
      *((_WORD *)v9 + 112) = v17;
      *((_BYTE *)v9 + 80) = 1;
      v9[3] = WfpAlepAuthorizeListenCompletion;
      v8 = WfpAlepAuthorizeOrClassifyListen(
             a1,
             v19,
             v18,
             a2,
             &v27,
             v17,
             v13,
             v28,
             v12,
             v11,
             v9,
             0,
             0,
             v23,
             (__int64)v30);
    }
  }
  if ( v23[0] )
  {
    v14 = 259;
  }
  else
  {
    v14 = v8;
    if ( !v8 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x20u);
      if ( !*(_QWORD *)(a1 + 536) )
        WfpAleInsertEndpoint(a1);
      v9 = v25;
    }
  }
  if ( v9 )
    WfpPoolFree((void **)&v25);
  if ( v14 < 0 )
    WfpReportStatus((unsigned int)v14, "WfpAleAuthorizeListen", 1430LL);
  return (unsigned int)v14;
}
