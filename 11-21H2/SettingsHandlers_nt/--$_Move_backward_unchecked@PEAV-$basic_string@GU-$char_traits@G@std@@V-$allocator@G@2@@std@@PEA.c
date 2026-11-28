/*
 * XREFs of ??$_Move_backward_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z @ 0x1800CA3AC
 * Callers:
 *     std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C9B38 (std--_Insertion_sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Move_backward_unchecked<std::wstring *,std::wstring *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned __int64 v6; // rdx

  v4 = a2;
  while ( v4 != a1 )
  {
    a3 -= 32LL;
    v4 -= 32LL;
    if ( a3 != v4 )
    {
      v6 = *(_QWORD *)(a3 + 24);
      if ( v6 >= 8 )
        std::_Deallocate<16,0>(*(char **)a3, 2 * v6 + 2);
      *(_QWORD *)(a3 + 16) = 0LL;
      *(_QWORD *)(a3 + 24) = 7LL;
      *(_WORD *)a3 = 0;
      *(_OWORD *)a3 = *(_OWORD *)v4;
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(v4 + 16);
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_WORD *)v4 = 0;
    }
  }
  return a3;
}
