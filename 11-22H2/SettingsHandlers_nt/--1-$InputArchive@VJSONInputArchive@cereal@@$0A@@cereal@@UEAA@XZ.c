/*
 * XREFs of ??1?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAA@XZ @ 0x1800B07CC
 * Callers:
 *     ??1JSONInputArchive@cereal@@UEAA@XZ @ 0x1800B129C (--1JSONInputArchive@cereal@@UEAA@XZ.c)
 *     ??_G?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z @ 0x1800B18A0 (--_G-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAAPEAXI@Z.c)
 *     _cereal::JSONInputArchive::JSONInputArchive_::_1_::dtor$0 @ 0x1802666F1 (_cereal--JSONInputArchive--JSONInputArchive_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??1?$_Hash@V?$_Umap_traits@IV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800B0998 (--1-$_Hash@V-$_Umap_traits@IV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$_Uh.c)
 *     ??1?$_Hash@V?$_Umap_traits@IV?$shared_ptr@X@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@X@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800B0A28 (--1-$_Hash@V-$_Umap_traits@IV-$shared_ptr@X@std@@V-$_Uhash_compare@IU-$hash@I@std@@U-$equal_to@I.c)
 *     ??1?$_Hash@V?$_Umap_traits@PEBDIV?$_Uhash_compare@PEBDU?$hash@PEBD@std@@U?$equal_to@PEBD@2@@std@@V?$allocator@U?$pair@QEBDI@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800B0ABC (--1-$_Hash@V-$_Umap_traits@PEBDIV-$_Uhash_compare@PEBDU-$hash@PEBD@std@@U-$equal_to@PEBD@2@@std@.c)
 *     ??1?$_Hash@V?$_Uset_traits@Ubase_class_id@detail@traits@cereal@@V?$_Uhash_compare@Ubase_class_id@detail@traits@cereal@@Ubase_class_id_hash@234@U?$equal_to@Ubase_class_id@detail@traits@cereal@@@std@@@std@@V?$allocator@Ubase_class_id@detail@traits@cereal@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1800B0B34 (--1-$_Hash@V-$_Uset_traits@Ubase_class_id@detail@traits@cereal@@V-$_Uhash_compare@Ubase_class_id.c)
 */

void __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::~InputArchive<cereal::JSONInputArchive,0>(
        __int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  __int64 v4; // rsi

  std::_Hash<std::_Umap_traits<char const *,unsigned int,std::_Uhash_compare<char const *,std::hash<char const *>,std::equal_to<char const *>>,std::allocator<std::pair<char const * const,unsigned int>>,0>>::~_Hash<std::_Umap_traits<char const *,unsigned int,std::_Uhash_compare<char const *,std::hash<char const *>,std::equal_to<char const *>>,std::allocator<std::pair<char const * const,unsigned int>>,0>>(a1 + 29);
  std::_Hash<std::_Umap_traits<unsigned int,std::string,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::string>>,0>>::~_Hash<std::_Umap_traits<unsigned int,std::string,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::string>>,0>>(a1 + 21);
  std::_Hash<std::_Umap_traits<unsigned int,std::shared_ptr<void>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::shared_ptr<void>>>,0>>::~_Hash<std::_Umap_traits<unsigned int,std::shared_ptr<void>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::shared_ptr<void>>>,0>>(a1 + 13);
  std::_Hash<std::_Uset_traits<cereal::traits::detail::base_class_id,std::_Uhash_compare<cereal::traits::detail::base_class_id,cereal::traits::detail::base_class_id_hash,std::equal_to<cereal::traits::detail::base_class_id>>,std::allocator<cereal::traits::detail::base_class_id>,0>>::~_Hash<std::_Uset_traits<cereal::traits::detail::base_class_id,std::_Uhash_compare<cereal::traits::detail::base_class_id,cereal::traits::detail::base_class_id_hash,std::equal_to<cereal::traits::detail::base_class_id>>,std::allocator<cereal::traits::detail::base_class_id>,0>>(a1 + 5);
  v3 = a1[1];
  if ( v3 )
  {
    v4 = a1[2];
    while ( v3 != v4 )
    {
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        v3,
        v2);
      v3 += 64LL;
    }
    std::_Deallocate<16,0>((void *)a1[1], (a1[3] - a1[1]) & 0xFFFFFFFFFFFFFFC0uLL);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
