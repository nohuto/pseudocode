/*
 * XREFs of ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x180154F48
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800B7B58 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801492E0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180244744 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18004AF74 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004AF74.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800620E4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180062848 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180077C58 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007995C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800EB14C (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801552B8 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        const struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a3)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int128 *v6; // r12
  unsigned int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  void **Cpu0Name; // rax
  void **Cpu0Identifier; // rax
  __m128i v15; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v16; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v17; // [rsp+50h] [rbp-B0h]
  __m128i v18; // [rsp+60h] [rbp-A0h]
  __m128i v19; // [rsp+70h] [rbp-90h]
  __int128 v20[3]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v21[56]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v22[2]; // [rsp+F0h] [rbp-10h] BYREF
  void *Src[4]; // [rsp+110h] [rbp+10h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v16.m128i_i64[0] = (*((_QWORD *)a3 + 10)
                    + Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(
                        *((_QWORD *)a3 + 12),
                        CurrentThreadCycleTime))
                   / 0x3E8uLL;
  v17.m128i_i64[0] = (__int64)L"TotalKCy";
  v17.m128i_i64[1] = 8LL;
  v15 = v17;
  v6 = (__int128 *)((char *)a2 + 1128);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)a2, (__int64)a2 + 1128, &v15, &v16);
  v17.m128i_i64[0] = (__int64)L"Actions";
  v17.m128i_i64[1] = 7LL;
  v15 = v17;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
    (__int64)a2,
    (__int64)v21,
    (__int64)a2 + 1128,
    v15.m128i_i8,
    1);
  v7 = 0;
  v8 = *((_QWORD *)a3 + 14);
  v9 = *((_QWORD *)a3 + 13);
  if ( 0x6DB6DB6DB6DB6DB7LL * ((v8 - v9) >> 4) )
  {
    v10 = 0LL;
    do
    {
      v11 = (_QWORD *)(v9 + 112 * v10);
      if ( v11[13] || *((_BYTE *)a3 + 88) && v10 == 0x6DB6DB6DB6DB6DB7LL * ((v8 - v9) >> 4) - 1 )
      {
        v17.m128i_i64[0] = (__int64)&LocaleName;
        v17.m128i_i64[1] = 0LL;
        v16 = (__m128i)(unsigned __int64)&LocaleName;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
          (__int64)a2,
          (__int64)v20,
          (__int64)v21,
          v16.m128i_i8,
          0);
        std::wstring::wstring(Src, (__int64)v11);
        if ( v11[6] )
        {
          v12 = std::operator+<wchar_t>(v22, L":", v11 + 4);
          std::wstring::append(Src, v12);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
        }
        v18.m128i_i64[0] = (__int64)L"Type";
        v18.m128i_i64[1] = 4LL;
        v16 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v20, &v16, Src);
        v19.m128i_i64[0] = (__int64)L"DiskBytes";
        v19.m128i_i64[1] = 9LL;
        v16 = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)a2, (__int64)v20, &v16, v11 + 13);
        v16.m128i_i64[0] = v11[12] / 0x3E8uLL;
        v15.m128i_i64[0] = (__int64)L"KCy";
        v15.m128i_i64[1] = 3LL;
        v22[0] = v15;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)a2, (__int64)v20, v22, &v16);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      }
      ++v7;
      v8 = *((_QWORD *)a3 + 14);
      v9 = *((_QWORD *)a3 + 13);
      v10 = v7;
    }
    while ( v7 < (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((v8 - v9) >> 4)) );
    v6 = (__int128 *)((char *)a2 + 1128);
  }
  Cpu0Name = (void **)Microsoft::Diagnostics::Utils::Os::GetCpu0Name(Src);
  v15.m128i_i64[0] = (__int64)L"Cpu0Name";
  v15.m128i_i64[1] = 8LL;
  v22[0] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v6, v22, Cpu0Name);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Cpu0Identifier = (void **)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier(Src);
  v15.m128i_i64[0] = (__int64)L"Cpu0Id";
  v15.m128i_i64[1] = 6LL;
  v22[0] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v6, v22, Cpu0Identifier);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
