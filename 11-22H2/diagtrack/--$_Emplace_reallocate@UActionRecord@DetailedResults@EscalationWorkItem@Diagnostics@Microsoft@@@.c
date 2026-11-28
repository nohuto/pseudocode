/*
 * XREFs of ??$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU23456@$$QEAU23456@@Z @ 0x18023F520
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801492E0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@U12345@@?$_Default_allocator_traits@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@1@QEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@$$QEAU34567@@Z @ 0x180146968 (--$construct@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@U12345@@-$_.c)
 *     ??$_Get_size_of_n@$0HA@@std@@YA_K_K@Z @ 0x1801654C0 (--$_Get_size_of_n@$0HA@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x18023F310 (--$_Destroy_range@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Micr.c)
 *     ??$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@0PEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x18023F6A4 (--$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>(
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // r15
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  char *v12; // rax
  __int64 v13; // rcx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v14; // rdi
  char *v15; // r14
  char *v16; // rdx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v17; // r8
  char *v18; // rcx
  char *result; // rax
  char *v20; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v21; // [rsp+70h] [rbp+8h]

  v5 = (a2 - (char *)*a1) / 112;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  v7 = 0x249249249249249LL;
  if ( v6 == 0x249249249249249LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x249249249249249LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<112>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v12;
  v20 = v12;
  v15 = &v12[112 * v5];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>::construct<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord,Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>(
      v13,
      v15,
      a3);
    v21 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v15;
    v16 = (char *)a1[1];
    v17 = v14;
    v18 = (char *)*a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *>(
        v18,
        a2,
        v14);
      v21 = v14;
      v17 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)(v15 + 112);
      v16 = (char *)a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *>(v18, v16, v17);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
        *a1,
        a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 16 * ((a1[2] - *a1) >> 4));
    }
    *a1 = v14;
    a1[1] = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v14 + 112 * v8);
    a1[2] = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v14 + 112 * v7);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
      v21,
      (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)(v15 + 112));
    std::_Deallocate<16,0>(v20, 112 * v7);
    throw;
  }
  return result;
}
