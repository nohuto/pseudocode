/*
 * XREFs of WfpTagAppIdToNblForRio @ 0x1C015CD24
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpFreeRioAppId @ 0x1C015C7A0 (WfpFreeRioAppId.c)
 */

__int64 __fastcall WfpTagAppIdToNblForRio(unsigned __int16 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  _OWORD *v10; // rax
  __int64 v11; // rdx
  _OWORD *v12; // rcx
  __int128 v13; // xmm1
  __int64 v14; // rax
  void **v15; // rsi
  __int64 v16; // r14
  unsigned __int16 v17; // bp
  size_t v18; // r8
  const void *v19; // rdx
  void *v20; // rcx
  unsigned int v21; // edx
  _OWORD *v23; // [rsp+88h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 488);
  v23 = 0LL;
  v7 = WfpPoolAllocNonPaged(24LL, 0x69526657u, (__int64 *)&v23);
  v8 = (__int64)v23;
  v9 = v7;
  if ( v7 )
    goto LABEL_14;
  *v23 = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  if ( !*(_QWORD *)(v3 + 136) )
  {
    if ( *(_QWORD *)(v3 + 144) )
    {
      *(_DWORD *)v8 = 2;
      v14 = *(_QWORD *)(v3 + 144);
      v15 = (void **)(v8 + 16);
      v16 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 32LL);
      v17 = *(_WORD *)(v16 + 8) + 2;
      LODWORD(v14) = v17 + 8;
      *(_DWORD *)(v8 + 8) = v14;
      v9 = WfpPoolAllocNonPaged((unsigned int)v14, 0x69526657u, (__int64 *)(v8 + 16));
      if ( v9 )
        goto LABEL_14;
      memset(*v15, 0, *(unsigned int *)(v8 + 8));
      v18 = v17;
      *(_QWORD *)*v15 = *(_QWORD *)v16;
      v19 = *(const void **)(v16 + 16);
      v20 = (char *)*v15 + 8;
    }
    else
    {
      *(_DWORD *)v8 = 3;
      v21 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 480) + 10LL);
      *(_DWORD *)(v8 + 8) = v21;
      v9 = WfpPoolAllocNonPaged(v21, 0x69526657u, (__int64 *)(v8 + 16));
      if ( v9 )
        goto LABEL_14;
      v18 = *(unsigned int *)(v8 + 8);
      v20 = *(void **)(v8 + 16);
      v19 = *(const void **)(*(_QWORD *)(a2 + 480) + 16LL);
    }
    memmove(v20, v19, v18);
    goto LABEL_13;
  }
  *(_DWORD *)v8 = 1;
  v9 = WfpPoolAllocNonPaged(416LL, 0x69526657u, (__int64 *)(v8 + 8));
  if ( !v9 )
  {
    v10 = *(_OWORD **)(v3 + 136);
    v11 = 3LL;
    v12 = *(_OWORD **)(v8 + 8);
    do
    {
      *v12 = *v10;
      v12[1] = v10[1];
      v12[2] = v10[2];
      v12[3] = v10[3];
      v12[4] = v10[4];
      v12[5] = v10[5];
      v12[6] = v10[6];
      v12 += 8;
      v13 = v10[7];
      v10 += 8;
      *(v12 - 1) = v13;
      --v11;
    }
    while ( v11 );
    *v12 = *v10;
    v12[1] = v10[1];
LABEL_13:
    v9 = FwppNetBufferListAssociateContext(1LL, a3, a1, v8, 8LL, 0LL, 0LL, 0LL, &TlShimNblEventNotifyFn, 0);
    if ( !v9 )
      goto LABEL_15;
  }
LABEL_14:
  WfpFreeRioAppId((void **)v8);
LABEL_15:
  if ( v9 )
    WfpReportError(v9, (int)"WfpTagAppIdToNblForRio");
  return v9;
}
