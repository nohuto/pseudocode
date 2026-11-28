/*
 * XREFs of std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x1801C9940
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CAE40 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z @ 0x18013B0E0 (-_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18015C254 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??$forward@AEB_N@std@@YAAEB_NAEB_N@Z @ 0x180178BEC (--$forward@AEB_N@std@@YAAEB_NAEB_N@Z.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x1801C80D0 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--CheckForDynamic.c)
 */

__int64 __fastcall std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const____Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // [rsp+28h] [rbp-50h] BYREF
  __int64 v7; // [rsp+30h] [rbp-48h]
  void *v8; // [rsp+38h] [rbp-40h]
  __int64 v9; // [rsp+40h] [rbp-38h]
  void *v10; // [rsp+48h] [rbp-30h]
  __int64 *v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-18h] BYREF

  v7 = std::forward<unsigned long const &>(a3);
  std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Emplace_unsigned_long_const____Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_(
    (__int64)a1,
    (__int64)&v12,
    v7,
    a4);
  v8 = a1;
  v10 = a1;
  v9 = v12;
  v6 = v12;
  std::_Iterator_base0::_Adopt((std::_Iterator_base0 *)&v6, a1);
  v11 = &v6;
  *(_QWORD *)a2 = v6;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)std::forward<bool const &>((__int64)v13);
  return a2;
}
