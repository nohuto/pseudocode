/*
 * XREFs of FlpCompleteNdisNetBufferListChain @ 0x1C01BEC10
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C007A420 (NetioRestoreNetBuffer.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01BEE24 (FlpNdisReturnNetBufferListsWrapper.c)
 */

__int64 __fastcall FlpCompleteNdisNetBufferListChain(__int64 *a1, __int64 a2, char a3)
{
  __int64 v3; // r14
  __int64 *v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // r8

  v3 = a1[11];
  v6 = a1;
  v7 = 0;
  do
  {
    NetioRestoreNetBuffer((PNET_BUFFER)v6[1]);
    WfpNblInfoClearFlags(v6, 1LL, v8);
    v6 = (__int64 *)*v6;
  }
  while ( v6 );
  LOBYTE(v7) = a3 != 0;
  return FlpNdisReturnNetBufferListsWrapper(v3, a1, v7);
}
