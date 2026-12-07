/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAXXZ
 *     ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXXZ
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$10
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$0
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$1
 *     _Windows::Data::LunarCalendarPerDevice::Schema::GetMetadata_::_1_::dtor$74
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall std::pair<std::string const,std::string>::~pair<std::string const,std::string>(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  void *v3; // rcx
  unsigned __int64 v4; // rdx
  void *v5; // rcx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1[7];
  if ( v1 > 0xF )
  {
    v3 = (void *)a1[4];
    v6 = v1 + 1;
    Block = v3;
    if ( v1 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v6);
      v3 = Block;
    }
    operator delete(v3);
  }
  a1[7] = 15LL;
  a1[6] = 0LL;
  *((_BYTE *)a1 + 32) = 0;
  v4 = a1[3];
  if ( v4 > 0xF )
  {
    v5 = (void *)*a1;
    v6 = v4 + 1;
    Block = v5;
    if ( v4 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v6);
      v5 = Block;
    }
    operator delete(v5);
  }
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
}
