/*
 * XREFs of ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800F3BDC
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028A258 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18002642C (ConvertToJsonUInt_unsigned_long_.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180031AB0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1800A90D0 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ??$?RUProcessKey@@@?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@QEBA_KAEBUProcessKey@@@Z @ 0x1800A91E8 (--$-RUProcessKey@@@-$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V21@@Z @ 0x1802E9988 (--$erase@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBUProcessKey@@UProcessR.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1802EA994 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x1802EDCC0 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  unsigned __int16 *v7; // r15
  __int64 v8; // r12
  _QWORD *v9; // rax
  __int64 v10; // rcx
  unsigned __int16 *v11; // r15
  __int64 v12; // r12
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // edx
  int v18; // r12d
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // edx
  __int64 v22; // r15
  struct _Mtx_internal_imp_t *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int v33; // edx
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v34; // rbx
  ULONGLONG TickCount64; // rax
  int v36[4]; // [rsp+20h] [rbp-99h] BYREF
  _BYTE v37[8]; // [rsp+30h] [rbp-89h] BYREF
  int v38; // [rsp+38h] [rbp-81h]
  __m128i v39; // [rsp+40h] [rbp-79h] BYREF
  __m128i v40; // [rsp+50h] [rbp-69h] BYREF
  __m128i v41; // [rsp+60h] [rbp-59h] BYREF
  int v42; // [rsp+70h] [rbp-49h] BYREF
  __int64 v43; // [rsp+78h] [rbp-41h]
  __m128i v44; // [rsp+80h] [rbp-39h] BYREF
  char *v45; // [rsp+90h] [rbp-29h] BYREF
  int v46; // [rsp+98h] [rbp-21h]
  __m128i v47; // [rsp+A0h] [rbp-19h] BYREF
  __m128i v48; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v49[16]; // [rsp+C0h] [rbp+7h] BYREF
  _BYTE v50[64]; // [rsp+D0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  struct _Mtx_internal_imp_t *v52; // [rsp+120h] [rbp+67h] BYREF
  struct _Mtx_internal_imp_t *v53; // [rsp+130h] [rbp+77h]
  __int64 v54; // [rsp+138h] [rbp+7Fh] BYREF

  if ( *((_BYTE *)this + 576) )
  {
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 592);
    v53 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 592);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 592));
    if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                   + 48) )
    {
      v44.m128i_i64[0] = (__int64)L"data";
      v44.m128i_i64[1] = 4LL;
      v45 = (char *)a2 + 16;
      v46 = 0;
      JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v37, (__int64)&v45, &v44);
      if ( !v38 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
          (const char *)0x80070490LL,
          v36[0]);
      v5 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
      v6 = *v5 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
      if ( *v5 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
        v6 = v5[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
      if ( !v6 )
      {
        v7 = (unsigned __int16 *)((char *)this + 64);
        if ( *((_QWORD *)this + 11) >= 8uLL )
          v7 = (unsigned __int16 *)*((_QWORD *)this + 8);
        v8 = *((_QWORD *)this + 10);
        v9 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
        v10 = (__int64)(v9 + 2);
        if ( v9[5] >= 8uLL )
          v10 = v9[2];
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v10, v9[4], v7, v8) )
        {
          v41.m128i_i64[0] = (__int64)L"InstanceId";
          v41.m128i_i64[1] = 10LL;
          JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v36, (__int64)v37, &v41);
          if ( !v36[2] )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x58,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL,
              v36[0]);
          if ( !ConvertToJsonUInt_unsigned_long_(**(_QWORD **)v36 + 4LL * (unsigned int)v36[2], &v52) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x59,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL,
              v36[0]);
          v39.m128i_i32[0] = (int)v52;
          v40.m128i_i64[0] = (__int64)L"ProcessStartKey";
          v40.m128i_i64[1] = 15LL;
          *(_OWORD *)v36 = *(_OWORD *)JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v42, (__int64)v37, &v40);
          v33 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v36, 8));
          if ( !v33 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x5E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL,
              v36[0]);
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                  **(_QWORD **)v36 + 4LL * v33,
                  (unsigned __int64 *)&v54,
                  v31,
                  v32) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x5F,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL,
              v36[0]);
          v39.m128i_i64[1] = v54;
          v34 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v39);
          if ( v34 )
            *((_QWORD *)v34 + 1) = GetTickCount64();
        }
        else
        {
          v11 = (unsigned __int16 *)((char *)this + 96);
          if ( *((_QWORD *)this + 15) >= 8uLL )
            v11 = (unsigned __int16 *)*((_QWORD *)this + 12);
          v12 = *((_QWORD *)this + 14);
          v13 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
          v14 = (__int64)(v13 + 2);
          if ( v13[5] >= 8uLL )
            v14 = v13[2];
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(v14, v13[4], v11, v12) )
          {
            v39.m128i_i64[0] = (__int64)L"AppStateChange";
            v39.m128i_i64[1] = 14LL;
            JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v36, (__int64)v37, &v39);
            if ( !v36[2] )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x6C,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x80070490LL,
                v36[0]);
            if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                    **(_QWORD **)v36 + 4LL * (unsigned int)v36[2],
                    (unsigned __int64 *)&v54,
                    v15,
                    v16) )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x6D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x8007070CLL,
                v36[0]);
            if ( (_DWORD)v54 == 3 )
            {
              v47.m128i_i64[0] = (__int64)L"InstanceId";
              v47.m128i_i64[1] = 10LL;
              *(_OWORD *)v36 = *(_OWORD *)JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v49, (__int64)v37, &v47);
              v17 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v36, 8));
              if ( !v17 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x75,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL,
                  v36[0]);
              if ( !ConvertToJsonUInt_unsigned_long_(**(_QWORD **)v36 + 4LL * v17, &v52) )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x76,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL,
                  v36[0]);
              v18 = (int)v52;
              v42 = (int)v52;
              v48.m128i_i64[0] = (__int64)L"ProcessStartKey";
              v48.m128i_i64[1] = 15LL;
              *(_OWORD *)v36 = *(_OWORD *)JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v50, (__int64)v37, &v48);
              v21 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v36, 8));
              if ( !v21 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x7B,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL,
                  v36[0]);
              if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                      **(_QWORD **)v36 + 4LL * v21,
                      (unsigned __int64 *)&v40,
                      v19,
                      v20) )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x7C,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL,
                  v36[0]);
              v22 = v40.m128i_i64[0];
              v43 = v40.m128i_i64[0];
              v23 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736);
              v52 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736);
              std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736));
              v25 = std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>::operator()<ProcessKey>(
                      v24,
                      (__int64)&v42);
              v26 = 2 * (v25 & *((_QWORD *)this + 90));
              v27 = *((_QWORD *)this + 87);
              v28 = *(_QWORD *)(v27 + 16 * (v25 & *((_QWORD *)this + 90)) + 8);
              v29 = *((_QWORD *)this + 85);
              if ( v28 == v29 )
              {
LABEL_41:
                v28 = 0LL;
              }
              else
              {
                v30 = *(_QWORD *)(v27 + 8 * v26);
                while ( v18 != *(_DWORD *)(v28 + 16) || v22 != *(_QWORD *)(v28 + 24) )
                {
                  if ( v28 == v30 )
                    goto LABEL_41;
                  v28 = *(_QWORD *)(v28 + 8);
                }
              }
              if ( !v28 )
                v28 = *((_QWORD *)this + 85);
              if ( (v18 != -1 || v22 != -1) && v28 != v29 )
              {
                TickCount64 = GetTickCount64();
                Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
                  (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v28 + 32),
                  *((_QWORD *)this + 24) & 1,
                  TickCount64);
                *(_QWORD *)(v28 + 40) = 0LL;
                if ( *((_DWORD *)this + 266) )
                {
                  Microsoft::Diagnostics::UsageAnalyzer::AggregatePerProcessRecord((char *)this + 816, v28 + 16);
                  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>>>,0>(
                    (char *)this + 672,
                    &v41,
                    v28);
                }
                v23 = v52;
                v4 = v53;
              }
              _Mtx_unlock(v23);
            }
          }
        }
      }
    }
    _Mtx_unlock(v4);
  }
}
