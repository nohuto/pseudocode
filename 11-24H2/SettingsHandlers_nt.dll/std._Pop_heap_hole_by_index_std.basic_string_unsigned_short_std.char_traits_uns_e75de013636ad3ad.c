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
__int64 __fastcall std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rbp
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rbx
  void **v14; // rdi
  void **v15; // rax
  __int64 v16; // rcx
  _BYTE v18[32]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v19[96]; // [rsp+58h] [rbp-60h] BYREF

  v4 = a4;
  v6 = a2;
  v8 = a2;
  v9 = a2;
  v10 = a3 - 1;
  v11 = (a3 - 1) >> 1;
  if ( a2 < v11 )
  {
    do
    {
      v12 = 2 * v9;
      v13 = a1 + 32 * (2 * v9 + 2);
      v14 = (void **)std::wstring::wstring((__int64)v18, v13 - 32);
      v15 = (void **)std::wstring::wstring((__int64)v19, v13);
      v9 = v12 + ((unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v16, v15, v14) ^ 1LL) + 1;
      std::wstring::operator=(a1 + 32 * v6, a1 + 32 * v9);
      v6 = v9;
    }
    while ( v9 < v11 );
    v4 = a4;
    v8 = a2;
  }
  if ( v9 == v11 && (a3 & 1) == 0 )
  {
    std::wstring::operator=(a1 + 32 * v6, 32 * a3 + a1 - 32);
    v6 = v10;
  }
  return std::_Push_heap_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
           a1,
           v6,
           v8,
           v4);
}
