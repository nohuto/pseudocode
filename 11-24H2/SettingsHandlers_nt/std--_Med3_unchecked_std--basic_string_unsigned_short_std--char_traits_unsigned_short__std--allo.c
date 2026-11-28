/*
 * XREFs of std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180122D08
 * Callers:
 *     std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180122360 (std--_Guess_median_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003AAB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1801263F8 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 result; // rax
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  _BYTE v22[32]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v23[32]; // [rsp+50h] [rbp-20h] BYREF

  v6 = std::wstring::wstring((__int64)v22, (__int64)a1);
  v7 = std::wstring::wstring((__int64)v23, (__int64)a2);
  if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v8, v7, v6) && a2 != a1 )
  {
    v9 = *a2;
    v10 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v9;
    a1[1] = v10;
  }
  v11 = std::wstring::wstring((__int64)v23, (__int64)a2);
  v12 = std::wstring::wstring((__int64)v22, (__int64)a3);
  result = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v13, v12, v11);
  if ( (_BYTE)result )
  {
    if ( a3 != a2 )
    {
      v15 = *a3;
      v16 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v15;
      a2[1] = v16;
    }
    v17 = std::wstring::wstring((__int64)v23, (__int64)a1);
    v18 = std::wstring::wstring((__int64)v22, (__int64)a2);
    result = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v19, v18, v17);
    if ( (_BYTE)result )
    {
      if ( a2 != a1 )
      {
        v20 = *a2;
        v21 = a2[1];
        *a2 = *a1;
        a2[1] = a1[1];
        *a1 = v20;
        a1[1] = v21;
      }
    }
  }
  return result;
}
