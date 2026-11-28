/*
 * XREFs of OlmRssUpdateTimers @ 0x1C00A4A88
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C0093350 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C00A480C (OlmNotifyAddInterface.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C008C948 (TcpDeferExecution.c)
 *     NetioGetNextActiveProcessor @ 0x1C00C0010 (NetioGetNextActiveProcessor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 OlmRssUpdateTimers()
{
  __int64 result; // rax
  unsigned __int64 v1; // rbx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = -1;
  result = (*((__int64 (**)(void))TcpRssControl + 4))();
  if ( (_BYTE)result )
  {
    v1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    while ( 1 )
    {
      result = NetioGetNextActiveProcessor(&v2);
      if ( !(_BYTE)result )
        break;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)&TimerTable[51 * v2 + 44] + 1, 1, 0) )
        TcpDeferExecution(v1, v2);
    }
  }
  return result;
}
