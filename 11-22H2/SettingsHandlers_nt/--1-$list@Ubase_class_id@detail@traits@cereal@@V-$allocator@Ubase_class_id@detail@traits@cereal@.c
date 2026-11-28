/*
 * XREFs of ??1?$list@Ubase_class_id@detail@traits@cereal@@V?$allocator@Ubase_class_id@detail@traits@cereal@@@std@@@std@@QEAA@XZ @ 0x1800B0F04
 * Callers:
 *     _std::unordered_set_cereal::traits::detail::base_class_id_cereal::traits::detail::base_class_id_hash_std::equal_to_cereal::traits::detail::base_class_id__std::allocator_cereal::traits::detail::base_class_id___::unordered_set_cereal::traits::detail::base_class_id_cereal::traits::detail::base_class_id_hash_std::equal_to_cereal::traits::detail::base_class_id__std::allocator_cereal::traits::detail::base_class_id____::_1_::dtor$1 @ 0x18026669A (_std--unordered_set_cereal--traits--detail--base_class_id_cereal--traits--detail--base_class_id_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::list<cereal::traits::detail::base_class_id>::~list<cereal::traits::detail::base_class_id>(
        void **a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_Deallocate<16,0>(v3, 0x28uLL);
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16,0>(*a1, 0x28uLL);
}
