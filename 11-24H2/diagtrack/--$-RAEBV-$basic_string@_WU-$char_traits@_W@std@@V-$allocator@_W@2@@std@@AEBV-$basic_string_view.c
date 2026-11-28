/*
 * XREFs of ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800C46C0
 * Callers:
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801D5AD4 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tre_ea_1801D5AD4.c)
 *     ??$_Eqrange@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802A1EA4 (--$_Eqrange@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basi.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::less<void>::operator()<std::wstring const &,std::wstring_view const &>(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r11
  unsigned __int16 *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r9
  unsigned __int16 v10; // dx
  bool v11; // cf
  unsigned int v12; // eax

  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a2) )
    v4 = *v2;
  v5 = v2[2];
  v6 = *(_QWORD *)(v3 + 8);
  v7 = *(unsigned __int16 **)v3;
  v8 = v6;
  if ( v6 >= v5 )
    v8 = v2[2];
  v9 = v4 - (_QWORD)v7;
  while ( v8 )
  {
    v10 = *(unsigned __int16 *)((char *)v7 + v9);
    v11 = v10 < *v7;
    if ( v10 != *v7 )
    {
      v12 = 1;
      if ( v11 )
        v12 = -1;
      return v12 >> 31;
    }
    --v8;
    ++v7;
  }
  if ( v5 >= v6 )
  {
    v12 = v5 > v6;
    return v12 >> 31;
  }
  return 1LL;
}
