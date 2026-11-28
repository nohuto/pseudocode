/*
 * XREFs of ??1?$list@U?$pair@$$CB_KH@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@@std@@QEAA@XZ @ 0x18028CABC
 * Callers:
 *     _re2::Compiler::Compiler_::_1_::dtor$6 @ 0x180329FEA (_re2--Compiler--Compiler_--_1_--dtor$6.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18015A418 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CB_KH@std@@PEAX@std@@@std@@@-$_List_node@.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,int>>::~list<std::pair<unsigned __int64 const,int>>(
        __int64 *a1)
{
  std::_List_node<std::pair<unsigned __int64 const,int>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned __int64 const,int>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16,0>((char *)*a1, 0x20uLL);
}
