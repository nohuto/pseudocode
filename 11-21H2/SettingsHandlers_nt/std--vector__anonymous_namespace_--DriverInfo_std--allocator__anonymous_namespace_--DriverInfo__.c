/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_ @ 0x18002803C
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18004284C (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180027964 (std--_Destroy_range_std--allocator__anonymous_namespace_--DriverInfo___.c)
 *     std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___ @ 0x18002927C (std--_Uninitialized_move__anonymous_namespace_--DriverInfo___std--allocator__anonymous_namespace.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Xlength @ 0x18004C118 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_18004C118.c)
 */

_QWORD *__fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // r14
  __int64 v7; // rcx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  _QWORD *v12; // rdi
  _QWORD *v13; // rsi
  __int64 v14; // rdx
  _QWORD *v15; // r8
  __int64 v16; // rcx

  v5 = (a2 - *a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v7 = 0x666666666666666LL;
  if ( v6 == 0x666666666666666LL )
    std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Xlength();
  v8 = v6 + 1;
  v9 = (0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3)) >> 1;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3) <= 0x666666666666666LL - v9 )
  {
    v10 = v8;
    if ( v9 - 0x3333333333333333LL * ((a1[2] - *a1) >> 3) >= v8 )
      v10 = v9 - 0x3333333333333333LL * ((a1[2] - *a1) >> 3);
    if ( v10 > 0x666666666666666LL )
      __scrt_throw_std_bad_array_new_length();
    v7 = v10;
  }
  v11 = 5 * v7;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(40 * v7);
  v13 = &v12[5 * v5];
  v13[2] = 0LL;
  v13[3] = 0LL;
  *(_OWORD *)v13 = *(_OWORD *)a3;
  *((_OWORD *)v13 + 1) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  *((_BYTE *)v13 + 32) = *(_BYTE *)(a3 + 32);
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___(
      v16,
      a2,
      v12);
    v15 = v13 + 5;
    v14 = a1[1];
    v16 = a2;
  }
  std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___(
    v16,
    v14,
    v15);
  if ( *a1 )
  {
    std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = (__int64)v12;
  a1[1] = (__int64)&v12[5 * v8];
  a1[2] = (__int64)&v12[v11];
  return v13;
}
