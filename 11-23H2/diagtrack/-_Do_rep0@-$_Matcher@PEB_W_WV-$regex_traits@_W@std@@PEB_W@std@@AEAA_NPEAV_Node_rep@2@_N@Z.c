/*
 * XREFs of ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18003EA40
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18003E8B8 (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 * Callees:
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x18003C52C (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18003ECB0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003F160 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18013EE64 (-_Tidy@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@.c)
 *     ??0?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@QEAA@AEBV01@@Z @ 0x1801409DC (--0-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@@3@.c)
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x180145C0C (--0-$vector@IV-$allocator@I@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1801E1190 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_rep0(
        _QWORD *a1,
        __int64 a2,
        char a3)
{
  char v3; // r12
  int v6; // r15d
  void **v7; // r14
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // ecx
  void *v17; // r12
  size_t v18; // r15
  unsigned __int64 v19; // rdx
  char *v20; // rbx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rbx
  __int64 *v24; // rdx
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-59h] BYREF
  void *Src; // [rsp+28h] [rbp-51h] BYREF
  __int64 v29; // [rsp+30h] [rbp-49h]
  void *v30; // [rsp+40h] [rbp-39h]
  _BYTE v31[24]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v32; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v33[24]; // [rsp+68h] [rbp-11h] BYREF
  void *v34; // [rsp+80h] [rbp+7h]
  _BYTE v35[72]; // [rsp+88h] [rbp+Fh] BYREF
  char v36; // [rsp+E0h] [rbp+67h]
  int v37; // [rsp+E8h] [rbp+6Fh]

  v3 = a3;
  v6 = 0;
  v37 = 0;
  v27 = *a1;
  v7 = (void **)(a1 + 1);
  std::vector<unsigned int>::vector<unsigned int>(&Src, a1 + 1);
  v30 = v7[3];
  std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>(
    v31,
    a1 + 5);
  while ( 1 )
  {
    v10 = *a1;
    if ( v6 >= *(_DWORD *)(a2 + 32) )
      break;
    if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                             a1,
                             *(_QWORD *)(a2 + 16),
                             v8,
                             v9) )
    {
      std::_Tgt_state_t<wchar_t const *>::operator=(a1, &v27);
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v27);
      return 0;
    }
    if ( v10 == *a1 )
      v6 = *(_DWORD *)(a2 + 32) - 1;
    v37 = ++v6;
  }
  v32 = *a1;
  std::vector<unsigned int>::vector<unsigned int>(v33, v7);
  v34 = v7[3];
  std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>(
    v35,
    a1 + 5);
  v36 = 0;
  v11 = *a1;
  if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL),
                           v12,
                           v13) )
    goto LABEL_4;
  if ( v3 )
  {
    std::_Tgt_state_t<wchar_t const *>::operator=(&v32, a1);
    v36 = 1;
LABEL_4:
    while ( 1 )
    {
      v16 = *(_DWORD *)(a2 + 36);
      if ( v16 != -1 )
      {
        v26 = v6++;
        v37 = v6;
        if ( v26 >= v16 )
          break;
      }
      *a1 = v11;
      if ( v7 != &Src )
      {
        v17 = Src;
        v18 = v29 - (_QWORD)Src;
        v19 = (v29 - (__int64)Src) >> 2;
        if ( v19 > ((_BYTE *)v7[2] - (_BYTE *)*v7) >> 2 )
          std::vector<unsigned int>::_Clear_and_reserve_geometric(v7, v19, v14);
        v20 = (char *)*v7;
        memmove_0(*v7, v17, v18);
        v7[1] = &v20[v18];
        v7[3] = v30;
        v6 = v37;
        v3 = a3;
      }
      if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                               a1,
                               *(_QWORD *)(a2 + 16),
                               v14,
                               v15) )
        break;
      v23 = *a1;
      if ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                              a1,
                              *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL),
                              v21,
                              v22) )
      {
        if ( !v3 )
          goto LABEL_27;
        std::_Tgt_state_t<wchar_t const *>::operator=(&v32, a1);
        v36 = 1;
      }
      if ( v11 == v23 )
        break;
      v11 = v23;
    }
    v24 = &v27;
    if ( v36 )
      v24 = &v32;
    std::_Tgt_state_t<wchar_t const *>::operator=(a1, v24);
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy(v35);
    std::vector<unsigned int>::_Tidy(v33);
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy(v31);
    std::vector<unsigned int>::_Tidy(&Src);
    return v36;
  }
  else
  {
LABEL_27:
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v32);
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v27);
    return 1;
  }
}
