/*
 * XREFs of ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x1800CAB48
 * Callers:
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800C9880 (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C9C00 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(_QWORD *a1, _QWORD *a2)
{
  _BYTE *v4; // r15
  _BYTE *v5; // rbp
  signed __int64 v6; // rbp
  size_t v7; // rdi
  _QWORD *v8; // rax
  char *v9; // rbx
  _BYTE *v10; // r15
  _BYTE *v11; // rbp
  signed __int64 v12; // rbp
  size_t size_of; // rax
  _QWORD *v14; // rax
  __int64 v15; // rdi
  char *v16; // rbx

  *a1 = *a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v4 = (_BYTE *)a2[1];
  v5 = (_BYTE *)a2[2];
  if ( v4 != v5 )
  {
    v6 = v5 - v4;
    if ( (unsigned __int64)(v6 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v7 = 4 * (v6 >> 2);
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    a1[1] = v8;
    a1[2] = v8;
    a1[3] = (char *)v8 + v7;
    v9 = (char *)a1[1];
    memmove_0(v9, v4, v6);
    a1[2] = &v9[v7];
  }
  a1[4] = a2[4];
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  v10 = (_BYTE *)a2[5];
  v11 = (_BYTE *)a2[6];
  if ( v10 != v11 )
  {
    v12 = v11 - v10;
    size_of = std::_Get_size_of_n<16>(v12 >> 4);
    v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    a1[5] = v14;
    a1[6] = v14;
    v15 = 2 * (v12 >> 4);
    a1[7] = &v14[v15];
    v16 = (char *)a1[5];
    memmove_0(v16, v10, v12);
    a1[6] = &v16[v15 * 8];
  }
  return a1;
}
