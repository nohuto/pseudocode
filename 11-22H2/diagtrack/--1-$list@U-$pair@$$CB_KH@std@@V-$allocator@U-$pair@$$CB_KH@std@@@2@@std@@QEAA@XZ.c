/*
 * XREFs of ??1?$list@U?$pair@$$CB_KH@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@@std@@QEAA@XZ @ 0x1802C9ACC
 * Callers:
 *     _re2::Compiler::Compiler_::_1_::dtor$7 @ 0x1803695B3 (_re2--Compiler--Compiler_--_1_--dtor$7.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18010F374 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CB_KH@std@@PEAX@std@@@std@@@-$_List_node@.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,int>>::~list<std::pair<unsigned __int64 const,int>>(
        __int64 *a1)
{
  std::_List_node<std::pair<unsigned __int64 const,int>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned __int64 const,int>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16,0>((char *)*a1, 0x20uLL);
}
