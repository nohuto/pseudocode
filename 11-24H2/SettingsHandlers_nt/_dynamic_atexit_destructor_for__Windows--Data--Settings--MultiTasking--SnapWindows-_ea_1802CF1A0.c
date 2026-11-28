/*
 * XREFs of _dynamic_atexit_destructor_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata__ @ 0x1802CF1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x180016BA0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void dynamic_atexit_destructor_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata__()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx
  unsigned __int64 v3; // [rsp+30h] [rbp+10h] BYREF
  void *Block; // [rsp+38h] [rbp+18h] BYREF

  if ( (unsigned __int64)qword_18040AC58 > 7 )
    std::_Deallocate<16,0>((void *)qword_18040AC40, 2 * qword_18040AC58 + 2);
  unk_18040AC50 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_18040AC40) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18040AC40);
  if ( (unsigned __int64)qword_18040AC38 > 0xF )
  {
    v0 = (void *)qword_18040AC20;
    v3 = qword_18040AC38 + 1;
    Block = (void *)qword_18040AC20;
    if ( (unsigned __int64)(qword_18040AC38 + 1) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v0 = Block;
    }
    operator delete(v0);
  }
  unk_18040AC30 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(qword_18040AC20) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18040AC20);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&qword_18040ABF0,
    (__int64)&qword_18040ABF0,
    *((__int64 **)qword_18040ABF0 + 1));
  operator delete(qword_18040ABF0);
  if ( (unsigned __int64)qword_18040ABE8 > 0xF )
  {
    v1 = (void *)qword_18040ABD0;
    v3 = qword_18040ABE8 + 1;
    Block = (void *)qword_18040ABD0;
    if ( (unsigned __int64)(qword_18040ABE8 + 1) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v1 = Block;
    }
    operator delete(v1);
  }
  unk_18040ABE0 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(qword_18040ABD0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18040ABD0);
  if ( (unsigned __int64)qword_18040ABC8 > 0xF )
  {
    v2 = (void *)Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata;
    v3 = qword_18040ABC8 + 1;
    Block = (void *)Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata;
    if ( (unsigned __int64)(qword_18040ABC8 + 1) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v2 = Block;
    }
    operator delete(v2);
  }
  unk_18040ABC0 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata);
}
