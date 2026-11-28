/*
 * XREFs of ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800943FC
 * Callers:
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180093930 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA-AV-$optional@UReadResult@Diagnost.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180032988 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006B8A0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180092F30 (-_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180092FB8 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x18009322C (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??4?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800932D4 (--4-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@KU-$less@V-$basic_stri.c)
 *     ??$Next@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@XZ @ 0x180093334 (--$Next@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA-AV-$spa.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800933D4 (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180095F7C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180097A34 (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x180098444 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180098444.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@@Z @ 0x180098474 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180098474.c)
 *     ?_Clear_and_reserve_geometric@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180146040 (-_Clear_and_reserve_geometric@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=3
char *__fastcall Microsoft::Diagnostics::SqliteTable::Read(__int64 a1, char *a2)
{
  unsigned int *v3; // rbx
  __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 *v10; // rax
  __m128i v11; // xmm1
  __int64 v12; // rcx
  __int64 *DeserializedMonitoredEventMap; // rax
  void *v14; // r15
  char *v15; // rsi
  char *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  char v22; // al
  __int16 v23; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v24[2]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-C8h]
  unsigned int v26; // [rsp+3Ch] [rbp-C4h]
  char v27; // [rsp+40h] [rbp-C0h]
  char *v28; // [rsp+50h] [rbp-B0h] BYREF
  void *Src; // [rsp+58h] [rbp-A8h]
  __int128 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v31[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v32[3]; // [rsp+88h] [rbp-78h] BYREF
  bool v33[8]; // [rsp+A0h] [rbp-60h] BYREF
  char *v34[4]; // [rsp+A8h] [rbp-58h] BYREF
  char *v35[4]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v36[2]; // [rsp+E8h] [rbp-18h] BYREF
  void *v37[3]; // [rsp+F8h] [rbp-8h] BYREF
  int v38; // [rsp+110h] [rbp+10h]
  int v39; // [rsp+114h] [rbp+14h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  __int16 v41; // [rsp+120h] [rbp+20h]
  int v42; // [rsp+124h] [rbp+24h]

  v28 = a2;
  v3 = *(unsigned int **)(a1 + 40);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v3);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v31,
    *(struct sqlite3_stmt **)v3,
    v3[10]);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v31, (__int64)v24);
  v4 = 0LL;
  if ( v27 )
  {
    Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v33);
    v7 = v25;
    if ( v25 < v26 )
      goto LABEL_6;
    while ( 1 )
    {
      _o_terminate(v6, v7);
      __debugbreak();
LABEL_6:
      v25 = v7 + 1;
      if ( v24[0] )
        v8 = *v24[0];
      else
        v8 = 0LL;
      v38 = sqlite3_column_int(v8);
      v7 = v25;
      if ( v25 < v26 )
      {
        ++v25;
        v9 = v24[0] ? *v24[0] : 0LL;
        v33[0] = (unsigned int)sqlite3_column_int(v9) != 0;
        v10 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v24, (__int64 *)&v30);
        std::string::assign(v34, (void *)*v10, _mm_srli_si128(*(__m128i *)v10, 8).m128i_u64[0]);
        v11 = *(__m128i *)Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v24, (__int64 *)&v30);
        std::string::assign(v35, (void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
        v30 = *(_OWORD *)Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(
                           (__int64)v24,
                           v32);
        DeserializedMonitoredEventMap = (__int64 *)Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap(
                                                     v12,
                                                     (Microsoft::Diagnostics::ReentrancyInfo *)&v28,
                                                     (__int64 *)&v30);
        std::map<std::wstring,unsigned long>::operator=(v36, DeserializedMonitoredEventMap);
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          &v28,
          &v28,
          *((_QWORD *)v28 + 1));
        std::_Deallocate<16,0>(v28, 0x48uLL);
        Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>((__int64)v24, &v28);
        v14 = Src;
        if ( Src <= &v28[(_QWORD)Src] )
        {
          v15 = v28;
          v16 = (char *)v37[0];
          if ( v28 > (char *)((char *)v37[2] - (char *)v37[0]) )
          {
            std::vector<enum gsl::byte>::_Clear_and_reserve_geometric(v37, v28);
            v16 = (char *)v37[0];
          }
          memmove_0(v16, v14, (size_t)v15);
          v37[1] = &v16[(_QWORD)v15];
          v7 = v25;
          if ( v25 < v26 )
          {
            ++v25;
            v17 = v24[0] ? *v24[0] : 0LL;
            v39 = sqlite3_column_int(v17);
            v7 = v25;
            if ( v25 < v26 )
            {
              ++v25;
              if ( v24[0] )
                v18 = *v24[0];
              else
                v18 = 0LL;
              v40 = sqlite3_column_int64(v18);
              if ( v25 >= v26 )
              {
                _o_terminate(v19, v25);
                __debugbreak();
                JUMPOUT(0x1800947A0LL);
              }
              ++v25;
              v20 = v24[0] ? *v24[0] : 0LL;
              LOBYTE(v21) = sqlite3_column_int(v20);
              v22 = *Microsoft::Diagnostics::StorageBufferType::_from_integral((__int64)&v23, v21);
              LOBYTE(v23) = 1;
              HIBYTE(v23) = v22;
              v41 = v23;
              v7 = v25;
              if ( v25 < v26 )
                break;
            }
          }
        }
      }
    }
    ++v25;
    if ( v24[0] )
      v4 = *v24[0];
    v42 = sqlite3_column_int(v4);
    Microsoft::Diagnostics::ReadResult::ReadResult((__int64)a2, (__int64)v33);
    a2[136] = 1;
    std::vector<unsigned char>::_Tidy(v37);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
      v36,
      v36);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v35);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v34);
  }
  else
  {
    a2[136] = 0;
  }
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v24);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
  return a2;
}
