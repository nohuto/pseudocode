/*
 * XREFs of TcpBuildMdlChain @ 0x1C00B7D6C
 * Callers:
 *     TcpCovetNetBufferList @ 0x1C002B7A0 (TcpCovetNetBufferList.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0080C60 (TcpCovetNetBufferListAndEnqueueInput.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     TcpDestroyMdlChain @ 0x1C014B724 (TcpDestroyMdlChain.c)
 */

__int64 __fastcall TcpBuildMdlChain(int a1, __int64 **a2, unsigned int a3, __int64 a4)
{
  __int64 *v4; // rbx
  char *v9; // rsi
  char *v10; // rax
  char *v11; // rax
  int v12; // eax
  __int64 result; // rax
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF

  v15 = 0LL;
  v4 = &v15;
  while ( TcpAllocHooksDispatch )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))TcpAllocHooksDispatch)(4096LL, a4);
    *v4 = v14;
    if ( !v14 )
      goto LABEL_11;
    v4 = (__int64 *)v14;
    v12 = -4096;
LABEL_7:
    a1 += v12;
    if ( a1 <= 0 )
    {
      result = v15;
      *a2 = v4;
      return result;
    }
  }
  v9 = (char *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)(a3 + 1);
  if ( !v9[176] )
    PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, (__int64)(v9 + 64));
  v10 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v9 + 64));
  if ( v10 )
  {
    v11 = v10 - 64;
    *v4 = (__int64)v11;
    v4 = (__int64 *)v11;
    v12 = -4032;
    goto LABEL_7;
  }
LABEL_11:
  if ( v15 )
    TcpDestroyMdlChain(v15, a3);
  return 0LL;
}
