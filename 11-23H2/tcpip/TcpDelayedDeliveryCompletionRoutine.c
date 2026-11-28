/*
 * XREFs of TcpDelayedDeliveryCompletionRoutine @ 0x1C00827D0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpDelayedDeliveryCompletionRoutine(ULONGLONG NetBufferList)
{
  int LockArray_high; // r15d
  PNET_BUFFER v3; // rdx
  PNET_BUFFER_LIST v4; // rsi
  PMDL *p_MdlChain; // rdx
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  void *v8; // r14
  char *v9; // rbp

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  do
  {
    v3 = *(PNET_BUFFER *)(NetBufferList + 8);
    v4 = (PNET_BUFFER_LIST)NetBufferList;
    NetBufferList = *(_QWORD *)NetBufferList;
    p_MdlChain = &v3->MdlChain;
    if ( !TcpAllocHooksDispatch )
      p_MdlChain = (PMDL *)*p_MdlChain;
    v6 = *p_MdlChain;
    while ( v6 )
    {
      v7 = v6;
      v6 = (_QWORD *)*v6;
      if ( TcpAllocHooksDispatch )
      {
        (*(void (__fastcall **)(_QWORD *))(TcpAllocHooksDispatch + 8))(v7);
      }
      else
      {
        *v7 = 0LL;
        *((_DWORD *)v7 + 10) = 4032;
        v8 = v7 + 8;
        v9 = (char *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1);
        if ( !v9[176] )
          PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, (__int64)(v9 + 64));
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v9 + 64), v8);
      }
    }
    v4->Scratch = 0LL;
    NdisFreeNetBufferList(v4);
  }
  while ( NetBufferList );
}
