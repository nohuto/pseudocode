/*
 * XREFs of std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C9B38
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CB5A4 (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Move_backward_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z @ 0x1800CA3AC (--$_Move_backward_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEA.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800CDE70 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // r14
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // r15
  _QWORD *j; // rbx
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  _QWORD v18[4]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v19[4]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v20; // [rsp+78h] [rbp+7h] BYREF
  __int128 v21; // [rsp+88h] [rbp+17h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 32; i != a2; i += 32LL )
    {
      v5 = i;
      v20 = *(_OWORD *)i;
      v21 = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      *(_QWORD *)(i + 24) = 7LL;
      *(_WORD *)i = 0;
      v6 = std::wstring::wstring(v19, a1);
      v7 = std::wstring::wstring(v18, (__int64)&v20);
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v8, v7, v6) )
      {
        std::_Move_backward_unchecked<std::wstring *,std::wstring *>(a1, i, i + 32);
        if ( (__int128 *)a1 == &v20 )
          goto LABEL_20;
        v9 = *(_QWORD *)(a1 + 24);
        if ( v9 >= 8 )
          std::_Deallocate<16,0>(*(char **)a1, 2 * v9 + 2);
        *(_OWORD *)a1 = v20;
        *(_OWORD *)(a1 + 16) = v21;
      }
      else
      {
        v11 = i - 32;
        for ( j = std::wstring::wstring(v18, i - 32); ; j = std::wstring::wstring(v18, v11) )
        {
          v14 = std::wstring::wstring(v19, (__int64)&v20);
          if ( !(unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v15, v14, j) )
            break;
          if ( v5 != v11 )
          {
            v13 = *(_QWORD *)(v5 + 24);
            if ( v13 >= 8 )
              std::_Deallocate<16,0>(*(char **)v5, 2 * v13 + 2);
            *(_OWORD *)v5 = *(_OWORD *)v11;
            *(_OWORD *)(v5 + 16) = *(_OWORD *)(v11 + 16);
            *(_QWORD *)(v11 + 16) = 0LL;
            *(_QWORD *)(v11 + 24) = 7LL;
            *(_WORD *)v11 = 0;
          }
          v5 = v11;
          v11 -= 32LL;
        }
        if ( (__int128 *)v5 == &v20 )
        {
LABEL_20:
          v10 = *((_QWORD *)&v21 + 1);
          goto LABEL_21;
        }
        v16 = *(_QWORD *)(v5 + 24);
        if ( v16 >= 8 )
          std::_Deallocate<16,0>(*(char **)v5, 2 * v16 + 2);
        *(_OWORD *)v5 = v20;
        *(_OWORD *)(v5 + 16) = v21;
      }
      v10 = 7LL;
      LOWORD(v20) = 0;
LABEL_21:
      if ( v10 >= 8 )
        std::_Deallocate<16,0>((char *)v20, 2 * v10 + 2);
    }
  }
  return a2;
}
