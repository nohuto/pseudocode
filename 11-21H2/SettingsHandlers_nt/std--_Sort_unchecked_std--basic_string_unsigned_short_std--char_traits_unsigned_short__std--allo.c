/*
 * XREFs of std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CB5A4
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CB5A4 (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800CF098 (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C9B38 (std--_Insertion_sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CA708 (std--_Partition_by_median_guess_unchecked_std--basic_string_unsigned_short_std--char_traits_unsi.c)
 *     std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CAB3C (std--_Pop_heap_hole_by_index_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s.c)
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CB5A4 (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        char a4)
{
  __int128 *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r15
  __int128 *v9; // r12
  __int64 v10; // r9
  __int64 v11; // r12
  __int64 v12; // r15
  __int128 *v13; // rsi
  __int128 *v14; // r14
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h]

  v6 = a2;
  v7 = a1;
  if ( (__int64)(((unsigned __int64)a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL) <= 1024 )
  {
LABEL_7:
    std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      v7,
      (__int64)v6);
  }
  else
  {
    while ( a3 > 0 )
    {
      std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        (__int128 **)&v15,
        (__int128 *)v7,
        v6);
      a3 = (a3 >> 2) + (a3 >> 1);
      v8 = *((_QWORD *)&v15 + 1);
      v9 = (__int128 *)v15;
      LOBYTE(v10) = a4;
      if ( ((v15 - v7) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)(((unsigned __int64)v6 - *((_QWORD *)&v15 + 1)) & 0xFFFFFFFFFFFFFFE0uLL) )
      {
        std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
          *((_QWORD *)&v15 + 1),
          v6,
          a3,
          v10);
        v6 = v9;
      }
      else
      {
        std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
          v7,
          v15,
          a3,
          v10);
        v7 = v8;
      }
      if ( (__int64)(((unsigned __int64)v6 - v7) & 0xFFFFFFFFFFFFFFE0uLL) <= 1024 )
        goto LABEL_7;
    }
    v11 = ((__int64)v6 - v7) >> 6;
    if ( v11 > 0 )
    {
      v12 = v7 + 32 * v11;
      do
      {
        --v11;
        v12 -= 32LL;
        v15 = *(_OWORD *)v12;
        v16 = *(_OWORD *)(v12 + 16);
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 7LL;
        *(_WORD *)v12 = 0;
        std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
          v7,
          v11,
          ((__int64)v6 - v7) >> 5,
          (__int64)&v15);
        if ( *((_QWORD *)&v16 + 1) >= 8uLL )
          std::_Deallocate<16,0>((char *)v15, 2LL * *((_QWORD *)&v16 + 1) + 2);
      }
      while ( v11 > 0 );
    }
    if ( ((__int64)v6 - v7) >> 5 >= 2 )
    {
      v13 = v6 - 2;
      do
      {
        v14 = v13;
        v15 = *v13;
        v16 = v13[1];
        *((_QWORD *)v13 + 2) = 0LL;
        *((_QWORD *)v13 + 3) = 7LL;
        *(_WORD *)v13 = 0;
        if ( v13 != (__int128 *)v7 )
        {
          *v13 = *(_OWORD *)v7;
          v13[1] = *(_OWORD *)(v7 + 16);
          *(_QWORD *)(v7 + 16) = 0LL;
          *(_QWORD *)(v7 + 24) = 7LL;
          *(_WORD *)v7 = 0;
        }
        std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
          v7,
          0LL,
          ((__int64)v13 - v7) >> 5,
          (__int64)&v15);
        if ( *((_QWORD *)&v16 + 1) >= 8uLL )
          std::_Deallocate<16,0>((char *)v15, 2LL * *((_QWORD *)&v16 + 1) + 2);
        v13 -= 2;
      }
      while ( (__int64)(((unsigned __int64)v14 - v7) & 0xFFFFFFFFFFFFFFE0uLL) >= 64 );
    }
  }
}
