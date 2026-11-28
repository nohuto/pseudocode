/*
 * XREFs of TcpDestroyMdlChain @ 0x1C014BE00
 * Callers:
 *     TcpCovetNetBufferList @ 0x1C002B7E0 (TcpCovetNetBufferList.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0081600 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1C00B869C (TcpBuildMdlChain.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpDestroyMdlChain(_QWORD *a1, int a2)
{
  _QWORD *v4; // rdi
  PVOID v5; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  do
  {
    v4 = a1;
    a1 = (_QWORD *)*a1;
    if ( TcpAllocHooksDispatch )
    {
      (*(void (__fastcall **)(_QWORD *))(TcpAllocHooksDispatch + 8))(v4);
    }
    else
    {
      v5 = TcpDelayedDeliveryMdlPool;
      *v4 = 0LL;
      *((_DWORD *)v4 + 10) = 4032;
      ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v5, a2);
      ExFreeToLookasideListEx(ListIndex, v4 + 8);
    }
  }
  while ( a1 );
}
