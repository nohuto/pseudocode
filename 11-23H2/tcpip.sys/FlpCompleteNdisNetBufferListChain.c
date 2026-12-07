/*
 * XREFs of FlpCompleteNdisNetBufferListChain
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisReturnNetBufferListsWrapper
 *     NetioRestoreNetBuffer
 */

void __fastcall FlpCompleteNdisNetBufferListChain(_NET_BUFFER_LIST *a1, __int64 a2, char a3)
{
  __int64 v3; // r14
  __int64 v6; // rbx
  ULONG v7; // edi

  v3 = (__int64)a1->ProtocolReserved[3];
  v6 = (__int64)a1;
  v7 = 0;
  do
  {
    NetioRestoreNetBuffer(*(PNET_BUFFER *)(v6 + 8));
    WfpNblInfoClearFlags(v6, 1LL);
    v6 = *(_QWORD *)v6;
  }
  while ( v6 );
  LOBYTE(v7) = a3 != 0;
  FlpNdisReturnNetBufferListsWrapper(v3, a1, v7);
}
