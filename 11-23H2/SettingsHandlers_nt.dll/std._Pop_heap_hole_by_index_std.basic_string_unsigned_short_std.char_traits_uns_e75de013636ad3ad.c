/*
 * XREFs of std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___
 * Callers:
 *     std::_Make_heap_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Pop_heap_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator()
 *     std::_Push_heap_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rbx
  __int64 v7; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbp
  __int64 v11; // r13
  __int64 v12; // r12
  _QWORD *v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD v17[4]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v18[12]; // [rsp+58h] [rbp-60h] BYREF

  v5 = a4;
  v7 = a2;
  v9 = a2;
  v10 = a2;
  v11 = a3 - 1;
  v12 = (a3 - 1) >> 1;
  if ( a2 < v12 )
  {
    do
    {
      v10 = 2 * v10 + 2;
      v13 = std::wstring::wstring(v17, a1 + 32 * v10 - 32);
      v14 = std::wstring::wstring(v18, a1 + 32 * v10);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v15, v14, v13) )
      {
        --v10;
      }
      std::wstring::operator=((_OWORD *)(a1 + 32 * v7), a1 + 32 * v10);
      v7 = v10;
    }
    while ( v10 < v12 );
    v5 = a4;
    v9 = a2;
  }
  if ( v10 == v12 && (a3 & 1) == 0 )
  {
    std::wstring::operator=((_OWORD *)(a1 + 32 * v7), 32 * a3 + a1 - 32);
    v7 = v11;
  }
  return std::_Push_heap_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
           a1,
           v7,
           v9,
           v5);
}
