/*
 * XREFs of std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___ @ 0x18002927C
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_ @ 0x18002803C (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_--DriverInfo__.c)
 * Callees:
 *     std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180027964 (std--_Destroy_range_std--allocator__anonymous_namespace_--DriverInfo___.c)
 */

_OWORD *__fastcall std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  _OWORD *v3; // rbx
  char *v4; // r8
  __int64 v5; // rax

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = (char *)a3 - a1;
    v5 = a1 + 24;
    do
    {
      *(_QWORD *)&v4[v5 - 8] = 0LL;
      *(_QWORD *)&v4[v5] = 0LL;
      *v3 = *(_OWORD *)(v5 - 24);
      v3[1] = *(_OWORD *)(v5 - 8);
      *(_QWORD *)(v5 - 8) = 0LL;
      v3 = (_OWORD *)((char *)v3 + 40);
      *(_QWORD *)v5 = 7LL;
      *(_WORD *)(v5 - 24) = 0;
      v4[v5 + 8] = *(_BYTE *)(v5 + 8);
      v5 += 40LL;
    }
    while ( v5 - 24 != a2 );
  }
  std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___((__int64)v3, (__int64)v3);
  return v3;
}
