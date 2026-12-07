/*
 * XREFs of PfSnNameRemoveAll
 * Callers:
 *     PfFileInfoNotify
 * Callees:
 *     PfSnActiveTraceGetNext
 *     PfSnLogStreamDelete
 *     PfSnNameRemove
 */

__int64 *__fastcall PfSnNameRemoveAll(__int64 a1)
{
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *result; // rax
  __int64 v4; // rbx

  for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v4 )
  {
    result = PfSnActiveTraceGetNext(i);
    v4 = (__int64)result;
    if ( !result )
    {
      break;
    }
    if ( (unsigned int)PfSnNameRemove((__int64)result, *(_RTL_BALANCED_NODE **)(a1 + 16)) )
    {
      PfSnLogStreamDelete(a1, v4);
    }
  }
  return result;
}
