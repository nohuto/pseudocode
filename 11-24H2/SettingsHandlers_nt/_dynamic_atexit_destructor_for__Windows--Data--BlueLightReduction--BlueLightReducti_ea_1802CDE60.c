/*
 * XREFs of _dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata__ @ 0x1802CDE60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x180016BA0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void dynamic_atexit_destructor_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata__()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx
  unsigned __int64 v3; // [rsp+30h] [rbp+10h] BYREF
  void *Block; // [rsp+38h] [rbp+18h] BYREF

  if ( *((_QWORD *)&xmmword_18040CC00 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_18040CBF0, 2LL * *((_QWORD *)&xmmword_18040CC00 + 1) + 2);
  xmmword_18040CC00 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_18040CBF0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18040CBF0);
  if ( *((_QWORD *)&xmmword_18040CBE0 + 1) > 0xFuLL )
  {
    v0 = (void *)xmmword_18040CBD0;
    v3 = *((_QWORD *)&xmmword_18040CBE0 + 1) + 1LL;
    Block = (void *)xmmword_18040CBD0;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_18040CBE0 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v0 = Block;
    }
    operator delete(v0);
  }
  xmmword_18040CBE0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_18040CBD0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18040CBD0);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&qword_18040CBA0,
    (__int64)&qword_18040CBA0,
    *((__int64 **)qword_18040CBA0 + 1));
  operator delete(qword_18040CBA0);
  if ( *((_QWORD *)&xmmword_18040CB90 + 1) > 0xFuLL )
  {
    v1 = (void *)xmmword_18040CB80;
    v3 = *((_QWORD *)&xmmword_18040CB90 + 1) + 1LL;
    Block = (void *)xmmword_18040CB80;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_18040CB90 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v1 = Block;
    }
    operator delete(v1);
  }
  xmmword_18040CB90 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(xmmword_18040CB80) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_18040CB80);
  if ( *((_QWORD *)&xmmword_18040CB70 + 1) > 0xFuLL )
  {
    v2 = (void *)Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata;
    v3 = *((_QWORD *)&xmmword_18040CB70 + 1) + 1LL;
    Block = (void *)Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_18040CB70 + 1) + 1LL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v2 = Block;
    }
    operator delete(v2);
  }
  xmmword_18040CB70 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::s_timestampUTC_metadata);
}
