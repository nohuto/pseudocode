/*
 * XREFs of ??$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@QEAAPEAUtagDIAGNOSTIC_REPORT_DATA@@QEAU2@$$QEAU2@@Z @ 0x1801E7A84
 * Callers:
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801F3230 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

char *__fastcall std::vector<tagDIAGNOSTIC_REPORT_DATA>::_Emplace_reallocate<tagDIAGNOSTIC_REPORT_DATA>(
        __int64 a1,
        _BYTE *a2,
        const void *a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  __int64 v12; // r14
  char *v13; // rax
  char *v14; // rdi
  char *v15; // rsi
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  void *v18; // rcx
  size_t v19; // r8
  char *result; // rax
  __int64 v21; // [rsp+50h] [rbp+8h]
  char *v22; // [rsp+58h] [rbp+10h]

  v6 = (__int64)&a2[-*(_QWORD *)a1] / 8064;
  v7 = 0xEFBEFBEFBEFBEFBFuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 7);
  v8 = 0x8208208208208LL;
  if ( v7 == 0x8208208208208LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (0xEFBEFBEFBEFBEFBFuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 7)) >> 1;
  if ( 0xEFBEFBEFBEFBEFBFuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 7) <= 0x8208208208208LL - v10 )
  {
    v11 = v7 + 1;
    if ( v10 - 0x1041041041041041LL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 7) >= v9 )
      v11 = v10 - 0x1041041041041041LL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 7);
    if ( v11 > 0x8208208208208LL )
      std::_Throw_bad_array_new_length();
    v8 = v11;
  }
  v21 = v8;
  v12 = 8064 * v8;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(8064 * v8);
  v14 = v13;
  v22 = v13;
  try
  {
    v15 = &v13[8064 * v6];
    memcpy_0(v15, a3, 0x1F80uLL);
    v16 = *(_BYTE **)(a1 + 8);
    v17 = *(_BYTE **)a1;
    v18 = v14;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v14, v17, (size_t)&a2[-*(_QWORD *)a1]);
      v18 = v15 + 8064;
      v19 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 7 << 7);
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[8064 * v9];
    *(_QWORD *)(a1 + 16) = &v14[v12];
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, 8064 * v21);
    throw;
  }
  return result;
}
