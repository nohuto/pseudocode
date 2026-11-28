/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CA708
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CB5A4 (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CA274 (std--_Med3_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800CDE70 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int128 **__fastcall std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int128 **a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 *v3; // r15
  __int128 *v5; // r13
  __int128 *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // r14
  __int128 *v10; // r15
  __int128 *v11; // rdi
  __int128 *v12; // rdi
  _QWORD *v13; // rbx
  __int128 *v14; // rsi
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rbx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int128 *v26; // rsi
  __int128 *v27; // r14
  _QWORD *v28; // rbx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  _QWORD *v31; // rbx
  _QWORD *v32; // rax
  __int64 v33; // rcx
  __int128 v34; // xmm2
  __int128 v35; // xmm3
  bool v36; // zf
  __int128 *v37; // r15
  _QWORD *v38; // rbx
  _QWORD *v39; // rax
  __int64 v40; // rcx
  _QWORD *v41; // rbx
  _QWORD *v42; // rax
  __int64 v43; // rcx
  __int128 v44; // xmm2
  __int128 v45; // xmm3
  __int128 v46; // xmm2
  __int128 v47; // xmm3
  __int128 v48; // xmm2
  __int128 v49; // xmm3
  __int128 v50; // xmm2
  __int128 v51; // xmm3
  __int128 v52; // xmm2
  __int128 v53; // xmm3
  __int128 v54; // xmm2
  __int128 v55; // xmm3
  __int128 **result; // rax
  _QWORD v57[4]; // [rsp+30h] [rbp-61h] BYREF
  _QWORD v58[4]; // [rsp+50h] [rbp-41h] BYREF
  _QWORD v59[4]; // [rsp+70h] [rbp-21h] BYREF
  _QWORD v60[11]; // [rsp+90h] [rbp-1h] BYREF
  __int128 *v62; // [rsp+100h] [rbp+6Fh]

  v3 = a3;
  v5 = &a2[2 * (((char *)a3 - (char *)a2) >> 6)];
  v6 = a3 - 2;
  v62 = a3 - 2;
  v7 = ((char *)(a3 - 2) - (char *)a2) >> 5;
  if ( v7 <= 40 )
  {
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      a2,
      v5,
      v6);
  }
  else
  {
    v8 = (v7 + 1) >> 3;
    v9 = v8 << 6;
    v8 *= 32LL;
    v10 = (__int128 *)((char *)a2 + v8);
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      a2,
      (__int128 *)((char *)a2 + v8),
      (__int128 *)((char *)a2 + v9));
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      (__int128 *)((char *)v5 - v8),
      v5,
      (__int128 *)((char *)v5 + v8));
    v11 = (__int128 *)((char *)v6 - v8);
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      (__int128 *)((char *)v62 - v9),
      v11,
      v62);
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      v10,
      v5,
      v11);
    v3 = a3;
  }
  v12 = v5 + 2;
  if ( a2 < v5 )
  {
    do
    {
      v13 = std::wstring::wstring(v59, (__int64)v5);
      v14 = v5 - 2;
      v15 = std::wstring::wstring(v60, (__int64)(v5 - 2));
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v16, v15, v13) )
        break;
      v17 = std::wstring::wstring(v57, (__int64)(v5 - 2));
      v18 = std::wstring::wstring(v58, (__int64)v5);
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v19, v18, v17) )
        break;
      v5 -= 2;
    }
    while ( a2 < v14 );
  }
  while ( v12 < v3 )
  {
    v20 = std::wstring::wstring(v58, (__int64)v5);
    v21 = std::wstring::wstring(v57, (__int64)v12);
    if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v22, v21, v20) )
      break;
    v23 = std::wstring::wstring(v60, (__int64)v12);
    v24 = std::wstring::wstring(v59, (__int64)v5);
    if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v25, v24, v23) )
      break;
    v12 += 2;
  }
  v26 = v12;
  v27 = v5;
  while ( 1 )
  {
    while ( v26 < v3 )
    {
      v28 = std::wstring::wstring(v58, (__int64)v26);
      v29 = std::wstring::wstring(v57, (__int64)v5);
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v30, v29, v28) )
        goto LABEL_19;
      v31 = std::wstring::wstring(v58, (__int64)v5);
      v32 = std::wstring::wstring(v57, (__int64)v26);
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v33, v32, v31) )
        break;
      if ( v12 != v26 )
      {
        v34 = *v12;
        v35 = v12[1];
        *v12 = *v26;
        v12[1] = v26[1];
        *v26 = v34;
        v26[1] = v35;
      }
      v12 += 2;
LABEL_19:
      v26 += 2;
    }
    v36 = v27 == a2;
    if ( v27 > a2 )
    {
      v37 = v27 - 2;
      do
      {
        v38 = std::wstring::wstring(v58, (__int64)v5);
        v39 = std::wstring::wstring(v57, (__int64)v37);
        if ( !(unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v40, v39, v38) )
        {
          v41 = std::wstring::wstring(v58, (__int64)v37);
          v42 = std::wstring::wstring(v57, (__int64)v5);
          if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v43, v42, v41) )
            break;
          v5 -= 2;
          if ( v5 != v37 )
          {
            v44 = *v5;
            v45 = v5[1];
            *v5 = *v37;
            v5[1] = v37[1];
            *v37 = v44;
            v37[1] = v45;
          }
        }
        v27 -= 2;
        v37 -= 2;
      }
      while ( a2 < v27 );
      v3 = a3;
      v36 = v27 == a2;
    }
    if ( v36 )
      break;
    v27 -= 2;
    if ( v26 != v3 )
    {
      v54 = *v26;
      v55 = v26[1];
      *v26 = *v27;
      v26[1] = v27[1];
      *v27 = v54;
      v27[1] = v55;
      goto LABEL_19;
    }
    v5 -= 2;
    if ( v27 != v5 )
    {
      v50 = *v27;
      v51 = v27[1];
      *v27 = *v5;
      v27[1] = v5[1];
      *v5 = v50;
      v5[1] = v51;
    }
    v12 -= 2;
    v52 = *v5;
    v53 = v5[1];
    *v5 = *v12;
    v5[1] = v12[1];
    *v12 = v52;
    v12[1] = v53;
  }
  if ( v26 != v3 )
  {
    if ( v12 != v26 )
    {
      v46 = *v5;
      v47 = v5[1];
      *v5 = *v12;
      v5[1] = v12[1];
      *v12 = v46;
      v12[1] = v47;
    }
    v12 += 2;
    v48 = *v5;
    v49 = v5[1];
    *v5 = *v26;
    v5[1] = v26[1];
    *v26 = v48;
    v26[1] = v49;
    v5 += 2;
    goto LABEL_19;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v12;
  return result;
}
