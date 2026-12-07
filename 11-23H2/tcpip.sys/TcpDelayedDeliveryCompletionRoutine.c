/*
 * XREFs of TcpDelayedDeliveryCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PplpLazyInitializeLookasideList
 */

void __fastcall TcpDelayedDeliveryCompletionRoutine(ULONGLONG NetBufferList)
{
  int LockArray_high; // r15d
  NET_BUFFER *v3; // rdx
  PNET_BUFFER_LIST v4; // rsi
  MDL **p_MdlChain; // rdx
  MDL *v6; // rbx
  MDL *v7; // rcx
  _EPROCESS **p_Process; // r14
  char *v9; // rbp

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  do
  {
    v3 = *(NET_BUFFER **)(NetBufferList + 8);
    v4 = (PNET_BUFFER_LIST)NetBufferList;
    NetBufferList = *(_QWORD *)NetBufferList;
    p_MdlChain = &v3->MdlChain;
    if ( !TcpAllocHooksDispatch )
    {
      p_MdlChain = (MDL **)*p_MdlChain;
    }
    v6 = *p_MdlChain;
    while ( v6 )
    {
      v7 = v6;
      v6 = v6->Next;
      if ( TcpAllocHooksDispatch )
      {
        ((void (__fastcall *)(MDL *))TcpAllocHooksDispatch[1])(v7);
      }
      else
      {
        v7->Next = 0LL;
        v7->ByteCount = 4032;
        p_Process = &v7[1].Process;
        v9 = (char *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1);
        if ( !v9[176] )
        {
          PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, (__int64)(v9 + 64));
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v9 + 64), p_Process);
      }
    }
    v4->Scratch = 0LL;
    NdisFreeNetBufferList(v4);
  }
  while ( NetBufferList );
}
