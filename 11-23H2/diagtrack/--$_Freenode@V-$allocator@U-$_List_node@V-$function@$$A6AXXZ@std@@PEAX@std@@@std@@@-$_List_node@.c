/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18008F7D0
 * Callers:
 *     ?SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014A838 (-SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015FDA4 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015FE10 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x1801651D0 (--1-$list@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18008F7FC (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

void __fastcall std::_List_node<std::function<void (void)>,void *>::_Freenode<std::allocator<std::_List_node<std::function<void (void)>,void *>>>(
        __int64 a1,
        char *a2)
{
  std::_Func_class<void,>::_Tidy(a2 + 16);
  std::_Deallocate<16,0>(a2, 0x50uLL);
}
