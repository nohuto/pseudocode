/*
 * XREFs of ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800C9880
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C9C00 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@AEAAXXZ @ 0x180040C38 (-_Tidy@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C9C00 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x1800CAB48 (--0-$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800CAC74 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180129AF0 (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_rep0(
        __int64 a1,
        __int64 a2,
        char a3)
{
  size_t v3; // rsi
  void **v6; // rbx
  void **v7; // r14
  unsigned __int64 v8; // r9
  int v9; // ecx
  void *v10; // r12
  unsigned __int64 v11; // rdx
  char *v12; // rbp
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // rdx
  __int64 v17; // rbp
  char *v18; // rax
  _BYTE *v19; // rdx
  __int64 v21; // rcx
  void **v22; // rbx
  int v23; // ebx
  _BYTE v24[8]; // [rsp+20h] [rbp-B8h] BYREF
  void *Src; // [rsp+28h] [rbp-B0h] BYREF
  size_t v26; // [rsp+30h] [rbp-A8h]
  __int64 v27; // [rsp+40h] [rbp-98h]
  _BYTE v28[24]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v29[8]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v30[32]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v31[80]; // [rsp+88h] [rbp-50h] BYREF
  char v32; // [rsp+E0h] [rbp+8h]
  int v33; // [rsp+E8h] [rbp+10h]

  LOBYTE(v3) = a3;
  LODWORD(v6) = 0;
  v33 = 0;
  std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(v24, a1);
  while ( (int)v6 < *(_DWORD *)(a2 + 32) )
  {
    v22 = *(void ***)a1;
    if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                             a1,
                             *(_QWORD *)(a2 + 16)) )
    {
      std::_Tgt_state_t<wchar_t const *>::operator=(a1, v24);
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v24);
      return 0;
    }
    if ( v22 == *(void ***)a1 )
      v23 = *(_DWORD *)(a2 + 32) - 1;
    else
      v23 = v33;
    LODWORD(v6) = v23 + 1;
    v33 = (int)v6;
  }
  std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(v29, a1);
  v32 = 0;
  v7 = *(void ***)a1;
  if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
    goto LABEL_4;
  if ( !(_BYTE)v3 )
  {
LABEL_47:
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v29);
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v24);
    return 1;
  }
  std::_Tgt_state_t<wchar_t const *>::operator=(v29, a1);
  v32 = 1;
LABEL_4:
  v8 = 0x3FFFFFFFFFFFFFFFLL;
  v9 = *(_DWORD *)(a2 + 36);
  if ( v9 != -1 )
    goto LABEL_36;
  do
  {
    *(_QWORD *)a1 = v7;
    v6 = (void **)(a1 + 8);
    if ( (void **)(a1 + 8) == &Src )
      goto LABEL_8;
    v3 = v26;
    v10 = Src;
    v11 = (__int64)(v26 - (_QWORD)Src) >> 2;
    v12 = (char *)*v6;
    v13 = (__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 8)) >> 2;
    if ( v11 <= v13 )
    {
LABEL_7:
      v3 -= (unsigned __int64)v10;
      memmove_0(v12, v10, v3);
      *(_QWORD *)(a1 + 16) = &v12[v3];
      *(_QWORD *)(a1 + 32) = v27;
      LOBYTE(v3) = a3;
LABEL_8:
      if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                               a1,
                               *(_QWORD *)(a2 + 16)) )
        break;
      v6 = *(void ***)a1;
      if ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                              a1,
                              *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      {
        if ( !(_BYTE)v3 )
          goto LABEL_47;
        std::_Tgt_state_t<wchar_t const *>::operator=(v29, a1);
        v32 = 1;
      }
      if ( v7 == v6 )
        break;
      v7 = v6;
      LODWORD(v6) = v33;
      goto LABEL_4;
    }
    if ( v11 > v8 )
      std::_Xlength_error("vector too long");
    v14 = v13 >> 1;
    if ( v13 > v8 - (v13 >> 1) )
    {
      v15 = v8;
    }
    else
    {
      v15 = v14 + v13;
      if ( v14 + v13 < v11 )
        v15 = (__int64)(v26 - (_QWORD)Src) >> 2;
    }
    if ( !v12 )
      goto LABEL_19;
    v16 = 4 * v13;
    if ( 4 * v13 < 0x1000 )
      goto LABEL_18;
    v16 += 39LL;
    v21 = *((_QWORD *)v12 - 1);
    if ( (unsigned __int64)&v12[-v21 - 8] <= 0x1F )
    {
      v12 = (char *)*((_QWORD *)v12 - 1);
LABEL_18:
      operator delete(v12, v16);
      *v6 = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
      *(_QWORD *)(a1 + 24) = 0LL;
      v8 = 0x3FFFFFFFFFFFFFFFLL;
LABEL_19:
      if ( v15 > v8 )
        std::_Throw_bad_array_new_length();
      v17 = 4 * v15;
      if ( 4 * v15 >= 0x1000 )
      {
        v18 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(4 * v15);
      }
      else if ( v17 )
      {
        v18 = (char *)operator new(4 * v15);
      }
      else
      {
        v18 = 0LL;
      }
      *v6 = v18;
      *(_QWORD *)(a1 + 16) = v18;
      *(_QWORD *)(a1 + 24) = &v18[v17];
      v12 = (char *)*v6;
      goto LABEL_7;
    }
    _o__invalid_parameter_noinfo_noreturn(v21, v16);
    __debugbreak();
LABEL_36:
    v33 = (_DWORD)v6 + 1;
  }
  while ( (int)v6 < v9 );
  v19 = v24;
  if ( v32 )
    v19 = v29;
  std::_Tgt_state_t<wchar_t const *>::operator=(a1, v19);
  std::vector<JsonIterator>::_Tidy((__int64)v31);
  std::vector<unsigned int>::_Tidy((__int64)v30);
  std::vector<JsonIterator>::_Tidy((__int64)v28);
  std::vector<unsigned int>::_Tidy((__int64)&Src);
  return v32;
}
