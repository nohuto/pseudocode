/*
 * XREFs of sub_140707B74
 * Callers:
 *     WbAddHeapExecutedBlockToCache
 *     WbAddWarbirdEncryptionSegment
 *     WbAllocateUserMemory
 *     WbGetWarbirdProcess
 *     WbGetWarbirdThread
 * Callees:
 *     sub_140707730
 *     sub_140707BD4
 */

__int64 __fastcall sub_140707B74(__int64 a1, __int64 a2, UINT a3, __int64 a4, unsigned int a5, unsigned int a6)
{
  unsigned int v8; // r9d

  v8 = a6;
  if ( a6 == -1 )
  {
    sub_140707730(a1, a4, a5, 0LL, (int *)&a6);
    v8 = a6;
  }
  return sub_140707BD4(a1, a2, a3, v8);
}
