/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@std@@@2@@std@@QEAA@XZ @ 0x1805482A0
 * Callers:
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$16 @ 0x180548170 (_CFSTransfer--CFSTransfer_--_1_--dtor$16.c)
 *     _CEnumTask::FilterGraphItems_::_1_::dtor$10 @ 0x18057B884 (_CEnumTask--FilterGraphItems_--_1_--dtor$10.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180547B10 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_t_ea_180547B10.c)
 */

void __fastcall std::list<std::pair<std::wstring const,long>>::~list<std::pair<std::wstring const,long>>(void **a1)
{
  std::_List_node<std::pair<std::wstring const,int>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<std::wstring const,int>,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16,0>(*a1, 0x38uLL);
}
