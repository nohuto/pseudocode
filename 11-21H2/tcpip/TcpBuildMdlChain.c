/*
 * XREFs of TcpBuildMdlChain @ 0x1C0044AE8
 * Callers:
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C004476C (TcpCovetNetBufferListAndEnqueueInput.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpDestroyMdlChain @ 0x1C008A5DC (TcpDestroyMdlChain.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpBuildMdlChain(int a1, PSLIST_ENTRY *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  _QWORD *i; // r14
  char *v8; // rbx
  PSLIST_ENTRY v9; // rax
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(__int64, __int64, __int64, char *); // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  PSLIST_ENTRY v14; // rax
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = 0LL;
  v3 = (unsigned __int64)(a3 + 1) << 7;
  for ( i = &v16; ; i = &v14->Next )
  {
    v8 = (char *)TcpDelayedDeliveryMdlPool + v3 + 64;
    if ( !v8[112] )
      PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, (__int64)TcpDelayedDeliveryMdlPool + v3 + 64);
    ++*((_DWORD *)v8 + 5);
    v9 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v8);
    if ( !v9 )
    {
      v10 = *((unsigned int *)v8 + 11);
      v11 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *))*((_QWORD *)v8 + 6);
      v12 = *((unsigned int *)v8 + 10);
      v13 = *((unsigned int *)v8 + 9);
      ++*((_DWORD *)v8 + 6);
      v9 = (PSLIST_ENTRY)v11(v13, v10, v12, v8);
      if ( !v9 )
        break;
    }
    v14 = v9 - 4;
    a1 -= 4032;
    *i = v14;
    if ( a1 <= 0 )
    {
      *a2 = v14;
      return v16;
    }
  }
  if ( v16 )
    TcpDestroyMdlChain(v16, a3);
  return 0LL;
}
