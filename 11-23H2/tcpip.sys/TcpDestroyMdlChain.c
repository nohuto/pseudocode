/*
 * XREFs of TcpDestroyMdlChain
 * Callers:
 *     TcpBuildMdlChain
 *     TcpCovetNetBufferList
 *     TcpCovetNetBufferListAndEnqueueInput
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PplpRetrieveListIndex
 */

void __fastcall TcpDestroyMdlChain(_QWORD *a1, int a2)
{
  _QWORD *v4; // rdi
  PVOID v5; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  do
  {
    v4 = a1;
    a1 = (_QWORD *)*a1;
    if ( TcpAllocHooksDispatch )
    {
      (*(void (__fastcall **)(_QWORD *))(TcpAllocHooksDispatch + 8LL))(v4);
    }
    else
    {
      v5 = TcpDelayedDeliveryMdlPool;
      *v4 = 0LL;
      *((_DWORD *)v4 + 10) = 4032;
      ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v5, a2);
      ExFreeToLookasideListEx(ListIndex, v4 + 8);
    }
  }
  while ( a1 );
}
