/*
 * XREFs of ?token_type_name@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@SAPEBDW4token_type@123@@Z @ 0x18019467C
 * Callers:
 *     ?exception_message@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$iterator_input_adapter@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@detail@2@@detail@nlohmann@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@23@AEBV45@@Z @ 0x180130D10 (-exception_message@-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@.c)
 *     ?exception_message@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@D@std@@@std@@@detail@2@@detail@nlohmann@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@23@AEBV45@@Z @ 0x1801582C4 (-exception_message@-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$c_ea_1801582C4.c)
 *     ?exception_message@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@23@AEBV45@@Z @ 0x180297728 (-exception_message@-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$c_ea_180297728.c)
 * Callees:
 *     <none>
 */

const char *__fastcall nlohmann::detail::lexer_base<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::token_type_name(
        int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx

  if ( a1 <= 8 )
  {
    if ( a1 == 8 )
      return "'['";
    if ( !a1 )
      return "<uninitialized>";
    v1 = a1 - 1;
    if ( !v1 )
      return "true literal";
    v2 = v1 - 1;
    if ( !v2 )
      return "false literal";
    v3 = v2 - 1;
    if ( !v3 )
      return "null literal";
    v4 = v3 - 1;
    if ( !v4 )
      return "string literal";
    v5 = v4 - 1;
    if ( !v5 || (unsigned int)(v5 - 1) <= 1 )
      return "number literal";
    return "unknown token";
  }
  v7 = a1 - 9;
  if ( !v7 )
    return "'{'";
  v8 = v7 - 1;
  if ( !v8 )
    return "']'";
  v9 = v8 - 1;
  if ( !v9 )
    return "'}'";
  v10 = v9 - 1;
  if ( !v10 )
    return "':'";
  v11 = v10 - 1;
  if ( !v11 )
    return "','";
  v12 = v11 - 1;
  if ( !v12 )
    return "<parse error>";
  v13 = v12 - 1;
  if ( !v13 )
    return "end of input";
  if ( v13 != 1 )
    return "unknown token";
  return "'[', '{', or a literal";
}
