/*
 * XREFs of ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180104E1C
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@J@Z @ 0x18005A91C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@J@Z.c)
 *     ??$_UIntegral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18005B564 (--$_UIntegral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800B71D0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B71D0.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180105580 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180105638 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??A?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAAAEAK$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180105978 (--A-$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-$less@UProviderPackedK.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@@Z @ 0x1801060D4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@s.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180106180 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnos.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180106204 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUProviderPackedKeywordPair@ETWConsum.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        Microsoft::Diagnostics::HeartBeat **this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        unsigned __int64 a3)
{
  const char *v6; // r9
  __int64 v7; // r15
  char *v8; // r13
  struct _Mtx_internal_imp_t *v9; // rbx
  int v10; // eax
  __int64 v11; // rax
  __int64 *v12; // r9
  __int64 *v13; // rax
  int v14; // ecx
  char *v15; // rdx
  char *v16; // rcx
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // r8
  _QWORD *v19; // rax
  unsigned __int64 v20; // r8
  char *v21; // rdx
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  char v24; // bl
  int v25; // eax
  int v26; // r9d
  unsigned __int64 v27; // r15
  char *v28; // r12
  __int64 inserted; // rdi
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rbx
  signed __int64 v33; // rdx
  int v34; // eax
  signed __int64 v35; // rdx
  _DWORD *v36; // rax
  _QWORD *v37; // r14
  __int64 *v38; // rbx
  _QWORD *v39; // rsi
  __int64 *v40; // rax
  _QWORD *v41; // rax
  __int64 *v42; // rax
  _QWORD *v43; // rax
  __int64 *v44; // rax
  _QWORD *v45; // rax
  __int64 **v46; // rax
  __int64 *j; // rcx
  _QWORD *v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // r8
  const char *v51; // r9
  __int64 *i; // rax
  __int128 v53; // [rsp+50h] [rbp-B0h]
  __int128 v54; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v55; // [rsp+70h] [rbp-90h]
  unsigned __int64 v56; // [rsp+78h] [rbp-88h]
  struct _GUID Buf2; // [rsp+80h] [rbp-80h] BYREF
  int v58; // [rsp+90h] [rbp-70h]
  struct _GUID v59; // [rsp+A0h] [rbp-60h] BYREF
  ULONGLONG UnbiasedTime[4]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v61[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *Src[4]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v63[2]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v64[2]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v65[2]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v66[32]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v67[912]; // [rsp+190h] [rbp+90h] BYREF
  void **v68; // [rsp+520h] [rbp+420h]
  _BYTE v69[64]; // [rsp+530h] [rbp+430h] BYREF
  _BYTE v70[64]; // [rsp+570h] [rbp+470h] BYREF
  _OWORD v71[4]; // [rsp+5B0h] [rbp+4B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+638h] [rbp+538h]

  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(this[3]);
  if ( !_InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
    return;
  v7 = 0LL;
  if ( !_InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x53,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v6);
  v8 = (char *)qword_180404A18;
  v9 = (struct _Mtx_internal_imp_t *)(qword_180404A18 + 144);
  v10 = _Mtx_lock((_Mtx_t)(qword_180404A18 + 144));
  if ( v10 )
  {
    std::_Throw_C_error(v10);
    __debugbreak();
LABEL_69:
    std::_Throw_C_error(v25);
    __debugbreak();
    goto LABEL_70;
  }
  v11 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 80LL))(v11, &v54);
  v12 = (__int64 *)*((_QWORD *)v8 + 28);
  v13 = (__int64 *)v12[1];
  while ( !*((_BYTE *)v13 + 25) )
  {
    v15 = (char *)(v13 + 4);
    v16 = (char *)&v54;
    if ( v56 >= 8 )
      v16 = (char *)v54;
    v17 = v13[6];
    if ( (unsigned __int64)v13[7] >= 8 )
      v15 = *(char **)v15;
    v18 = v55;
    if ( v55 >= v17 )
      v18 = v13[6];
    if ( v18 )
    {
      v33 = v15 - v16;
      while ( 1 )
      {
        if ( *(_WORD *)&v16[v33] < *(_WORD *)v16 )
        {
          v14 = -1;
          goto LABEL_9;
        }
        if ( *(_WORD *)&v16[v33] > *(_WORD *)v16 )
          break;
        if ( v18 == 1 )
          goto LABEL_19;
        --v18;
        v16 += 2;
      }
      v14 = 1;
LABEL_9:
      if ( v14 < 0 )
        goto LABEL_10;
LABEL_20:
      v12 = v13;
      v13 = (__int64 *)*v13;
    }
    else
    {
LABEL_19:
      if ( v17 >= v55 )
        goto LABEL_20;
LABEL_10:
      v13 = (__int64 *)v13[2];
    }
  }
  if ( *((_BYTE *)v12 + 25) )
    goto LABEL_60;
  v19 = v12 + 4;
  v20 = v12[6];
  if ( (unsigned __int64)v12[7] >= 8 )
    v19 = (_QWORD *)*v19;
  v21 = (char *)&v54;
  if ( v56 >= 8 )
    v21 = (char *)v54;
  v22 = v12[6];
  if ( v20 >= v55 )
    v22 = v55;
  if ( v22 )
  {
    v35 = v21 - (char *)v19;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v19 + v35) < *(_WORD *)v19 )
      {
        v34 = -1;
        goto LABEL_59;
      }
      if ( *(_WORD *)((char *)v19 + v35) > *(_WORD *)v19 )
        break;
      if ( v22 == 1 )
        goto LABEL_29;
      --v22;
      v19 = (_QWORD *)((char *)v19 + 2);
    }
    v34 = 1;
LABEL_59:
    if ( v34 < 0 )
      goto LABEL_60;
LABEL_30:
    if ( v12 == *((__int64 **)v8 + 28) )
      goto LABEL_60;
    v23 = v12[8];
    if ( *(_BYTE *)(v23 + 82) )
      goto LABEL_60;
    v7 = *(_QWORD *)(v23 + 64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
    _Mtx_unlock(v9);
    v24 = 1;
  }
  else
  {
LABEL_29:
    if ( v55 >= v20 )
      goto LABEL_30;
LABEL_60:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
    _Mtx_unlock(v9);
    v24 = 0;
  }
  v59 = *(struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  v8 = (char *)(this + 246);
  v25 = _Mtx_lock((_Mtx_t)(this + 246));
  if ( v25 )
    goto LABEL_69;
  if ( !v24 )
  {
LABEL_70:
    v58 = -2;
    goto LABEL_67;
  }
  if ( (unsigned __int64)(v7 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v58 = -1;
LABEL_67:
    Buf2 = v59;
    v36 = (_DWORD *)std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::operator[](
                      this + 257,
                      &Buf2);
    ++*v36;
    goto LABEL_5;
  }
  a3 &= v7;
  v27 = a3;
  if ( a3 )
  {
    v28 = (char *)(this + 257);
    do
    {
      Buf2 = v59;
      v58 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v27 & -(__int64)v27)) >> 58];
      inserted = *(_QWORD *)v28;
      v30 = *(_QWORD *)(*(_QWORD *)v28 + 8LL);
      *(_QWORD *)&v54 = v30;
      DWORD2(v54) = 0;
      while ( !*(_BYTE *)(v30 + 25) )
      {
        *(_QWORD *)&v54 = v30;
        if ( memcmp_0((const void *)(v30 + 28), &Buf2, 0x14uLL) < 0 )
        {
          DWORD2(v54) = 0;
          v30 = *(_QWORD *)(v30 + 16);
        }
        else
        {
          DWORD2(v54) = 1;
          inserted = v30;
          v30 = *(_QWORD *)v30;
        }
      }
      if ( *(_BYTE *)(inserted + 25) || memcmp_0(&Buf2, (const void *)(inserted + 28), 0x14uLL) < 0 )
      {
        if ( this[258] == (Microsoft::Diagnostics::HeartBeat *)0x492492492492492LL )
          std::_Throw_tree_length_error();
        UnbiasedTime[0] = (ULONGLONG)&Buf2;
        v31 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>(
                (unsigned int)v61,
                (int)this + 2056,
                *(_QWORD *)v28,
                v26,
                (__int64)UnbiasedTime);
        v32 = *(_QWORD *)(v31 + 8);
        *(_QWORD *)(v31 + 8) = 0LL;
        if ( *((_QWORD *)&v61[0] + 1) )
          std::_Deallocate<16,0>(*((char **)&v61[0] + 1), 0x38uLL);
        *(_OWORD *)UnbiasedTime = v54;
        inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>::_Insert_node(
                     this + 257,
                     UnbiasedTime,
                     v32);
      }
      ++*(_DWORD *)(inserted + 48);
      v27 &= v27 - 1;
    }
    while ( v27 );
  }
LABEL_5:
  Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(this[236], &v59, a3);
  UnbiasedTime[0] = 0LL;
  QueryUnbiasedInterruptTime(UnbiasedTime);
  if ( UnbiasedTime[0] / 0x2710 > (unsigned __int64)this[256] )
  {
    this[256] = (Microsoft::Diagnostics::HeartBeat *)(UnbiasedTime[0] / 0x2710 + 1800000);
    Src[2] = 0LL;
    Src[3] = (char *)7;
    LOWORD(Src[0]) = 0;
    v37 = this + 257;
    v38 = *(__int64 **)this[257];
    while ( !*((_BYTE *)v38 + 25) )
    {
      std::_UIntegral_to_string<wchar_t,unsigned long>((__int64)&v54, *((_DWORD *)v38 + 12));
      v39 = (_QWORD *)std::to_wstring((__int64)v66, *((unsigned int *)v38 + 11));
      v40 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64 *)UnbiasedTime, (__int64)v38 + 28, 1u);
      v41 = std::wstring::append(v40, L",");
      v65[0] = *(_OWORD *)v41;
      v65[1] = *((_OWORD *)v41 + 1);
      v41[2] = 0LL;
      v41[3] = 7LL;
      *(_WORD *)v41 = 0;
      v42 = std::operator+<wchar_t>((__int64 *)v61, v65, v39);
      v43 = std::wstring::append(v42, L":");
      v64[0] = *(_OWORD *)v43;
      v64[1] = *((_OWORD *)v43 + 1);
      v43[2] = 0LL;
      v43[3] = 7LL;
      *(_WORD *)v43 = 0;
      v44 = std::operator+<wchar_t>((__int64 *)&Buf2, v64, &v54);
      v45 = std::wstring::append(v44, L"|");
      v63[0] = *(_OWORD *)v45;
      v63[1] = *((_OWORD *)v45 + 1);
      v45[2] = 0LL;
      v45[3] = 7LL;
      *(_WORD *)v45 = 0;
      std::wstring::append(Src, v63);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Buf2);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)UnbiasedTime);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
      v46 = (__int64 **)v38[2];
      if ( *((_BYTE *)v46 + 25) )
      {
        for ( i = (__int64 *)v38[1]; !*((_BYTE *)i + 25) && v38 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v38 = i;
        v38 = i;
      }
      else
      {
        v38 = (__int64 *)v38[2];
        for ( j = *v46; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v38 = j;
      }
    }
    v61[0] = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_consumerDroppedEventName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v67,
      (__int64)v61,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&v53 = L"producerMap";
    *((_QWORD *)&v53 + 1) = 11LL;
    v61[0] = v53;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v67, v71, v61, Src);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v67, 0);
    v48 = (_QWORD *)*v37;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *>>>(
      v37,
      v37,
      *(_QWORD *)(*v37 + 8LL));
    v48[1] = v48;
    *v48 = v48;
    v48[2] = v48;
    v37[1] = 0LL;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v70);
    v68 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v67, v49, v50, v51);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  _Mtx_unlock((_Mtx_t)v8);
}
