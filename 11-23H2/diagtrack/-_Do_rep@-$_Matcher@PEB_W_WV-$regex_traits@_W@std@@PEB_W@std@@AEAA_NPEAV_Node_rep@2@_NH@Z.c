/*
 * XREFs of ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18003E8B8
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18003ECB0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x18003C52C (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18003EA40 (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18003ECB0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003F160 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x1800D2AB8 (--0-$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_rep(
        __int64 *a1,
        __int64 a2,
        char a3,
        int a4)
{
  char matched; // bp
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rsi
  int v13; // ecx
  _QWORD *v14; // r13
  __int64 v15; // rax
  bool v16; // r15
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v20[8]; // [rsp+30h] [rbp-68h] BYREF

  if ( *(_DWORD *)(a2 + 52) == 1 )
    return std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_rep0();
  matched = 0;
  std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(v20, a1);
  v12 = a1[16] + 16LL * *(unsigned int *)(a2 + 48);
  v13 = *(_DWORD *)v12;
  v18 = *(_DWORD *)v12;
  v14 = *(_QWORD **)(v12 + 8);
  v15 = *a1;
  v19 = *a1;
  v16 = !a4 || *v14 != v15;
  if ( *(int *)(a2 + 36) >= 0 && *(_DWORD *)(a2 + 36) <= a4 )
    goto LABEL_21;
  if ( a4 >= *(_DWORD *)(a2 + 32) )
  {
    if ( !a3 )
    {
      matched = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL),
                  v10,
                  v11);
      if ( matched )
        goto LABEL_24;
      if ( v16 )
      {
        std::_Tgt_state_t<wchar_t const *>::operator=(a1, v20);
        goto LABEL_11;
      }
LABEL_23:
      std::_Tgt_state_t<wchar_t const *>::operator=(a1, v20);
      goto LABEL_24;
    }
    if ( v16 )
    {
      *(_DWORD *)v12 = a4 + 1;
      *(_QWORD *)(v12 + 8) = &v19;
      matched = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                  a1,
                  *(_QWORD *)(a2 + 16),
                  v10,
                  v11);
      v13 = v18;
    }
    else if ( a4 > 1 )
    {
      goto LABEL_23;
    }
    if ( matched )
      goto LABEL_24;
    *(_DWORD *)v12 = v13;
    *(_QWORD *)(v12 + 8) = v14;
    std::_Tgt_state_t<wchar_t const *>::operator=(a1, v20);
    goto LABEL_21;
  }
  if ( v16 )
  {
LABEL_11:
    *(_DWORD *)v12 = a4 + 1;
    *(_QWORD *)(v12 + 8) = &v19;
    v17 = *(_QWORD *)(a2 + 16);
    goto LABEL_22;
  }
LABEL_21:
  v17 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
LABEL_22:
  matched = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
              a1,
              v17,
              v10,
              v11);
  if ( !matched )
    goto LABEL_23;
LABEL_24:
  *(_DWORD *)v12 = v18;
  *(_QWORD *)(v12 + 8) = v14;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v20);
  return matched;
}
