/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_ @ 0x18002E5F8
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back @ 0x1800510D4 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_1800510D4.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18002EF94 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180030400 (std--_Uninitialized_move__anonymous_namespace_--DriverInfo___std--allocator__anonymous_namespace.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Change_array @ 0x18004D7B4 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_18004D7B4.c)
 */

_QWORD *__fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // r15
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  _QWORD *v15; // rsi
  __int64 v16; // rdx
  _QWORD *v17; // r8
  __int64 v18; // rcx
  _QWORD *result; // rax
  _QWORD *v20; // [rsp+20h] [rbp-48h]
  void *v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+70h] [rbp+8h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v8 = 0x666666666666666LL;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v20 = v13;
  v15 = &v13[5 * v6];
  try
  {
    *v15 = 0LL;
    v15[2] = 0LL;
    v15[3] = 0LL;
    *(_OWORD *)v15 = *(_OWORD *)a3;
    *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    *((_BYTE *)v15 + 32) = *(_BYTE *)(a3 + 32);
    v22 = (__int64)v15;
    v16 = a1[1];
    v17 = v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___(
        v18,
        a2,
        v13);
      v22 = (__int64)v14;
      v17 = v15 + 5;
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___(
      v18,
      v16,
      v17);
    std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Change_array(
      a1,
      v14,
      v9,
      v8,
      v20);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___(v22, (__int64)(v15 + 5));
    std::_Deallocate<16,0>(v21, 40 * v8);
    throw;
  }
  return result;
}
