/*
 * XREFs of std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F41E8
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F41E8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x1801F9F9C (-EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 * Callees:
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F27C0 (std--_Insertion_sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsig.c)
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F2C58 (std--_Make_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F3340 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t.c)
 *     std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F3E0C (std--_Pop_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F41E8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 */

signed __int64 __fastcall std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        char *a1,
        char *a2,
        __int64 a3,
        char a4)
{
  __int64 v8; // r9
  signed __int64 result; // rax
  char *v10; // [rsp+20h] [rbp-18h] BYREF
  char *v11; // [rsp+28h] [rbp-10h]

  while ( 1 )
  {
    if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFF80uLL) <= 4096 )
      return (signed __int64)std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
                               (__int64)a1,
                               a2);
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      &v10,
      (unsigned __int64)a1,
      a2);
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v8) = a4;
    if ( (__int64)((v10 - a1) & 0xFFFFFFFFFFFFFF80uLL) >= (__int64)((a2 - v11) & 0xFFFFFFFFFFFFFF80uLL) )
    {
      std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        v11,
        a2,
        a3,
        v8);
      a2 = v10;
    }
    else
    {
      std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        a1,
        v10,
        a3,
        v8);
      a1 = v11;
    }
  }
  std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
    (__int64)a1,
    (__int64)a2,
    a4);
  do
  {
    std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      a1,
      (__int64)a2);
    a2 -= 128;
    result = (a2 - a1) & 0xFFFFFFFFFFFFFF80uLL;
  }
  while ( result >= 256 );
  return result;
}
