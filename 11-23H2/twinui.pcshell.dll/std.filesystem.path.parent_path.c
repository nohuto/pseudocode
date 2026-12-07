/*
 * XREFs of ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 * Callers:
 *     ?Create@JsonGameMruManager@@SA?AV?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@E@Z
 *     ?Launch@@YAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1_N2@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$find_if_not@PEBGU_Is_slash_oper@std@@@std@@YAPEBGPEBGQEBGU_Is_slash_oper@0@@Z
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z
 */

__int64 __fastcall std::filesystem::path::parent_path(std::filesystem *a1, __int64 a2, const unsigned __int16 *a3)
{
  std::filesystem *v4; // rbx
  unsigned __int16 *root_name_end; // rax
  _WORD *v6; // r11
  char *v7; // rax
  char *v8; // r11
  char *v9; // rcx
  char *v10; // rcx
  void *v12[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
  {
    v4 = *(std::filesystem **)a1;
  }
  root_name_end = (unsigned __int16 *)std::filesystem::_Find_root_name_end(v4, (char *)v4 + 2 * *((_QWORD *)a1 + 2), a3);
  v7 = (char *)std::find_if_not<unsigned short const *,std::_Is_slash_oper>(root_name_end, v6);
  if ( v7 != v8 )
  {
    do
    {
      v9 = v8 - 2;
      if ( *((_WORD *)v8 - 1) == 92 )
      {
        break;
      }
      if ( *(_WORD *)v9 == 47 )
      {
        break;
      }
      v8 -= 2;
    }
    while ( v7 != v9 );
    if ( v7 != v8 )
    {
      do
      {
        v10 = v8 - 2;
        if ( *((_WORD *)v8 - 1) != 92 && *(_WORD *)v10 != 47 )
        {
          break;
        }
        v8 -= 2;
      }
      while ( v7 != v10 );
    }
  }
  v12[0] = v4;
  v12[1] = (void *)((v8 - (char *)v4) >> 1);
  std::wstring::wstring(a2, v12);
  return a2;
}
