/*
 * XREFs of TcpDestroyMdlChain @ 0x1C008A5DC
 * Callers:
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C004476C (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1C0044AE8 (TcpBuildMdlChain.c)
 *     TcpDelayedDeliveryCompletionRoutine @ 0x1C008A570 (TcpDelayedDeliveryCompletionRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall TcpDestroyMdlChain(_QWORD *a1, int a2)
{
  unsigned __int64 v3; // rsi
  char *v4; // rcx
  _QWORD *v5; // rax
  _SLIST_ENTRY *v6; // rbp
  char *v7; // rbx
  PSLIST_ENTRY result; // rax

  v3 = (unsigned __int64)(unsigned int)(a2 + 1) << 7;
  do
  {
    v4 = (char *)TcpDelayedDeliveryMdlPool;
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = (_SLIST_ENTRY *)(v5 + 8);
    *v5 = 0LL;
    *((_DWORD *)v5 + 10) = 4032;
    v7 = &v4[v3 + 64];
    if ( !v7[112] )
      PplpLazyInitializeLookasideList((__int64)v4, (__int64)&v4[v3 + 64]);
    ++*((_DWORD *)v7 + 7);
    if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *((_WORD *)v7 + 8) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, v6);
    }
    else
    {
      ++*((_DWORD *)v7 + 8);
      result = (PSLIST_ENTRY)(*((__int64 (__fastcall **)(_SLIST_ENTRY *, char *))v7 + 7))(v6, v7);
    }
  }
  while ( a1 );
  return result;
}
