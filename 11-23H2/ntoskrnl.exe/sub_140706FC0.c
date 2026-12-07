/*
 * XREFs of sub_140706FC0
 * Callers:
 *     WbAddHeapExecutedBlockToCache
 *     WbGetHeapExecutedBlock
 * Callees:
 *     sub_140706E98
 *     sub_140707730
 */

__int64 __fastcall sub_140706FC0(__int64 a1, __int64 a2, _QWORD *a3, int *a4)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  result = sub_140707730(a1 + 8, a2, 8u, &v7, a4);
  if ( (int)result >= 0 && a3 )
  {
    result = sub_140706E98(v7);
    if ( (int)result >= 0 )
    {
      *a3 = v6;
    }
  }
  return result;
}
