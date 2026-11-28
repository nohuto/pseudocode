/*
 * XREFs of ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006FF10
 * Callers:
 *     ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x18006F500 (-GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006FB48 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x18006FC40 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1801347E4 (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x180288524 (-Flush@LogMessage@@QEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006B8A0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::stringbuf::str(__int64 a1, _QWORD *a2)
{
  const void *v4; // r14
  unsigned __int64 v5; // rbx
  size_t v6; // rbx
  unsigned __int64 v7; // rbp
  void *v8; // rsi
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  void *v12; // r15
  void *v13; // rbx
  __int64 v14; // rax

  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 || !std::streambuf::pptr(a1) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 4) == 0 && std::streambuf::gptr(a1) )
    {
      v13 = (void *)std::streambuf::eback(a1);
      v14 = std::streambuf::egptr(a1);
      std::string::assign(a2, v13, v14 - (_QWORD)v13);
    }
  }
  else
  {
    v4 = (const void *)std::streambuf::pbase(a1);
    v5 = std::streambuf::pptr(a1);
    if ( v5 < *(_QWORD *)(a1 + 104) )
      v5 = *(_QWORD *)(a1 + 104);
    v6 = v5 - (_QWORD)v4;
    v7 = a2[3];
    if ( v6 > v7 )
    {
      v10 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error("string too long");
      if ( (v6 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v11 = v7 >> 1;
        if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
        {
          v10 = v11 + v7;
          if ( (v6 | 0xF) >= v11 + v7 )
            v10 = v6 | 0xF;
        }
      }
      v12 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10 + 1);
      a2[2] = v6;
      a2[3] = v10;
      memcpy_0(v12, v4, v6);
      *((_BYTE *)v12 + v6) = 0;
      if ( v7 >= 0x10 )
        std::_Deallocate<16,0>(*a2, v7 + 1);
      *a2 = v12;
    }
    else
    {
      v8 = a2;
      if ( v7 >= 0x10 )
        v8 = (void *)*a2;
      a2[2] = v6;
      memmove_0(v8, v4, v6);
      *((_BYTE *)v8 + v6) = 0;
    }
  }
  return a2;
}
