/*
 * XREFs of std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Find_lower_bound_unsigned_long_ @ 0x1801D4390
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x1801D3740 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--CheckForDynamic.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Find_unsigned_long_ @ 0x1801D4258 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801D4258.c)
 * Callees:
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x18010E738 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

void *__fastcall std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Find_lower_bound_unsigned_long_(
        __int64 a1,
        void *a2,
        _DWORD *a3)
{
  __int64 *v4; // [rsp+20h] [rbp-68h]
  _QWORD v5[6]; // [rsp+38h] [rbp-50h] BYREF

  v5[3] = a1;
  v5[0] = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  LODWORD(v5[1]) = 0;
  v5[2] = *(_QWORD *)a1;
  v4 = (__int64 *)v5[0];
  while ( !*((_BYTE *)v4 + 25) )
  {
    v5[0] = v4;
    v5[4] = a1;
    v5[5] = v4 + 4;
    if ( std::less<unsigned long>::operator()(a1, (_DWORD *)v4 + 8, a3) )
    {
      LODWORD(v5[1]) = 0;
      v4 = (__int64 *)v4[2];
    }
    else
    {
      LODWORD(v5[1]) = 1;
      v5[2] = v4;
      v4 = (__int64 *)*v4;
    }
  }
  qmemcpy(a2, v5, 0x18uLL);
  return a2;
}
