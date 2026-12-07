/*
 * XREFs of WfpFreeTemporaryAleEndpoint
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     IPsecDestroyAleDiscardState
 *     memset
 *     TlShimPurgeAllLayerCache
 *     WfpPoolFree
 */

void *__fastcall WfpFreeTemporaryAleEndpoint(__int64 a1)
{
  void *result; // rax
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  _OWORD v11[10]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v12; // [rsp+D8h] [rbp+67h] BYREF

  v12 = a1;
  result = memset(v11, 0, 0x98uLL);
  if ( a1 )
  {
    v3 = *(_OWORD *)(a1 + 168);
    v4 = *(_OWORD *)(a1 + 184);
    *((_QWORD *)&v11[0] + 1) = *(_QWORD *)(a1 + 248);
    v5 = *(_QWORD *)(a1 + 256);
    v11[1] = v3;
    v6 = *(_OWORD *)(a1 + 200);
    v11[2] = v4;
    v7 = *(_OWORD *)(a1 + 216);
    v11[3] = v6;
    v8 = *(_OWORD *)(a1 + 232);
    v11[4] = v7;
    v9 = *(_OWORD *)(a1 + 248);
    v11[5] = v8;
    v10 = *(_OWORD *)(a1 + 264);
    v11[6] = v9;
    *(_QWORD *)&v11[8] = *(_QWORD *)(a1 + 280);
    v11[7] = v10;
    if ( v5 )
    {
      *((_QWORD *)&v11[8] + 1) = *(_QWORD *)(v5 + 64);
    }
    IPsecDestroyAleDiscardState(v11);
    WfpPoolFree((void **)(a1 + 256));
    TlShimPurgeAllLayerCache(a1);
    return (void *)WfpPoolFree((void **)&v12);
  }
  return result;
}
