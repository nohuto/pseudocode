/*
 * XREFs of EtwpCCSwapInitializeProcessor
 * Callers:
 *     EtwInitializeProcessor
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall EtwpCCSwapInitializeProcessor(__int64 a1)
{
  _QWORD *v1; // rdi
  unsigned __int64 v2; // rbx
  PVOID Pool2; // rax

  v1 = (_QWORD *)(a1 + 392);
  v2 = 0LL;
  while ( 1 )
  {
    if ( CCSwapNumLoggersPerClockType[v2] )
    {
      if ( !*v1 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'wsCC');
        *v1 = Pool2;
        if ( !Pool2 )
        {
          break;
        }
      }
    }
    ++v2;
    ++v1;
    if ( v2 >= 5 )
    {
      return 0LL;
    }
  }
  return 3221225495LL;
}
