/*
 * XREFs of ?scan_number@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@AEAA?AW4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@23@XZ @ 0x180297210
 * Callers:
 *     ?scan@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@QEAA?AW4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@23@XZ @ 0x180296F4C (-scan@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@s_ea_180296F4C.c)
 * Callees:
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1800A9800 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 *     ?get@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@AEAAHXZ @ 0x180296920 (-get@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_180296920.c)
 *     ?reset@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@AEAAXXZ @ 0x180296EFC (-reset@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@_ea_180296EFC.c)
 *     ?unget@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@AEAAXXZ @ 0x180297DA4 (-unget@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@_ea_180297DA4.c)
 */

__int64 __fastcall nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::scan_number(
        __int64 a1)
{
  int v2; // edx
  int v3; // ebp
  int v4; // edx
  int v5; // edx
  _QWORD *v6; // rbx
  int v7; // eax
  _QWORD *v8; // rsi
  int v9; // edx
  int v10; // edx
  int v11; // eax
  bool v12; // zf
  int v13; // ecx
  int v14; // ecx
  const char *v15; // rax
  int v17; // eax
  bool v18; // zf
  int v19; // ecx
  int v20; // ecx
  int v21; // eax
  bool v22; // zf
  int v23; // ecx
  int v24; // ecx
  int v25; // eax
  int v26; // eax
  bool v27; // zf
  int v28; // ecx
  int v29; // eax
  bool v30; // zf
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // eax
  bool v35; // zf
  int v36; // ecx
  int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  const char *v41; // rcx
  unsigned __int64 v42; // rsi
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  const char *v46; // rcx
  __int64 v47; // rsi
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  char *EndPtr; // [rsp+30h] [rbp+8h] BYREF

  nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::reset(a1);
  v2 = *(_DWORD *)(a1 + 52);
  v3 = 5;
  if ( v2 > 52 )
  {
    v9 = v2 - 53;
    if ( !v9 )
      goto LABEL_24;
    v5 = v9 - 1;
    if ( !v5 )
      goto LABEL_24;
LABEL_12:
    v10 = v5 - 1;
    if ( !v10 || (unsigned int)(v10 - 1) < 2 )
      goto LABEL_24;
    goto LABEL_14;
  }
  if ( v2 == 52 )
    goto LABEL_24;
  v4 = v2 - 45;
  if ( v4 )
  {
    v5 = v4 - 3;
    if ( !v5 )
    {
LABEL_5:
      v6 = (_QWORD *)(a1 + 112);
      std::string::push_back((_QWORD *)(a1 + 112), *(_BYTE *)(a1 + 52));
      v7 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get(a1);
      if ( v7 != 46 )
      {
        if ( v7 == 69 || v7 == 101 )
        {
          v8 = (_QWORD *)(a1 + 112);
          goto LABEL_61;
        }
        goto LABEL_89;
      }
LABEL_37:
      v8 = v6;
      std::string::push_back(v6, *(_BYTE *)(a1 + 176));
      v3 = 7;
      v21 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get(a1);
      if ( v21 > 53 )
      {
        v23 = v21 - 54;
        v22 = v21 == 54;
LABEL_42:
        if ( v22 )
          goto LABEL_46;
        v24 = v23 - 1;
        if ( !v24 || (unsigned int)(v24 - 1) < 2 )
          goto LABEL_46;
        v15 = "invalid number; expected digit after '.'";
        goto LABEL_23;
      }
      if ( v21 != 53 && v21 != 48 )
      {
        v23 = v21 - 49;
        v22 = v21 == 49;
        goto LABEL_42;
      }
      do
      {
LABEL_46:
        while ( 1 )
        {
          std::string::push_back(v6, *(_BYTE *)(a1 + 52));
          v25 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get(a1);
          if ( v25 > 54 )
            break;
          if ( v25 != 54 && v25 != 48 && v25 != 49 && v25 != 50 && v25 != 51 && (unsigned int)(v25 - 52) > 1 )
            goto LABEL_89;
        }
      }
      while ( v25 == 55 || v25 == 56 || v25 == 57 );
      if ( v25 != 69 && v25 != 101 )
        goto LABEL_89;
LABEL_61:
      std::string::push_back(v8, *(_BYTE *)(a1 + 52));
      v3 = 7;
      v26 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get(a1);
      if ( v26 > 52 )
      {
        if ( v26 == 53 )
          goto LABEL_81;
        v28 = v26 - 54;
        v27 = v26 == 54;
        goto LABEL_77;
      }
      if ( v26 == 52 )
        goto LABEL_81;
      if ( v26 != 43 && v26 != 45 )
      {
        v28 = v26 - 48;
        v27 = v26 == 48;
LABEL_77:
        if ( v27 )
          goto LABEL_81;
        v33 = v28 - 1;
        if ( !v33 || (unsigned int)(v33 - 1) < 2 )
          goto LABEL_81;
        v15 = "invalid number; expected '+', '-', or digit after exponent";
        goto LABEL_23;
      }
      std::string::push_back(v8, *(_BYTE *)(a1 + 52));
      v29 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get(a1);
      if ( v29 > 53 )
      {
        v31 = v29 - 54;
        v30 = v29 == 54;
LABEL_71:
        if ( v30 )
          goto LABEL_81;
        v32 = v31 - 1;
        if ( !v32 || (unsigned int)(v32 - 1) < 2 )
          goto LABEL_81;
        v15 = "invalid number; expected digit after exponent sign";
        goto LABEL_23;
      }
      if ( v29 != 53 && v29 != 48 )
      {
        v31 = v29 - 49;
        v30 = v29 == 49;
        goto LABEL_71;
      }
      while ( 1 )
      {
LABEL_81:
        while ( 1 )
        {
          std::string::push_back(v8, *(_BYTE *)(a1 + 52));
          v34 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get(a1);
          if ( v34 <= 53 )
            break;
          v6 = v8;
          v36 = v34 - 54;
          v35 = v34 == 54;
LABEL_86:
          if ( !v35 )
          {
            v37 = v36 - 1;
            if ( v37 )
            {
              if ( (unsigned int)(v37 - 1) >= 2 )
                goto LABEL_89;
            }
          }
        }
        if ( v34 != 53 )
        {
          v6 = v8;
          if ( v34 != 48 )
          {
            v36 = v34 - 49;
            v35 = v34 == 49;
            goto LABEL_86;
          }
        }
      }
    }
    goto LABEL_12;
  }
  std::string::push_back((_QWORD *)(a1 + 112), *(_BYTE *)(a1 + 52));
LABEL_14:
  v3 = 6;
  v11 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get(a1);
  if ( v11 > 53 )
  {
    v13 = v11 - 54;
    v12 = v11 == 54;
LABEL_19:
    if ( !v12 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( (unsigned int)(v14 - 1) >= 2 )
        {
          v15 = "invalid number; expected digit after '-'";
LABEL_23:
          *(_QWORD *)(a1 + 144) = v15;
          return 14LL;
        }
      }
    }
    goto LABEL_24;
  }
  if ( v11 != 53 )
  {
    if ( v11 == 48 )
      goto LABEL_5;
    v13 = v11 - 49;
    v12 = v11 == 49;
    goto LABEL_19;
  }
LABEL_24:
  v6 = (_QWORD *)(a1 + 112);
  v8 = (_QWORD *)(a1 + 112);
  while ( 1 )
  {
    std::string::push_back((_QWORD *)(a1 + 112), *(_BYTE *)(a1 + 52));
    v17 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get(a1);
    if ( v17 > 69 )
      break;
    if ( v17 == 69 )
      goto LABEL_61;
    if ( v17 > 52 )
    {
      if ( v17 != 53 )
      {
        v19 = v17 - 54;
        v18 = v17 == 54;
LABEL_33:
        if ( !v18 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( (unsigned int)(v20 - 1) > 1 )
              goto LABEL_89;
          }
        }
      }
    }
    else if ( v17 != 52 )
    {
      if ( v17 == 46 )
        goto LABEL_37;
      v19 = v17 - 48;
      v18 = v17 == 48;
      goto LABEL_33;
    }
  }
  if ( v17 == 101 )
    goto LABEL_61;
LABEL_89:
  nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::unget(a1);
  EndPtr = 0LL;
  *(_DWORD *)_o__errno(v39, v38, v40) = 0;
  if ( v3 == 5 )
  {
    v41 = (const char *)v6;
    if ( v6[3] >= 0x10uLL )
      v41 = (const char *)*v6;
    v42 = strtoull(v41, &EndPtr, 10);
    if ( !*(_DWORD *)_o__errno(v44, v43, v45) )
    {
      *(_QWORD *)(a1 + 160) = v42;
      return 5LL;
    }
LABEL_99:
    if ( v6[3] >= 0x10uLL )
      v6 = (_QWORD *)*v6;
    *(double *)(a1 + 168) = strtod((const char *)v6, &EndPtr);
    return 7LL;
  }
  else
  {
    if ( v3 != 6 )
      goto LABEL_99;
    v46 = (const char *)v6;
    if ( v6[3] >= 0x10uLL )
      v46 = (const char *)*v6;
    v47 = strtoll(v46, &EndPtr, 10);
    if ( *(_DWORD *)_o__errno(v49, v48, v50) )
      goto LABEL_99;
    *(_QWORD *)(a1 + 152) = v47;
    return 6LL;
  }
}
