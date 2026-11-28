/*
 * XREFs of ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAXXZ @ 0x180065A20
 * Callers:
 *     ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ @ 0x18005F788 (--1-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C674 (--3@YAXPEAX@Z.c)
 */

void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy(_QWORD *a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdx

  v2 = (void *)a1[3];
  if ( v2 )
  {
    v3 = a1[2];
    if ( (unsigned __int64)v2 >= v3 + 1040 || (unsigned __int64)v2 < v3 )
      operator delete(v2);
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
}
