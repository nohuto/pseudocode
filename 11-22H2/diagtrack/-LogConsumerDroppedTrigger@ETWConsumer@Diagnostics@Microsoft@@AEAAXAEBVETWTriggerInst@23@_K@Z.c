/*
 * XREFs of ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x1800B1020
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@J@Z @ 0x1800239EC (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@J@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002E000 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1814 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1800B18C8 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??A?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAAAEAK$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1800B1C10 (--A-$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-$less@UProviderPackedK.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@@Z @ 0x1800B239C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@s.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800B2448 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnos.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800B24D4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUProviderPackedKeywordPair@ETWConsum.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_UIntegral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18015BE64 (--$_UIntegral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1801679A4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        Microsoft::Diagnostics::HeartBeat **this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        unsigned __int64 a3)
{
  const struct Microsoft::Diagnostics::ETWTriggerInst *v4; // r14
  Microsoft::Diagnostics::HeartBeat **v5; // rdi
  const char *v6; // r9
  void *v7; // r12
  __int64 v8; // r13
  const struct Microsoft::Diagnostics::ETWTriggerInst *v9; // rsi
  struct _Mtx_internal_imp_t *v10; // rbx
  int v11; // eax
  __int64 v12; // rax
  ULONGLONG v13; // rax
  ULONGLONG v14; // r11
  void *v15; // r9
  char *v16; // rdx
  void **v17; // rcx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r8
  int v20; // ecx
  _QWORD *v21; // rax
  unsigned __int64 v22; // r8
  void **v23; // rdx
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // rdx
  char v27; // bl
  int v28; // eax
  int v29; // eax
  int v30; // r9d
  unsigned __int64 v31; // r13
  Microsoft::Diagnostics::HeartBeat **v32; // r14
  __int64 v33; // r12
  _QWORD *v34; // rbx
  __int64 inserted; // rsi
  __int64 v36; // rax
  __int64 v37; // rbx
  signed __int64 v38; // rdx
  signed __int64 v39; // rdx
  _DWORD *v40; // rax
  __int64 *v41; // rbx
  _QWORD *v42; // rsi
  _QWORD *v43; // rax
  _QWORD *v44; // rax
  __int64 *v45; // rax
  _QWORD *v46; // rax
  __int64 *v47; // rax
  _QWORD *v48; // rax
  __int64 **v49; // rax
  __int64 *i; // rcx
  char *Src; // rcx
  Microsoft::Diagnostics::HeartBeat *v52; // rbx
  __int64 *j; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v54; // [rsp+40h] [rbp-C0h]
  __int64 v56[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v57; // [rsp+70h] [rbp-90h] BYREF
  void *v58[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v59; // [rsp+90h] [rbp-70h]
  unsigned __int64 v60; // [rsp+98h] [rbp-68h]
  struct _GUID Buf2; // [rsp+A0h] [rbp-60h] BYREF
  int v62; // [rsp+B0h] [rbp-50h]
  ULONGLONG UnbiasedTime[4]; // [rsp+C0h] [rbp-40h] BYREF
  struct _GUID v64; // [rsp+E0h] [rbp-20h] BYREF
  void *v65[2]; // [rsp+F0h] [rbp-10h] BYREF
  void *v66; // [rsp+100h] [rbp+0h]
  unsigned __int64 v67; // [rsp+108h] [rbp+8h]
  int v68[4]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v69[2]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v70[2]; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v71[2]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v72[32]; // [rsp+190h] [rbp+90h] BYREF
  __int64 (__fastcall ***v73[2])(); // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int64 v74[139]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v75; // [rsp+618h] [rbp+518h]
  wil::details::in1diag3 *retaddr; // [rsp+698h] [rbp+598h]

  v4 = a2;
  v54 = a2;
  v5 = this;
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(this[2]);
  v7 = 0LL;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459130, 0LL, 0LL) )
    return;
  v8 = 0LL;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459130, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v6);
  v9 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)xmmword_180459130;
  v10 = (struct _Mtx_internal_imp_t *)(xmmword_180459130 + 144);
  v11 = _Mtx_lock((_Mtx_t)(xmmword_180459130 + 144));
  if ( v11 )
  {
LABEL_75:
    std::_Throw_C_error(v11);
    __debugbreak();
LABEL_76:
    std::_Throw_C_error(v29);
    __debugbreak();
    goto LABEL_77;
  }
  v12 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v4 + 120LL))(v4);
  (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v12 + 80LL))(v12, v58);
  UnbiasedTime[0] = *((_QWORD *)v9 + 28);
  v13 = *(_QWORD *)(UnbiasedTime[0] + 8);
  v14 = UnbiasedTime[0];
  v7 = (void *)v60;
  v15 = v58[0];
  v9 = 0LL;
  if ( *(_BYTE *)(v13 + 25) )
    goto LABEL_19;
  do
  {
    v16 = (char *)(v13 + 32);
    v17 = v58;
    if ( v60 >= 8 )
      v17 = (void **)v58[0];
    v18 = *(_QWORD *)(v13 + 48);
    if ( *(_QWORD *)(v13 + 56) >= 8uLL )
      v16 = *(char **)v16;
    v19 = v59;
    if ( v59 >= v18 )
      v19 = *(_QWORD *)(v13 + 48);
    if ( v19 )
    {
      v38 = v16 - (char *)v17;
      while ( 1 )
      {
        if ( *(_WORD *)((char *)v17 + v38) > *(_WORD *)v17 )
        {
          v20 = 1;
          goto LABEL_15;
        }
        if ( *(_WORD *)((char *)v17 + v38) < *(_WORD *)v17 )
          break;
        if ( v19 == 1 )
          goto LABEL_12;
        --v19;
        v17 = (void **)((char *)v17 + 2);
      }
      v20 = -1;
LABEL_15:
      if ( v20 >= 0 )
      {
LABEL_13:
        v14 = v13;
        v13 = *(_QWORD *)v13;
        continue;
      }
    }
    else
    {
LABEL_12:
      if ( v18 >= v59 )
        goto LABEL_13;
    }
    v13 = *(_QWORD *)(v13 + 16);
  }
  while ( !*(_BYTE *)(v13 + 25) );
  v5 = this;
  v4 = v54;
  v9 = 0LL;
LABEL_19:
  if ( *(_BYTE *)(v14 + 25) )
    goto LABEL_36;
  v21 = (_QWORD *)(v14 + 32);
  v22 = *(_QWORD *)(v14 + 48);
  if ( *(_QWORD *)(v14 + 56) >= 8uLL )
    v21 = (_QWORD *)*v21;
  v23 = v58;
  if ( v60 >= 8 )
    v23 = (void **)v58[0];
  v24 = *(_QWORD *)(v14 + 48);
  if ( v22 >= v59 )
    v24 = v59;
  if ( v24 )
  {
    v39 = (char *)v23 - (char *)v21;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v21 + v39) > *(_WORD *)v21 )
      {
        v28 = 1;
        goto LABEL_35;
      }
      if ( *(_WORD *)((char *)v21 + v39) < *(_WORD *)v21 )
        break;
      if ( v24 == 1 )
      {
        v9 = 0LL;
        goto LABEL_27;
      }
      --v24;
      v21 = (_QWORD *)((char *)v21 + 2);
    }
    v28 = -1;
LABEL_35:
    v9 = 0LL;
    if ( v28 >= 0 )
      goto LABEL_28;
    goto LABEL_36;
  }
LABEL_27:
  if ( v59 < v22 )
  {
LABEL_36:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
    _Mtx_unlock(v10);
    v7 = 0LL;
    v27 = 0;
    goto LABEL_37;
  }
LABEL_28:
  if ( v14 == UnbiasedTime[0] )
    goto LABEL_36;
  v25 = *(_QWORD *)(v14 + 64);
  if ( *(_BYTE *)(v25 + 82) )
    goto LABEL_36;
  v8 = *(_QWORD *)(v25 + 64);
  if ( v60 >= 8 )
  {
    v26 = 2 * v60 + 2;
    if ( v26 >= 0x1000 )
    {
      v26 = 2 * v60 + 41;
      v15 = (void *)*((_QWORD *)v58[0] - 1);
      if ( (unsigned __int64)((char *)v58[0] - (char *)v15 - 8) > 0x1F )
      {
        v11 = _o__invalid_parameter_noinfo_noreturn(v24, v26);
        __debugbreak();
        goto LABEL_75;
      }
    }
    operator delete(v15, v26);
  }
  v7 = 0LL;
  v59 = 0LL;
  v60 = 7LL;
  LOWORD(v58[0]) = 0;
  _Mtx_unlock(v10);
  v27 = 1;
LABEL_37:
  v64 = *(struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v4 + 80LL))(v4);
  v9 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)(v5 + 255);
  v54 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)(v5 + 255);
  v29 = _Mtx_lock((_Mtx_t)(v5 + 255));
  if ( v29 )
    goto LABEL_76;
  if ( !v27 )
  {
LABEL_77:
    v62 = -2;
    goto LABEL_72;
  }
  if ( (unsigned __int64)(v8 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v62 = -1;
LABEL_72:
    v32 = v5 + 266;
    Buf2 = v64;
    v40 = (_DWORD *)std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::operator[](
                      v5 + 266,
                      &Buf2);
    ++*v40;
    goto LABEL_53;
  }
  a3 &= v8;
  v31 = a3;
  v32 = v5 + 266;
  if ( a3 )
  {
    do
    {
      Buf2 = v64;
      v62 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v31 & -(__int64)v31)) >> 58];
      v33 = (__int64)*v32;
      v34 = (_QWORD *)*((_QWORD *)*v32 + 1);
      v58[0] = v34;
      LODWORD(v58[1]) = 0;
      inserted = v33;
      if ( !*((_BYTE *)v34 + 25) )
      {
        do
        {
          v58[0] = v34;
          if ( memcmp_0((char *)v34 + 28, &Buf2, 0x14uLL) >= 0 )
          {
            LODWORD(v58[1]) = 1;
            inserted = (__int64)v34;
            v34 = (_QWORD *)*v34;
          }
          else
          {
            LODWORD(v58[1]) = 0;
            v34 = (_QWORD *)v34[2];
          }
        }
        while ( !*((_BYTE *)v34 + 25) );
        v33 = (__int64)*v32;
      }
      if ( *(_BYTE *)(inserted + 25) || memcmp_0(&Buf2, (const void *)(inserted + 28), 0x14uLL) < 0 )
      {
        if ( v5[267] == (Microsoft::Diagnostics::HeartBeat *)0x492492492492492LL )
          std::_Throw_tree_length_error();
        UnbiasedTime[0] = (ULONGLONG)&Buf2;
        v36 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>(
                (unsigned int)v68,
                (int)v5 + 2128,
                v33,
                v30,
                (__int64)UnbiasedTime);
        v37 = *(_QWORD *)(v36 + 8);
        v7 = 0LL;
        *(_QWORD *)(v36 + 8) = 0LL;
        if ( *(_QWORD *)&v68[2] )
          std::_Deallocate<16,0>(*(char **)&v68[2], 0x38uLL);
        *(_OWORD *)UnbiasedTime = *(_OWORD *)v58;
        inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>::_Insert_node(
                     v5 + 266,
                     UnbiasedTime,
                     v37);
      }
      else
      {
        v7 = 0LL;
      }
      ++*(_DWORD *)(inserted + 48);
      v31 &= v31 - 1;
    }
    while ( v31 );
    v9 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)(v5 + 255);
  }
LABEL_53:
  Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(v5[245], &v64, a3);
  UnbiasedTime[0] = (ULONGLONG)v7;
  QueryUnbiasedInterruptTime(UnbiasedTime);
  if ( UnbiasedTime[0] / 0x2710 > (unsigned __int64)v5[265] )
  {
    v5[265] = (Microsoft::Diagnostics::HeartBeat *)(UnbiasedTime[0] / 0x2710 + 1800000);
    v65[0] = v7;
    v66 = v7;
    v67 = 7LL;
    v41 = *(__int64 **)*v32;
    while ( *((_BYTE *)v41 + 25) == (_BYTE)v7 )
    {
      std::_UIntegral_to_string<wchar_t,unsigned long>(v58, *((unsigned int *)v41 + 12));
      v42 = (_QWORD *)std::to_wstring((__int64)v72, *((unsigned int *)v41 + 11));
      v43 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(UnbiasedTime, (__int64)v41 + 28, 1u);
      v44 = std::wstring::append(v43, L",");
      v71[0] = *(_OWORD *)v44;
      v71[1] = *((_OWORD *)v44 + 1);
      v44[2] = v7;
      v44[3] = 7LL;
      *(_WORD *)v44 = (_WORD)v7;
      v45 = std::operator+<wchar_t>((__int64 *)v68, v71, v42);
      v46 = std::wstring::append(v45, L":");
      v70[0] = *(_OWORD *)v46;
      v70[1] = *((_OWORD *)v46 + 1);
      v46[2] = v7;
      v46[3] = 7LL;
      *(_WORD *)v46 = (_WORD)v7;
      v47 = std::operator+<wchar_t>((__int64 *)&Buf2, v70, v58);
      v48 = std::wstring::append(v47, L"|");
      v69[0] = *(_OWORD *)v48;
      v69[1] = *((_OWORD *)v48 + 1);
      v48[2] = v7;
      v48[3] = 7LL;
      *(_WORD *)v48 = (_WORD)v7;
      std::wstring::append(v65, v69);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Buf2);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v70);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)UnbiasedTime);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
      v49 = (__int64 **)v41[2];
      if ( *((_BYTE *)v49 + 25) == (_BYTE)v7 )
      {
        v41 = (__int64 *)v41[2];
        for ( i = *v49; *((_BYTE *)i + 25) == (_BYTE)v7; i = (__int64 *)*i )
          v41 = i;
      }
      else
      {
        for ( j = (__int64 *)v41[1]; *((_BYTE *)j + 25) == (_BYTE)v7 && v41 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v41 = j;
        v41 = j;
      }
    }
    *(_OWORD *)v68 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_consumerDroppedEventName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v73,
      (__int64)v68,
      0x1000000LL,
      0x400000000000LL,
      (char)v7,
      (char)v7,
      (char)v7);
    Src = (char *)v65;
    if ( v67 >= 8 )
      Src = (char *)v65[0];
    v56[0] = (__int64)L"producerMap";
    v56[1] = 11LL;
    *(_OWORD *)v68 = v75;
    JsonBuilder::AddValue(v74, &v57, 0, (__int64)v68, (char *)v56, 0xF5u, 2 * (_DWORD)v66, Src);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v73,
      0);
    v52 = *v32;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *>>>(
      v32,
      v32,
      *((_QWORD *)*v32 + 1));
    *((_QWORD *)v52 + 1) = v52;
    *(_QWORD *)v52 = v52;
    *((_QWORD *)v52 + 2) = v52;
    v32[1] = (Microsoft::Diagnostics::HeartBeat *)v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v73);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    v9 = v54;
  }
  _Mtx_unlock(v9);
}
