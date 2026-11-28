/*
 * XREFs of ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x180078310
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18001D3A0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1802383F0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x18023A994 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004CECC (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180077624 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180077FA4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800794CC (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180079C0C (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x180082288 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180082288.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        const struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a3)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  _OWORD *v6; // r12
  unsigned int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  void *v12; // rax
  char **Cpu0Name; // rax
  char **Cpu0Identifier; // rax
  __m128i v15; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v16; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v17; // [rsp+50h] [rbp-B0h]
  __m128i v18; // [rsp+60h] [rbp-A0h]
  __m128i v19; // [rsp+70h] [rbp-90h]
  __m128i v20[3]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v21[3]; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD v22[2]; // [rsp+F0h] [rbp-10h] BYREF
  char *Src[4]; // [rsp+110h] [rbp+10h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v16.m128i_i64[0] = (*((_QWORD *)a3 + 10)
                    + Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(
                        *((_QWORD *)a3 + 12),
                        CurrentThreadCycleTime))
                   / 0x3E8uLL;
  v6 = (_OWORD *)((char *)a2 + 1056);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((_DWORD)a2, (_DWORD)a2 + 1056);
  v17.m128i_i64[0] = (__int64)L"Actions";
  v17.m128i_i64[1] = 7LL;
  v15 = v17;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)a2, v21, (__int64)a2 + 1056, &v15, 1);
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
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)a2, v20, (__int64)v21, &v16, 0);
        std::wstring::wstring(Src, v11);
        if ( v11[6] )
        {
          v12 = (void *)std::operator+<wchar_t>(v22, (void *)L":", v11 + 4);
          std::wstring::append(Src, v12);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
        }
        v18.m128i_i64[0] = (__int64)L"Type";
        v18.m128i_i64[1] = 4LL;
        v16 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)a2, v20, &v16, Src);
        v19.m128i_i64[0] = (__int64)L"DiskBytes";
        v19.m128i_i64[1] = 9LL;
        v16 = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((_DWORD)a2, (unsigned int)v20);
        v16.m128i_i64[0] = v11[12] / 0x3E8uLL;
        v15.m128i_i64[0] = (__int64)L"KCy";
        v15.m128i_i64[1] = 3LL;
        v22[0] = v15;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((_DWORD)a2, (unsigned int)v20);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      }
      ++v7;
      v8 = *((_QWORD *)a3 + 14);
      v9 = *((_QWORD *)a3 + 13);
      v10 = v7;
    }
    while ( v7 < (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((v8 - v9) >> 4)) );
    v6 = (_OWORD *)((char *)a2 + 1056);
  }
  Cpu0Name = (char **)Microsoft::Diagnostics::Utils::Os::GetCpu0Name(Src);
  v15.m128i_i64[0] = (__int64)L"Cpu0Name";
  v15.m128i_i64[1] = 8LL;
  v22[0] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)a2, v6, v22, Cpu0Name);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Cpu0Identifier = (char **)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier(Src);
  v15.m128i_i64[0] = (__int64)L"Cpu0Id";
  v15.m128i_i64[1] = 6LL;
  v22[0] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)a2, v6, v22, Cpu0Identifier);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
