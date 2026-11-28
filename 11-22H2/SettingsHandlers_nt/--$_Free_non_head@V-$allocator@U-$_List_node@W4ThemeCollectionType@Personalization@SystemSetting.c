/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@W4ThemeCollectionType@Personalization@SystemSettings@@PEAX@std@@@std@@@?$_List_node@W4ThemeCollectionType@Personalization@SystemSettings@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@W4ThemeCollectionType@Personalization@SystemSettings@@PEAX@std@@@1@PEAU01@@Z @ 0x18002ED20
 * Callers:
 *     ??1?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180034A5C (--1-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$allocator.c)
 *     ??1?$list@JV?$allocator@J@std@@@std@@QEAA@XZ @ 0x180034F04 (--1-$list@JV-$allocator@J@std@@@std@@QEAA@XZ.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180035DE0 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x18010140C (-clear@-$_Hash@V-$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V-$_Uhash_c.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_List_node<enum SystemSettings::Personalization::ThemeCollectionType,void *>::_Free_non_head<std::allocator<std::_List_node<enum SystemSettings::Personalization::ThemeCollectionType,void *>>>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx

  *a2[1] = 0LL;
  v2 = *a2;
  if ( *a2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::_Deallocate<16,0>(v2, 0x18uLL);
      v2 = v3;
    }
    while ( v3 );
  }
}
