/*
 * XREFs of MiCreateTopLevelUltraMappings
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     InitializeSListHead
 *     MiAllocatePool
 *     MiInitializeUltraSpace
 *     MiMakeZeroedPageTablesEx
 */

__int64 MiCreateTopLevelUltraMappings()
{
  __int64 v0; // rdi
  unsigned int v1; // ebx
  char *Pool; // rsi
  __int64 v3; // rbp
  _SLIST_HEADER *v4; // rdi

  v0 = qword_140C6A5F8;
  v1 = 0;
  if ( !(unsigned int)MiMakeZeroedPageTablesEx(
                        (((unsigned __int64)qword_140C6A5F8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                        (((unsigned __int64)qword_140C6A5F8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL + 0x7FFFFFFF8LL,
                        6,
                        9,
                        0) )
  {
    return 0LL;
  }
  if ( !(unsigned int)MiInitializeUltraSpace((__int64)&qword_140C685B0, v0) )
  {
    return 0LL;
  }
  Pool = (char *)MiAllocatePool(72LL, (unsigned __int64)(unsigned __int16)KeNumberNodes << 9, 0x20206D4Du);
  if ( !Pool )
  {
    return 0LL;
  }
  if ( KeNumberNodes )
  {
    do
    {
      v3 = 8LL;
      v4 = (_SLIST_HEADER *)&Pool[512 * (unsigned __int64)v1];
      do
      {
        InitializeSListHead(v4);
        v4 += 4;
        --v3;
      }
      while ( v3 );
      ++v1;
    }
    while ( v1 < (unsigned __int16)KeNumberNodes );
  }
  qword_140C685F8 = (__int64)Pool;
  return 1LL;
}
