/*
 * XREFs of ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18013A96C
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18026BE28 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x180092050 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ??$?RUProcessKey@@@?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@QEBA_KAEBUProcessKey@@@Z @ 0x180092164 (--$-RUProcessKey@@@-$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800B4450 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800B4AB8 (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V21@@Z @ 0x1802AD294 (--$erase@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBUProcessKey@@UProcessR.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1802AE264 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x1802B0370 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  unsigned __int16 *v7; // rbx
  __int64 v8; // r12
  __int64 v9; // rax
  _QWORD *v10; // rcx
  unsigned __int16 *v11; // rbx
  __int64 v12; // r12
  __int64 v13; // rax
  _QWORD *v14; // rcx
  unsigned int v15; // edx
  int v16; // r12d
  unsigned int v17; // edx
  __int64 v18; // r15
  struct _Mtx_internal_imp_t *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rsi
  unsigned int v24; // edx
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v25; // rbx
  ULONGLONG TickCount64; // rax
  int v27[4]; // [rsp+20h] [rbp-99h] BYREF
  _BYTE v28[8]; // [rsp+30h] [rbp-89h] BYREF
  int v29; // [rsp+38h] [rbp-81h]
  __m128i v30; // [rsp+40h] [rbp-79h] BYREF
  __m128i v31; // [rsp+50h] [rbp-69h] BYREF
  __m128i v32; // [rsp+60h] [rbp-59h] BYREF
  int v33; // [rsp+70h] [rbp-49h] BYREF
  __int64 v34; // [rsp+78h] [rbp-41h]
  __m128i v35; // [rsp+80h] [rbp-39h] BYREF
  char *v36; // [rsp+90h] [rbp-29h] BYREF
  int v37; // [rsp+98h] [rbp-21h]
  __m128i v38; // [rsp+A0h] [rbp-19h] BYREF
  __m128i v39; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v40[16]; // [rsp+C0h] [rbp+7h] BYREF
  _BYTE v41[64]; // [rsp+D0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  struct _Mtx_internal_imp_t *v43; // [rsp+120h] [rbp+67h] BYREF
  struct _Mtx_internal_imp_t *v44; // [rsp+130h] [rbp+77h]
  __int64 v45; // [rsp+138h] [rbp+7Fh] BYREF

  if ( *((_BYTE *)this + 336) )
  {
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v44 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2)
                   + 48) )
    {
      v35.m128i_i64[0] = (__int64)L"data";
      v35.m128i_i64[1] = 4LL;
      v36 = (char *)a2 + 8;
      v37 = 0;
      JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v28, (__int64)&v36, &v35);
      if ( !v29 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4F,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
          (const char *)0x80070490LL,
          v27[0]);
      v5 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
      v6 = *v5 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
      if ( *v5 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
        v6 = v5[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
      if ( !v6 )
      {
        v7 = (unsigned __int16 *)((char *)this + 64);
        v8 = *((_QWORD *)this + 10);
        if ( *((_QWORD *)this + 11) >= 8uLL )
          v7 = *(unsigned __int16 **)v7;
        v9 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
        v10 = (_QWORD *)(v9 + 16);
        if ( *(_QWORD *)(v9 + 40) >= 8uLL )
          v10 = (_QWORD *)*v10;
        if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v10, *(_QWORD *)(v9 + 32), v7, v8) )
        {
          v32.m128i_i64[0] = (__int64)L"InstanceId";
          v32.m128i_i64[1] = 10LL;
          JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v27, (__int64)v28, &v32);
          if ( !v27[2] )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x58,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL,
              v27[0]);
          if ( !ConvertToJsonUInt_unsigned_long_(**(_QWORD **)v27 + 4LL * (unsigned int)v27[2], &v43) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x59,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL,
              v27[0]);
          v30.m128i_i32[0] = (int)v43;
          v31.m128i_i64[0] = (__int64)L"ProcessStartKey";
          v31.m128i_i64[1] = 15LL;
          *(_OWORD *)v27 = *(_OWORD *)JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)&v33, (__int64)v28, &v31);
          v24 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v27, 8));
          if ( !v24 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x5E,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL,
              v27[0]);
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v27 + 4LL * v24, (unsigned __int64 *)&v45) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x5F,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL,
              v27[0]);
          v30.m128i_i64[1] = v45;
          v25 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v30);
          if ( v25 )
            *((_QWORD *)v25 + 1) = GetTickCount64();
        }
        else
        {
          v11 = (unsigned __int16 *)((char *)this + 96);
          v12 = *((_QWORD *)this + 14);
          if ( *((_QWORD *)this + 15) >= 8uLL )
            v11 = *(unsigned __int16 **)v11;
          v13 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
          v14 = (_QWORD *)(v13 + 16);
          if ( *(_QWORD *)(v13 + 40) >= 8uLL )
            v14 = (_QWORD *)*v14;
          if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v14, *(_QWORD *)(v13 + 32), v11, v12) )
          {
            v30.m128i_i64[0] = (__int64)L"AppStateChange";
            v30.m128i_i64[1] = 14LL;
            JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v27, (__int64)v28, &v30);
            if ( !v27[2] )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x6C,
                (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x80070490LL,
                v27[0]);
            if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                    **(_QWORD **)v27 + 4LL * (unsigned int)v27[2],
                    (unsigned __int64 *)&v45) )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x6D,
                (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x8007070CLL,
                v27[0]);
            if ( (_DWORD)v45 == 3 )
            {
              v38.m128i_i64[0] = (__int64)L"InstanceId";
              v38.m128i_i64[1] = 10LL;
              *(_OWORD *)v27 = *(_OWORD *)JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v40, (__int64)v28, &v38);
              v15 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v27, 8));
              if ( !v15 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x75,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL,
                  v27[0]);
              if ( !ConvertToJsonUInt_unsigned_long_(**(_QWORD **)v27 + 4LL * v15, &v43) )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x76,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL,
                  v27[0]);
              v16 = (int)v43;
              v33 = (int)v43;
              v39.m128i_i64[0] = (__int64)L"ProcessStartKey";
              v39.m128i_i64[1] = 15LL;
              *(_OWORD *)v27 = *(_OWORD *)JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v41, (__int64)v28, &v39);
              v17 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v27, 8));
              if ( !v17 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x7B,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL,
                  v27[0]);
              if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                      **(_QWORD **)v27 + 4LL * v17,
                      (unsigned __int64 *)&v31) )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x7C,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL,
                  v27[0]);
              v18 = v31.m128i_i64[0];
              v34 = v31.m128i_i64[0];
              v19 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              v43 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
              v21 = 2
                  * (std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>::operator()<ProcessKey>(
                       v20,
                       (__int64)&v33) & *((_QWORD *)this + 60));
              v22 = *((_QWORD *)this + 57);
              v23 = *(_QWORD *)(v22 + 8 * v21 + 8);
              if ( v23 == *((_QWORD *)this + 55) )
                goto LABEL_33;
              while ( v16 != *(_DWORD *)(v23 + 16) || v18 != *(_QWORD *)(v23 + 24) )
              {
                if ( v23 == *(_QWORD *)(v22 + 8 * v21) )
                  goto LABEL_33;
                v23 = *(_QWORD *)(v23 + 8);
              }
              if ( !v23 )
LABEL_33:
                v23 = *((_QWORD *)this + 55);
              if ( (v16 != -1 || v18 != -1) && v23 != *((_QWORD *)this + 55) )
              {
                TickCount64 = GetTickCount64();
                Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
                  (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v23 + 32),
                  *((_QWORD *)this + 24) & 1,
                  TickCount64);
                *(_QWORD *)(v23 + 40) = 0LL;
                if ( *((_DWORD *)this + 206) )
                {
                  Microsoft::Diagnostics::UsageAnalyzer::AggregatePerProcessRecord((char *)this + 576, v23 + 16);
                  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>>>,0>(
                    (char *)this + 432,
                    &v32,
                    v23);
                }
                v19 = v43;
                v4 = v44;
              }
              _Mtx_unlock(v19);
            }
          }
        }
      }
    }
    _Mtx_unlock(v4);
  }
}
