/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180055D34
 * Callers:
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801F81F8 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$a_ea_1801F81F8.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_List_node<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>,void *>>>(
        __int64 a1,
        __int64 a2)
{
  void *v2; // rbx
  unsigned __int64 v3; // rdx
  void *v4; // rdi

  **(_QWORD **)(a2 + 8) = 0LL;
  v2 = *(void **)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v3 = *((_QWORD *)v2 + 5);
      v4 = *(void **)v2;
      if ( v3 > 7 )
        std::_Deallocate<16,0>(*((void **)v2 + 2), 2 * v3 + 2);
      *((_QWORD *)v2 + 4) = 0LL;
      *((_QWORD *)v2 + 5) = 7LL;
      *((_WORD *)v2 + 8) = 0;
      operator delete(v2);
      v2 = v4;
    }
    while ( v4 );
  }
}
