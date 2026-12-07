/*
 * XREFs of std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     ??$_Move_backward_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator()
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rdi
  __int64 v5; // r12
  void **v6; // rbx
  void **v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r15
  void **j; // rbx
  void **v12; // rax
  __int64 v13; // rcx
  char v14; // al
  _BYTE v16[32]; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v17[32]; // [rsp+58h] [rbp-19h] BYREF
  _OWORD v18[2]; // [rsp+78h] [rbp+7h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 32; i != a2; i += 32LL )
    {
      v5 = i;
      v18[0] = *(_OWORD *)i;
      v18[1] = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      *(_QWORD *)(i + 24) = 7LL;
      *(_WORD *)i = 0;
      v6 = (void **)std::wstring::wstring((__int64)v17, a1);
      v7 = (void **)std::wstring::wstring((__int64)v16, (__int64)v18);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v8, v7, v6) )
      {
        std::_Move_backward_unchecked<std::wstring *,std::wstring *>(a1, i, i + 32);
        v9 = a1;
      }
      else
      {
        v10 = i - 32;
        for ( j = (void **)std::wstring::wstring((__int64)v16, i - 32);
              ;
              j = (void **)std::wstring::wstring((__int64)v16, v10) )
        {
          v12 = (void **)std::wstring::wstring((__int64)v17, (__int64)v18);
          v14 = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v13, v12, j);
          v9 = v5;
          if ( !v14 )
          {
            break;
          }
          std::wstring::operator=(v5, v10);
          v5 = v10;
          v10 -= 32LL;
        }
      }
      std::wstring::operator=(v9, (__int64)v18);
      std::wstring::_Tidy_deallocate((void **)v18);
    }
  }
  return a2;
}
