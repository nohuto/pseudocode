/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator()
 *     std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 */

// Hidden C++ exception states: #wind=2
__int128 **__fastcall std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int128 **a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int128 *v4; // r13
  __int128 *v5; // r12
  __int128 *v6; // rdi
  __int128 *v7; // rsi
  void **v8; // rbx
  __int128 *v9; // r14
  void **v10; // rax
  __int64 v11; // rcx
  void **v12; // rbx
  void **v13; // rax
  __int64 v14; // rcx
  void **v15; // rbx
  void **v16; // rax
  __int64 v17; // rcx
  void **v18; // rbx
  void **v19; // rax
  __int64 v20; // rcx
  __int128 *v21; // r14
  __int128 *v22; // r15
  void **v23; // rbx
  void **v24; // rax
  __int64 v25; // rcx
  void **v26; // rbx
  void **v27; // rax
  __int64 v28; // rcx
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  bool v31; // zf
  __int128 *v32; // r12
  void **v33; // rbx
  void **v34; // rax
  __int64 v35; // rcx
  void **v36; // rbx
  void **v37; // rax
  __int64 v38; // rcx
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm2
  __int128 v42; // xmm3
  __int128 v43; // xmm2
  __int128 v44; // xmm3
  __int128 v45; // xmm2
  __int128 v46; // xmm3
  __int128 v47; // xmm2
  __int128 v48; // xmm3
  __int128 v49; // xmm2
  __int128 v50; // xmm3
  __int128 **result; // rax
  _BYTE v53[32]; // [rsp+38h] [rbp-71h] BYREF
  _BYTE v54[32]; // [rsp+58h] [rbp-51h] BYREF
  __int128 *v55; // [rsp+78h] [rbp-31h]
  __int128 **v56; // [rsp+80h] [rbp-29h]
  _BYTE v57[32]; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v58[88]; // [rsp+A8h] [rbp-1h] BYREF

  v4 = a3;
  v55 = a3;
  v5 = a2;
  v56 = a1;
  v6 = &a2[2 * (((char *)a3 - (char *)a2) >> 6)];
  std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
    a2,
    v6,
    a3 - 2,
    a4);
  v7 = v6 + 2;
  if ( v5 < v6 )
  {
    do
    {
      v8 = (void **)std::wstring::wstring((__int64)v57, (__int64)v6);
      v9 = v6 - 2;
      v10 = (void **)std::wstring::wstring((__int64)v58, (__int64)(v6 - 2));
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v11, v10, v8) )
      {
        break;
      }
      v12 = (void **)std::wstring::wstring((__int64)v53, (__int64)(v6 - 2));
      v13 = (void **)std::wstring::wstring((__int64)v54, (__int64)v6);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v14, v13, v12) )
      {
        break;
      }
      v6 -= 2;
    }
    while ( v5 < v9 );
  }
  while ( v7 < v4 )
  {
    v15 = (void **)std::wstring::wstring((__int64)v54, (__int64)v6);
    v16 = (void **)std::wstring::wstring((__int64)v53, (__int64)v7);
    if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v17, v16, v15) )
    {
      break;
    }
    v18 = (void **)std::wstring::wstring((__int64)v58, (__int64)v7);
    v19 = (void **)std::wstring::wstring((__int64)v57, (__int64)v6);
    if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v20, v19, v18) )
    {
      break;
    }
    v7 += 2;
  }
  v21 = v7;
  v22 = v6;
  while ( 1 )
  {
    if ( v21 < v4 )
    {
      v23 = (void **)std::wstring::wstring((__int64)v54, (__int64)v21);
      v24 = (void **)std::wstring::wstring((__int64)v53, (__int64)v6);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v25, v24, v23) )
      {
        goto LABEL_40;
      }
      v26 = (void **)std::wstring::wstring((__int64)v54, (__int64)v6);
      v27 = (void **)std::wstring::wstring((__int64)v53, (__int64)v21);
      if ( !lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v28, v27, v26) )
      {
        if ( v7 != v21 )
        {
          v29 = *v7;
          v30 = v7[1];
          *v7 = *v21;
          v7[1] = v21[1];
          *v21 = v29;
          v21[1] = v30;
        }
        v7 += 2;
        goto LABEL_40;
      }
    }
    v31 = v22 == v5;
    if ( v22 > v5 )
    {
      v32 = v22 - 2;
      do
      {
        v33 = (void **)std::wstring::wstring((__int64)v54, (__int64)v6);
        v34 = (void **)std::wstring::wstring((__int64)v53, (__int64)v32);
        if ( !lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v35, v34, v33) )
        {
          v36 = (void **)std::wstring::wstring((__int64)v54, (__int64)v32);
          v37 = (void **)std::wstring::wstring((__int64)v53, (__int64)v6);
          if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v38, v37, v36) )
          {
            break;
          }
          v6 -= 2;
          if ( v6 != v32 )
          {
            v39 = *v6;
            v40 = v6[1];
            *v6 = *v32;
            v6[1] = v32[1];
            *v32 = v39;
            v32[1] = v40;
          }
        }
        v22 -= 2;
        v32 -= 2;
      }
      while ( a2 < v22 );
      v4 = v55;
      v5 = a2;
      v31 = v22 == a2;
    }
    if ( v31 )
    {
      break;
    }
    v22 -= 2;
    if ( v21 == v4 )
    {
      v6 -= 2;
      if ( v22 != v6 )
      {
        v45 = *v22;
        v46 = v22[1];
        *v22 = *v6;
        v22[1] = v6[1];
        *v6 = v45;
        v6[1] = v46;
      }
      v7 -= 2;
      if ( v6 != v7 )
      {
        v47 = *v6;
        v48 = v6[1];
        *v6 = *v7;
        v6[1] = v7[1];
        *v7 = v47;
        v7[1] = v48;
      }
    }
    else
    {
      if ( v21 != v22 )
      {
        v49 = *v21;
        v50 = v21[1];
        *v21 = *v22;
        v21[1] = v22[1];
        *v22 = v49;
        v22[1] = v50;
      }
LABEL_40:
      v21 += 2;
    }
  }
  if ( v21 != v4 )
  {
    if ( v7 != v21 && v6 != v7 )
    {
      v41 = *v6;
      v42 = v6[1];
      *v6 = *v7;
      v6[1] = v7[1];
      *v7 = v41;
      v7[1] = v42;
    }
    v7 += 2;
    if ( v6 != v21 )
    {
      v43 = *v6;
      v44 = v6[1];
      *v6 = *v21;
      v6[1] = v21[1];
      *v21 = v43;
      v21[1] = v44;
    }
    v6 += 2;
    goto LABEL_40;
  }
  result = v56;
  *v56 = v6;
  result[1] = v7;
  return result;
}
