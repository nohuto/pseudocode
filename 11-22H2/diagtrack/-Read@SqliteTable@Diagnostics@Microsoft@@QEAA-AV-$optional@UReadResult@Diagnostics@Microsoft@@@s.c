/*
 * XREFs of ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800571E8
 * Callers:
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180057100 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA-AV-$optional@UReadResult@Diagnost.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001D5C8 (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18001E4A8 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@@Z @ 0x18001E4D8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18003980C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18003A4EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800579F4 (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180057B3C (-_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$Next@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@XZ @ 0x180057BC4 (--$Next@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA-AV-$spa.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180057C64 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ?_Move_assign@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x180057D0C (-_Move_assign@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180057D74 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006DA50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Assign_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@0Uforward_iterator_tag@1@@Z @ 0x18014AEFC (--$_Assign_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char *__fastcall Microsoft::Diagnostics::SqliteTable::Read(__int64 a1, char *a2)
{
  int *v3; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  void **v9; // rax
  __m128i v10; // xmm1
  __int64 v11; // rcx
  _QWORD *DeserializedMonitoredEventMap; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  char v18; // al
  __int64 v19; // rcx
  __int16 v20; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v21[2]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h]
  unsigned int v23; // [rsp+3Ch] [rbp-C4h]
  char v24; // [rsp+40h] [rbp-C0h]
  __int64 **v25; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v26; // [rsp+58h] [rbp-A8h]
  __int128 v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v28[3]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v29[24]; // [rsp+98h] [rbp-68h] BYREF
  bool v30[8]; // [rsp+B0h] [rbp-50h] BYREF
  char *v31[4]; // [rsp+B8h] [rbp-48h] BYREF
  char *v32[4]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v33[2]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v34[24]; // [rsp+108h] [rbp+8h] BYREF
  int v35; // [rsp+120h] [rbp+20h]
  int v36; // [rsp+124h] [rbp+24h]
  __int64 v37; // [rsp+128h] [rbp+28h]
  __int16 v38; // [rsp+130h] [rbp+30h]
  int v39; // [rsp+134h] [rbp+34h]

  v25 = (__int64 **)a2;
  v3 = *(int **)(a1 + 40);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v3);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v28,
    *(struct sqlite3_stmt **)v3,
    v3[10]);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v28, (__int64)v21);
  if ( v24 )
  {
    Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v30);
    v6 = v22;
    if ( v22 < v23 )
      goto LABEL_6;
    do
    {
LABEL_5:
      _o_terminate(v5, v6);
      __debugbreak();
LABEL_6:
      v22 = v6 + 1;
      if ( v21[0] )
      {
        v7 = *(_QWORD *)v21[0];
        goto LABEL_8;
      }
      while ( 1 )
      {
        v7 = 0LL;
LABEL_8:
        v35 = sqlite3_column_int(v7);
        v6 = v22;
        if ( v22 >= v23 )
          goto LABEL_5;
        ++v22;
        if ( v21[0] )
          v8 = *(_QWORD *)v21[0];
        else
          v8 = 0LL;
        v30[0] = (unsigned int)sqlite3_column_int(v8) != 0;
        v9 = (void **)Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v21, &v27);
        std::string::assign(v31, *v9, _mm_srli_si128(*(__m128i *)v9, 8).m128i_u64[0]);
        v10 = *(__m128i *)Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v21, &v27);
        std::string::assign(v32, (void *)v10.m128i_i64[0], _mm_srli_si128(v10, 8).m128i_u64[0]);
        v27 = *(_OWORD *)Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(v21, v29);
        DeserializedMonitoredEventMap = (_QWORD *)Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap(
                                                    v11,
                                                    &v25,
                                                    &v27);
        if ( v33 != DeserializedMonitoredEventMap )
          std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Move_assign(
            v33,
            DeserializedMonitoredEventMap);
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          (__int64)&v25,
          (__int64)&v25,
          v25[1]);
        std::_Deallocate<16,0>((char *)v25, 0x48uLL);
        Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(v21, &v25);
        v6 = v26;
        if ( v26 > (unsigned __int64)v25 + v26 )
          goto LABEL_5;
        std::vector<enum gsl::byte>::_Assign_range<enum gsl::byte const *>(v34);
        v6 = v22;
        if ( v22 >= v23 )
          goto LABEL_5;
        ++v22;
        v13 = v21[0] ? *(_QWORD *)v21[0] : 0LL;
        v36 = sqlite3_column_int(v13);
        v6 = v22;
        if ( v22 >= v23 )
          goto LABEL_5;
        ++v22;
        v14 = v21[0] ? *(_QWORD *)v21[0] : 0LL;
        v37 = sqlite3_column_int64(v14);
        if ( v22 < v23 )
          break;
        _o_terminate(v15, v22);
        __debugbreak();
      }
      ++v22;
      if ( v21[0] )
        v16 = *(_QWORD *)v21[0];
      else
        v16 = 0LL;
      LOBYTE(v17) = sqlite3_column_int(v16);
      v18 = *(_BYTE *)Microsoft::Diagnostics::StorageBufferType::_from_integral(&v20, v17);
      LOBYTE(v20) = 1;
      HIBYTE(v20) = v18;
      v38 = v20;
      v6 = v22;
    }
    while ( v22 >= v23 );
    ++v22;
    if ( v21[0] )
      v19 = *(_QWORD *)v21[0];
    else
      v19 = 0LL;
    v39 = sqlite3_column_int(v19);
    Microsoft::Diagnostics::ReadResult::ReadResult(a2, v30);
    a2[136] = 1;
    std::vector<unsigned char>::_Tidy(v34);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
      v33,
      (__int64)v33);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v32);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v31);
    if ( v24 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
  }
  else
  {
    a2[136] = 0;
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
  return a2;
}
