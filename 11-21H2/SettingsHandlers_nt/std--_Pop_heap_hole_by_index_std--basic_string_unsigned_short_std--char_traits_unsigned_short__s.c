/*
 * XREFs of std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CAB3C
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CB5A4 (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800CDE70 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r15
  __int64 v5; // r13
  __int64 v6; // rsi
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r15
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rsi
  unsigned __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // rsi
  unsigned __int64 v20; // rdx
  __int64 i; // rdi
  _QWORD *v22; // rbx
  __int64 v23; // r14
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rsi
  unsigned __int64 v27; // rdx
  __int64 v28; // rdi
  __int64 v29; // rsi
  unsigned __int64 v30; // rdx
  _QWORD v32[4]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v33[13]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v34; // [rsp+D0h] [rbp+5Fh]
  __int64 v35; // [rsp+D8h] [rbp+67h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v8 = a2;
  v9 = a3 - 1;
  v35 = a3 - 1;
  v10 = (a3 - 1) >> 1;
  v34 = v10;
  if ( a2 < v10 )
  {
    v11 = (a3 - 1) >> 1;
    do
    {
      v8 = 2 * v8 + 2;
      v12 = std::wstring::wstring(v32, a1 + 32 * v8 - 32);
      v13 = std::wstring::wstring(v33, a1 + 32 * v8);
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v14, v13, v12) )
        --v8;
      v15 = a1 + 32 * v8;
      v16 = a1 + 32 * v6;
      if ( v16 != v15 )
      {
        v17 = *(_QWORD *)(v16 + 24);
        if ( v17 >= 8 )
          std::_Deallocate<16,0>(*(char **)v16, 2 * v17 + 2);
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 7LL;
        *(_WORD *)v16 = 0;
        *(_OWORD *)v16 = *(_OWORD *)v15;
        *(_OWORD *)(v16 + 16) = *(_OWORD *)(v15 + 16);
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 7LL;
        *(_WORD *)v15 = 0;
      }
      v6 = v8;
    }
    while ( v8 < v11 );
    v4 = a4;
    v5 = a3;
    v10 = v34;
    v9 = v35;
  }
  if ( v8 == v10 && (v5 & 1) == 0 )
  {
    v18 = 32 * v5 + a1 - 32;
    v19 = a1 + 32 * v6;
    if ( v19 != v18 )
    {
      v20 = *(_QWORD *)(v19 + 24);
      if ( v20 >= 8 )
        std::_Deallocate<16,0>(*(char **)v19, 2 * v20 + 2);
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_QWORD *)(v19 + 24) = 7LL;
      *(_WORD *)v19 = 0;
      *(_OWORD *)v19 = *(_OWORD *)v18;
      *(_OWORD *)(v19 + 16) = *(_OWORD *)(v18 + 16);
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = 7LL;
      *(_WORD *)v18 = 0;
    }
    v6 = v9;
  }
  for ( i = v6 - 1; ; i = v28 - 1 )
  {
    v28 = i >> 1;
    if ( a2 >= v6 )
      break;
    v22 = std::wstring::wstring(v33, v4);
    v23 = a1 + 32 * v28;
    v24 = std::wstring::wstring(v32, v23);
    if ( !(unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v25, v24, v22) )
      break;
    v26 = a1 + 32 * v6;
    if ( v26 != v23 )
    {
      v27 = *(_QWORD *)(v26 + 24);
      if ( v27 >= 8 )
        std::_Deallocate<16,0>(*(char **)v26, 2 * v27 + 2);
      *(_QWORD *)(v26 + 16) = 0LL;
      *(_QWORD *)(v26 + 24) = 7LL;
      *(_WORD *)v26 = 0;
      *(_OWORD *)v26 = *(_OWORD *)v23;
      *(_OWORD *)(v26 + 16) = *(_OWORD *)(v23 + 16);
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 7LL;
      *(_WORD *)v23 = 0;
    }
    v6 = v28;
  }
  v29 = a1 + 32 * v6;
  if ( v29 != v4 )
  {
    v30 = *(_QWORD *)(v29 + 24);
    if ( v30 >= 8 )
      std::_Deallocate<16,0>(*(char **)v29, 2 * v30 + 2);
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_QWORD *)(v29 + 24) = 7LL;
    *(_WORD *)v29 = 0;
    *(_OWORD *)v29 = *(_OWORD *)v4;
    *(_OWORD *)(v29 + 16) = *(_OWORD *)(v4 + 16);
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 7LL;
    *(_WORD *)v4 = 0;
  }
}
