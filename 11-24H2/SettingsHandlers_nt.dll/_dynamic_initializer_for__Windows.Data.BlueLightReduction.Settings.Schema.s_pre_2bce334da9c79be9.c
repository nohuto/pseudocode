/*
 * XREFs of _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@PEAU21@0@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z
 *     ??$move@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAV10@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     atexit
 *     memmove_0
 */

// Hidden C++ exception states: #wind=4
int dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rax
  __int64 v2; // r8
  _BYTE *v3; // rbx
  _QWORD *v4; // rbx
  char **v5; // rcx
  __int64 **v6; // r8
  __int64 *i; // rcx
  __int64 v8; // rax
  __int64 j; // rcx
  void *Block[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)Block = 0LL;
  v0 = operator new(96LL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  Block[0] = v0;
  Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata = 0LL;
  *(_QWORD *)&xmmword_18040D300 = 0LL;
  *((_QWORD *)&xmmword_18040D300 + 1) = 15LL;
  Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata = 0;
  xmmword_18040D310 = 0LL;
  xmmword_18040D320 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_18040D310) = 0;
  qword_18040D330 = 0LL;
  qword_18040D338 = 0LL;
  v1 = operator new(96LL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_18040D330 = v1;
  dword_18040D340 = 0;
  qword_18040D348 = 0LL;
  qword_18040D350 = 0LL;
  qword_18040D358 = 0LL;
  xmmword_18040D360 = 0LL;
  xmmword_18040D370 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_18040D360) = 0;
  xmmword_18040D380 = 0LL;
  xmmword_18040D390 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_18040D380) = 0;
  byte_18040D3A0 = 0;
  if ( *((_QWORD *)&xmmword_18040D300 + 1) < 0x1EuLL )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
      (__int64)&Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata,
      0x1EuLL,
      v2,
      "previewColorTemperatureChanges");
  }
  else
  {
    v3 = &Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata;
    if ( *((_QWORD *)&xmmword_18040D300 + 1) > 0xFuLL )
    {
      v3 = (_BYTE *)Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata;
    }
    *(_QWORD *)&xmmword_18040D300 = 30LL;
    memmove_0(v3, "previewColorTemperatureChanges", 0x1EuLL);
    v3[30] = 0;
  }
  dword_18040D340 = 0;
  v4 = qword_18040D330;
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&qword_18040D330,
    (__int64)&qword_18040D330,
    *((__int64 **)qword_18040D330 + 1));
  v4[1] = v4;
  *v4 = v4;
  v4[2] = v4;
  qword_18040D338 = 0LL;
  std::move<std::wstring &>((__int64)Block);
  std::move<std::wstring &>((__int64)&qword_18040D330);
  *((_QWORD *)qword_18040D330 + 1) = std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy_nodes<0>(
                                       v5,
                                       *((_QWORD *)Block[0] + 1),
                                       (__int64)qword_18040D330);
  qword_18040D338 = (__int64)Block[1];
  v6 = (__int64 **)*((_QWORD *)qword_18040D330 + 1);
  if ( *((_BYTE *)v6 + 25) )
  {
    *(_QWORD *)qword_18040D330 = qword_18040D330;
    *((_QWORD *)qword_18040D330 + 2) = qword_18040D330;
  }
  else
  {
    for ( i = *v6; !*((_BYTE *)i + 25); i = (__int64 *)*i )
    {
      v6 = (__int64 **)i;
    }
    *(_QWORD *)qword_18040D330 = v6;
    v8 = *((_QWORD *)qword_18040D330 + 1);
    for ( j = *(_QWORD *)(v8 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
    {
      v8 = j;
    }
    *((_QWORD *)qword_18040D330 + 2) = v8;
  }
  qword_18040D348 = 0LL;
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)Block,
    (__int64)Block,
    *((__int64 **)Block[0] + 1));
  operator delete(Block[0]);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata__);
}
