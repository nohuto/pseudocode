/*
 * XREFs of std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 * Callers:
 *     std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 *     std::sort_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 * Callees:
 *     std::_Insertion_sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 *     std::_Make_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 *     std::_Partition_by_median_guess_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 *     std::_Pop_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 *     std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___
 */

_DWORD *__fastcall std::_Sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
        int *a1,
        int *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  int *v6; // rdi
  int *v7; // rsi
  __int64 v8; // r9
  _DWORD *result; // rax
  int *v10; // [rsp+20h] [rbp-18h] BYREF
  int *v11; // [rsp+28h] [rbp-10h]

  v4 = a4;
  v6 = a2;
  v7 = a1;
  if ( (char *)a2 - (char *)a1 < 1320 )
  {
    return std::_Insertion_sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
             v7,
             v6);
  }
  while ( a3 > 0 )
  {
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
      &v10,
      v7,
      (unsigned __int64)v6,
      a4);
    LOBYTE(v8) = v4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xCCCCCCCCCCCCCCCDuLL * (((char *)v10 - (char *)v7) >> 3)) >= (__int64)(0xCCCCCCCCCCCCCCCDuLL
                                                                                         * (((char *)v6 - (char *)v11) >> 3)) )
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
    if ( (char *)v6 - (char *)v7 < 1320 )
    {
      return std::_Insertion_sort_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
               v7,
               v6);
    }
  }
  std::_Make_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
    (__int64)v7,
    (__int64)v6,
    v4);
  while ( 1 )
  {
    result = (_DWORD *)((char *)v6 - (char *)v7);
    if ( (char *)v6 - (char *)v7 < 80 )
    {
      break;
    }
    std::_Pop_heap_unchecked_std::pair_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________lambda_828c3aa7cd913f3e12abd86ed075fbef___(
      v7,
      (__int64)v6,
      v4);
    v6 -= 10;
  }
  return result;
}
