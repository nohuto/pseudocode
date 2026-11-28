/*
 * XREFs of WfpAleAuthorizeListen @ 0x1C00ACC10
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00AC5F0 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00AD5F4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleInsertEndpoint @ 0x1C00ADC4C (WfpAleInsertEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  bool v7; // zf
  unsigned int v8; // r14d
  _DWORD *v9; // rbx
  unsigned __int16 v10; // dx
  int v11; // r13d
  int v12; // r12d
  char v13; // r15
  unsigned int v14; // edi
  __int64 v16; // rax
  __int16 v17; // cx
  void *v18; // r8
  __int64 v19; // rdx
  unsigned int **v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  _BYTE v23[2]; // [rsp+80h] [rbp-51h] BYREF
  __int16 v24; // [rsp+82h] [rbp-4Fh]
  _DWORD *v25; // [rsp+88h] [rbp-49h] BYREF
  int v26; // [rsp+90h] [rbp-41h]
  _DWORD v27[2]; // [rsp+98h] [rbp-39h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-31h]
  __int64 v29; // [rsp+A8h] [rbp-29h]
  void *v30; // [rsp+B0h] [rbp-21h]
  _OWORD v31[2]; // [rsp+B8h] [rbp-19h] BYREF
  int v32; // [rsp+D8h] [rbp+7h]

  v24 = a3;
  v25 = 0LL;
  v23[0] = 0;
  v7 = *(_WORD *)(a1 + 60) == 2;
  v8 = 0;
  v9 = 0LL;
  v27[1] = 0;
  v29 = 0LL;
  memset(v31, 0, sizeof(v31));
  v32 = 0;
  if ( v7 )
  {
    v10 = 40;
    v26 = 40;
    v30 = &unk_1C01DA1B0;
    if ( !a2 )
    {
      LODWORD(v28) = 0;
      goto LABEL_4;
    }
    v20 = *(unsigned int ***)(a2 + 16);
    v27[0] = 3;
    LODWORD(v28) = _byteswap_ulong(**v20);
  }
  else
  {
    v27[0] = 11;
    v10 = 42;
    v26 = 42;
    v30 = &unk_1C01DA1CE;
    if ( !a2 )
    {
      v28 = 0LL;
LABEL_4:
      v11 = 0;
      v27[0] = 0;
      v12 = 0;
      v13 = 0;
      goto LABEL_5;
    }
    v28 = **(_QWORD **)(a2 + 16);
  }
  v21 = *(_QWORD *)(a2 + 8);
  v13 = *(_BYTE *)(a2 + 24);
  v29 = *(_QWORD *)(v21 + 16);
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
      v18 = v30;
      v19 = (unsigned __int16)v26;
      v25[3] = 1;
      *((_QWORD *)v9 + 2) = a1;
      *((_QWORD *)v9 + 5) = TcpCreateListenerInspectComplete;
      *((_QWORD *)v9 + 4) = a5;
      *((_QWORD *)v9 + 27) = a2;
      *((_WORD *)v9 + 112) = v17;
      *((_BYTE *)v9 + 80) = 1;
      *((_QWORD *)v9 + 3) = WfpAlepAuthorizeListenCompletion;
      v8 = WfpAlepAuthorizeOrClassifyListen(a1, v19, v18, a2, v27, v17, v13, v29, v12, v11, v9, 0, 0, v23, v31);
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
  return v14;
}
