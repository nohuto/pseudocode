/*
 * XREFs of std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C96E0
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CAB90 (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800324AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Move_backward_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z @ 0x1800C9DB0 (--$_Move_backward_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEA.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800CCDF0 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        _OWORD *a1,
        _OWORD *a2)
{
  _OWORD *i; // rdi
  _OWORD *v5; // r12
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _OWORD *v9; // rcx
  __int64 v10; // r15
  _QWORD *j; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  char v14; // al
  _QWORD v16[4]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v17[4]; // [rsp+58h] [rbp-19h] BYREF
  _OWORD v18[2]; // [rsp+78h] [rbp+7h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 2; i != a2; i += 2 )
    {
      v5 = i;
      v18[0] = *i;
      v18[1] = i[1];
      *((_QWORD *)i + 2) = 0LL;
      *((_QWORD *)i + 3) = 7LL;
      *(_WORD *)i = 0;
      v6 = std::wstring::wstring(v17);
      v7 = std::wstring::wstring(v16);
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v8, v7, v6) )
      {
        std::_Move_backward_unchecked<std::wstring *,std::wstring *>(a1, i, i + 2);
        v9 = a1;
      }
      else
      {
        v10 = (__int64)(i - 2);
        for ( j = std::wstring::wstring(v16); ; j = std::wstring::wstring(v16) )
        {
          v12 = std::wstring::wstring(v17);
          v14 = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v13, v12, j);
          v9 = v5;
          if ( !v14 )
            break;
          std::wstring::operator=(v5, v10);
          v5 = (_OWORD *)v10;
          v10 -= 32LL;
        }
      }
      std::wstring::operator=(v9, (__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v18);
    }
  }
  return a2;
}
