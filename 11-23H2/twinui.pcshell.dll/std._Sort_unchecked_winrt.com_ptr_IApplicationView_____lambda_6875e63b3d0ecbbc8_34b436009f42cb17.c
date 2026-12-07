/*
 * XREFs of std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     ?GetSnappableWindowList@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AV?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@XZ
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 *     std::_Partition_by_median_guess_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 *     std::_Pop_heap_hole_by_index_winrt::com_ptr_IApplicationView____winrt::com_ptr_IApplicationView___lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 *     std::_Sort_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v5; // rsi
  __int64 *v6; // rbp
  __int64 *v7; // rdi
  signed __int64 i; // rax
  __int64 *v9; // r14
  __int64 v10; // r9
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-38h]
  FILETIME *v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  for ( i = (char *)a2 - (char *)a1; ; i = (char *)v6 - (char *)v7 )
  {
    if ( (__int64)(i & 0xFFFFFFFFFFFFFFF8uLL) <= 256 )
    {
      LOBYTE(a3) = v4;
      return std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
               v7,
               v6,
               a3);
    }
    if ( v5 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
      &v15,
      (FILETIME *)v7,
      (char *)v6,
      a4);
    v5 = (v5 >> 2) + (v5 >> 1);
    v9 = v16;
    LOBYTE(v10) = v4;
    if ( (__int64)(((char *)v15 - (char *)v7) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)(((char *)v6 - (char *)v16) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        v16,
        v6,
        v5,
        v10);
      v6 = (__int64 *)v15;
    }
    else
    {
      std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        v7,
        v15,
        v5,
        v10);
      v7 = v9;
    }
  }
  v12 = ((char *)v6 - (char *)v7) >> 4;
  while ( v12 > 0 )
  {
    v13 = v7[--v12];
    v7[v12] = 0LL;
    v17 = v13;
    LOBYTE(v14) = v4;
    std::_Pop_heap_hole_by_index_winrt::com_ptr_IApplicationView____winrt::com_ptr_IApplicationView___lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
      (FILETIME)v7,
      v12,
      v6 - v7,
      &v17,
      v14);
    if ( v17 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v17);
    }
  }
  return (__int64 *)std::_Sort_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
                      v7,
                      (__int64)v6,
                      v4);
}
