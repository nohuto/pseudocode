/*
 * XREFs of PopVerifierFlushMemoryBeforeSleep
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     MmIsVerifierEnabled
 *     MmPerformMemoryListCommand
 */

__int64 PopVerifierFlushMemoryBeforeSleep()
{
  __int64 result; // rax
  __int64 v1; // rbx
  ULONG VerifierFlags; // [rsp+30h] [rbp+8h] BYREF

  VerifierFlags = 0;
  MmIsVerifierEnabled(&VerifierFlags);
  result = (unsigned int)PopSimulate;
  if ( (PopSimulate & 0x80u) != 0 || (VerifierFlags & 2) != 0 )
  {
    v1 = 2LL;
    do
    {
      MmPerformMemoryListCommand(2LL);
      MmPerformMemoryListCommand(3LL);
      MmPerformMemoryListCommand(3LL);
      --v1;
    }
    while ( v1 );
    return MmPerformMemoryListCommand(4LL);
  }
  return result;
}
