/*
 * XREFs of ?_Change_array@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAXQEAD_K1@Z @ 0x1800638C4
 * Callers:
 *     ??$_Emplace_reallocate@D@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAPEADQEAD$$QEAD@Z @ 0x18005B618 (--$_Emplace_reallocate@D@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl.c)
 *     ?_Reallocate_exactly@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAX_K@Z @ 0x18006514C (-_Reallocate_exactly@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@s.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C674 (--3@YAXPEAX@Z.c)
 */

__int64 __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Change_array(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  unsigned __int64 v9; // rdx
  __int64 result; // rax

  v6 = (void *)a1[3];
  if ( v6 )
  {
    v9 = a1[2];
    if ( (unsigned __int64)v6 >= v9 + 1040 || (unsigned __int64)v6 < v9 )
      operator delete(v6);
  }
  a1[3] = a2;
  a1[4] = a2 + a3;
  result = a2 + a4;
  a1[5] = a2 + a4;
  return result;
}
