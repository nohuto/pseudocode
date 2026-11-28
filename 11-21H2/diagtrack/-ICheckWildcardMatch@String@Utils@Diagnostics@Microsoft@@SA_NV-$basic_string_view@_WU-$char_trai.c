/*
 * XREFs of ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18008A8F8
 * Callers:
 *     ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013F138 (-EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_b01a625b9778d691d4f48910c643e631__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802CEDF0 (std--_Func_impl_no_alloc__lambda_b01a625b9778d691d4f48910c643e631__bool_std--basic__ea_1802CEDF0.c)
 * Callees:
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x18008989C (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180111DA0 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IEndsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180274974 (-IEndsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(__int128 *a1, __int64 *a2)
{
  char v2; // r13
  __int128 v4; // xmm1
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  __int64 v7; // r15
  _QWORD *v8; // r14
  __int128 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  bool v12; // cf
  _QWORD *v13; // rcx
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rsi
  unsigned __int16 *v18; // rcx
  unsigned int v19; // r12d
  int v20; // r15d
  bool v21; // zf
  __int64 v22; // rax
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v26; // rax
  _QWORD *v27; // rcx
  __int128 v28; // xmm1
  __int128 v29; // [rsp+20h] [rbp-40h] BYREF
  __int128 v30; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v31; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v32; // [rsp+48h] [rbp-18h]
  __int64 v33; // [rsp+A0h] [rbp+40h]
  unsigned __int16 *v34; // [rsp+B0h] [rbp+50h]
  unsigned __int16 *v35; // [rsp+B8h] [rbp+58h]

  v2 = 0;
  if ( *((_QWORD *)a1 + 1) )
  {
    v4 = *a1;
    *(_QWORD *)&v30 = L"*";
    *((_QWORD *)&v30 + 1) = 1LL;
    v29 = v4;
    Microsoft::Diagnostics::Utils::String::Split(&v31, (unsigned __int16 **)&v29, &v30);
    v5 = v32;
    v6 = v31;
    if ( (((char *)v32 - (char *)v31) & 0xFFFFFFFFFFFFFFE0uLL) == 0x20 )
    {
      v22 = v31[2];
      if ( !v22 )
        goto LABEL_18;
      if ( v31[3] >= 8uLL )
        v6 = (_QWORD *)*v31;
      v24 = *(_OWORD *)a2;
      *(_QWORD *)&v30 = v6;
      *((_QWORD *)&v30 + 1) = v22;
      v29 = v24;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30, &v29) )
        goto LABEL_18;
      v5 = v32;
      v6 = v31;
    }
    v7 = *a2;
    v8 = v5;
    *((_QWORD *)&v9 + 1) = v6[2];
    v33 = *a2;
    v10 = *a2 + 2 * a2[1];
    if ( *((_QWORD *)&v9 + 1) )
    {
      if ( v6[3] < 8uLL )
        *(_QWORD *)&v9 = v6;
      else
        *(_QWORD *)&v9 = *v6;
      v25 = *(_OWORD *)a2;
      v30 = v9;
      v29 = v25;
      if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::IStartsWith(&v29, &v30) )
        goto LABEL_19;
      v6 += 4;
      v7 += 2LL * v31[2];
      v5 = v32;
      v33 = v7;
    }
    if ( !*(v5 - 2) )
      goto LABEL_5;
    if ( *(v5 - 2) > (unsigned __int64)((v10 - v7) >> 1) )
      goto LABEL_19;
    v26 = *(v5 - 2);
    v27 = v5 - 4;
    if ( v27[3] >= 8uLL )
      v27 = (_QWORD *)*v27;
    v28 = *(_OWORD *)a2;
    *(_QWORD *)&v30 = v27;
    *((_QWORD *)&v30 + 1) = v26;
    v29 = v28;
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::IEndsWith(&v29, &v30) )
      goto LABEL_19;
    v8 -= 4;
    v10 -= 2LL * *(v32 - 2);
LABEL_5:
    while ( v6 != v8 )
    {
      v11 = v6[2];
      if ( v11 )
      {
        v12 = v6[3] < 8uLL;
        v13 = v6;
        if ( v6[3] >= 8uLL )
          v13 = (_QWORD *)*v6;
        v14 = (unsigned __int16 *)v13 + v11;
        v34 = (unsigned __int16 *)v6;
        *(_QWORD *)&v29 = v14;
        v15 = (unsigned __int16 *)v6;
        if ( !v12 )
        {
          v15 = (unsigned __int16 *)*v6;
          v34 = (unsigned __int16 *)*v6;
        }
        v16 = v14 - v15;
        v17 = v10;
        if ( (v10 - v7) >> 1 >= v16 )
        {
          *(_QWORD *)&v30 = v10 - 2 * v16;
LABEL_13:
          v18 = v15;
          while ( 1 )
          {
            v35 = v18;
            if ( v18 == v14 )
              break;
            v19 = *v18;
            v20 = _o_tolower(*(unsigned __int16 *)((char *)v18 + v7 - (_QWORD)v15));
            v21 = v20 == (unsigned int)_o_tolower(v19);
            v7 = v33;
            if ( !v21 )
            {
              if ( v33 == (_QWORD)v30 )
                goto LABEL_23;
              v15 = v34;
              v7 = v33 + 2;
              v14 = (unsigned __int16 *)v29;
              v33 += 2LL;
              goto LABEL_13;
            }
            v15 = v34;
            v18 = v35 + 1;
            v14 = (unsigned __int16 *)v29;
          }
          v17 = v7;
        }
LABEL_23:
        v7 = v17;
        if ( v17 == v10 )
          goto LABEL_19;
        v11 = v6[2];
      }
      v7 += 2 * v11;
      v6 += 4;
      v33 = v7;
    }
LABEL_18:
    v2 = 1;
LABEL_19:
    std::vector<std::wstring>::_Tidy(&v31);
    return v2;
  }
  return a2[1] == 0;
}
