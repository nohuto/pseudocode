/*
 * XREFs of std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801356AC
 * Callers:
 *     std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801356AC (std--_Sort_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 *     std::sort_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801357D8 (std--sort_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--pair_int_std--basic_str.c)
 * Callees:
 *     std::_Insertion_sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x180134FF8 (std--_Insertion_sort_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_u.c)
 *     std::_Make_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801350F8 (std--_Make_heap_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsign.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x18013527C (std--_Partition_by_median_guess_unchecked_std--pair_int_std--basic_string_unsigned_short_std--ch.c)
 *     std::_Pop_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801355E0 (std--_Pop_heap_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 *     std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___ @ 0x1801356AC (std--_Sort_unchecked_std--pair_int_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 */

_DWORD *__fastcall std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        char *a1,
        char *a2,
        __int64 a3,
        char a4)
{
  char *v6; // rdi
  char *v7; // rsi
  __int64 v8; // r9
  _DWORD *result; // rax
  char *v10; // [rsp+20h] [rbp-18h] BYREF
  char *v11; // [rsp+28h] [rbp-10h]

  v6 = a2;
  v7 = a1;
  if ( a2 - a1 < 1320 )
    return std::_Insertion_sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
             v7,
             v6);
  while ( a3 > 0 )
  {
    std::_Partition_by_median_guess_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
      (unsigned __int64 *)&v10,
      (unsigned __int64)v7,
      (unsigned __int64)v6);
    LOBYTE(v8) = a4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xCCCCCCCCCCCCCCCDuLL * ((v10 - v7) >> 3)) >= (__int64)(0xCCCCCCCCCCCCCCCDuLL * ((v6 - v11) >> 3)) )
    {
      std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        v11,
        v6,
        a3,
        v8);
      v6 = v10;
    }
    else
    {
      std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        v7,
        v10,
        a3,
        v8);
      v7 = v11;
    }
    if ( v6 - v7 < 1320 )
      return std::_Insertion_sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
               v7,
               v6);
  }
  std::_Make_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
    (__int64)v7,
    (__int64)v6,
    a4);
  while ( 1 )
  {
    result = (_DWORD *)(v6 - v7);
    if ( v6 - v7 < 80 )
      break;
    std::_Pop_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
      (__int64)v7,
      (__int64)v6);
    v6 -= 40;
  }
  return result;
}
