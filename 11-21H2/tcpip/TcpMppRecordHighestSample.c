/*
 * XREFs of TcpMppRecordHighestSample @ 0x1C013CD90
 * Callers:
 *     TcpMppNppEvaluationHelper @ 0x1C013CB98 (TcpMppNppEvaluationHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpMppRecordHighestSample(volatile signed __int32 *a1, unsigned int a2)
{
  __int64 result; // rax
  signed __int32 v3; // r8d
  int v4; // r9d

  LODWORD(result) = *a1;
  do
  {
    v3 = result;
    v4 = result;
    if ( (unsigned int)result <= a2 )
      v3 = a2;
    a2 = v3;
    result = (unsigned int)_InterlockedCompareExchange(a1, v3, result);
  }
  while ( v4 != (_DWORD)result );
  return result;
}
