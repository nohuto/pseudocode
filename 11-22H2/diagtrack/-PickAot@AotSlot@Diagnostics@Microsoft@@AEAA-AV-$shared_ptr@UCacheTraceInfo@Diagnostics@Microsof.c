/*
 * XREFs of ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802768D8
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18015AA44 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1802763D0 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800793C0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800794BC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800B6CE4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800BA1B8 (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18010C38C (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x18015D858 (--$_Erase_head@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@_.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$?0V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1802750DC (--$-0V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$.c)
 *     ??$_Emplace@AEA_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@_KPEAX@std@@_N@1@AEA_K@Z @ 0x180275434 (--$_Emplace@AEA_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180275B60 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x18027C158 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 */

// Hidden C++ exception states: #wind=2
wchar_t *__fastcall Microsoft::Diagnostics::AotSlot::PickAot(
        Microsoft::Diagnostics::TraceSlot *this,
        wchar_t *a2,
        __int64 a3)
{
  __int16 v5; // r8
  ULONGLONG TickCount64; // rbx
  __int16 v7; // bx
  unsigned int UniformDistributionRandomIntIn; // edi
  __int64 v9; // rcx
  int *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  const char *v13; // r9
  int Src[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19[2]; // [rsp+80h] [rbp-80h] BYREF
  int v20[8]; // [rsp+90h] [rbp-70h] BYREF
  int v21[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-40h] BYREF
  int v23[4]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v24[139]; // [rsp+E0h] [rbp-20h] BYREF
  int v25[4]; // [rsp+538h] [rbp+438h] BYREF
  int v26; // [rsp+550h] [rbp+450h]
  _BYTE v27[32]; // [rsp+570h] [rbp+470h] BYREF
  int *v28; // [rsp+590h] [rbp+490h]
  __int64 v29; // [rsp+598h] [rbp+498h]
  __int16 *v30; // [rsp+5A0h] [rbp+4A0h]
  __int64 v31; // [rsp+5A8h] [rbp+4A8h]
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+4F8h]

  *(_QWORD *)&v18 = a3;
  *(_OWORD *)v17 = *(_OWORD *)&off_180382FC0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v17) )
  {
    *((_WORD *)this + 756) = 1;
  }
  else
  {
    TickCount64 = GetTickCount64();
    if ( !*((_QWORD *)this + 190)
      || TickCount64 - *((_QWORD *)this + 190) > 1000
                                               * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1528) )
    {
      *((_QWORD *)this + 190) = TickCount64;
      v7 = *((_WORD *)this + 756);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0,
                                         99);
      v5 = UniformDistributionRandomIntIn < (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((__int64)this + 1752);
      *((_WORD *)this + 756) = v5;
      if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 64LL) )
      {
        v16 = v5;
        LOWORD(Src[0]) = v7;
        v30 = &v16;
        v31 = 2LL;
        v28 = Src;
        v29 = 2LL;
        tlgWriteTransfer_EventWriteTransfer(
          v9,
          (unsigned __int8 *)dword_1803F51E0,
          0LL,
          0LL,
          4u,
          (PEVENT_DATA_DESCRIPTOR)v27);
      }
      if ( v7 != *((_WORD *)this + 756) )
      {
        *(_QWORD *)Src = L"AotSlot_ModeSwitch_0";
        *(_QWORD *)&Src[2] = 20LL;
        *(_OWORD *)v17 = *(_OWORD *)Src;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v23,
          (__int64)v17,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        LOWORD(Src[0]) = v7;
        v17[0] = (__int64)L"OldMode";
        v17[1] = 7LL;
        v19[0] = (__int64)L"OldMode";
        v19[1] = 7LL;
        *(_OWORD *)v21 = *(_OWORD *)v25;
        JsonBuilder::AddValue(v24, v20, 0, (__int64)v21, (char *)v19, 0xF6u, 2u, (char *)Src);
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( *(_QWORD *)Src && v26 )
        {
          *(_OWORD *)v21 = *(_OWORD *)v17;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v23,
            v20,
            (__int64)v25,
            (__m128i *)v21,
            Src);
        }
        LOWORD(Src[0]) = *((_WORD *)this + 756);
        v19[0] = (__int64)L"NewMode";
        v19[1] = 7LL;
        v17[0] = (__int64)L"NewMode";
        v17[1] = 7LL;
        *(_OWORD *)v21 = *(_OWORD *)v25;
        JsonBuilder::AddValue(v24, v20, 0, (__int64)v21, (char *)v17, 0xF6u, 2u, (char *)Src);
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( *(_QWORD *)Src && v26 )
        {
          *(_OWORD *)v21 = *(_OWORD *)v19;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v23,
            v20,
            (__int64)v25,
            (__m128i *)v21,
            Src);
        }
        *(_OWORD *)v21 = 0LL;
        v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                Src,
                (__int64)v21);
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
                *v10);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x328,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v23);
      }
    }
  }
  if ( *((_WORD *)this + 756) != 1 )
    goto LABEL_26;
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(
    Src,
    (_QWORD *)this + 41,
    v5);
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Emplace<unsigned __int64 &>(
    (__int64 *)Src,
    (__int64)v20,
    (unsigned __int64 *)&v18);
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace((char *)this + 1360, v21, Src);
  v12 = *(_QWORD *)v21 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)v21 == *(_QWORD *)&GUID_NULL.Data1 )
    v12 = *(_QWORD *)&v21[2] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v12 )
  {
    std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
      (char **)Src,
      (__int64)Src);
LABEL_26:
    Microsoft::Diagnostics::AotSlot::GetRandomAot(this, a2);
    return a2;
  }
  v18 = 0LL;
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)v21, &v22, &v18, 0) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x339,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      v13);
  *(_OWORD *)a2 = v18;
  std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
    (char **)Src,
    (__int64)Src);
  return a2;
}
