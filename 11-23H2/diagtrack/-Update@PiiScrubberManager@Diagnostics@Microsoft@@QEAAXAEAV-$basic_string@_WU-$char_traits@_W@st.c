/*
 * XREFs of ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18005EE94
 * Callers:
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802AD2C0 (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18005E6F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005EE58 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F194 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18005F59C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C428C (-IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA?AVPiiScrubbingMode@23@XZ @ 0x1800C42B4 (-GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA-AVPiiScrubbingMode@23@XZ.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800EAAF0 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?DoMatch@PiiScrubberManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180155508 (-DoMatch@PiiScrubberManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_ptr@VIPrivacyGuardPattern@.c)
 *     ?IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015BEC8 (-IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$emplace_back@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA?A_TAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801ADA84 (--$emplace_back@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802AD9A0 (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_1802AD9A0.c)
 *     ?DoScrub@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXAEAV?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802AE1A4 (-DoScrub@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXAEAV-$unique_ptr@VIPrivacyGuardPattern@D.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::PiiScrubberManager::Update(
        Microsoft::Diagnostics::PiiScrubberManager *this,
        _QWORD *a2,
        __int64 a3)
{
  _BYTE *PiiScrubbingMode; // rax
  __int64 v7; // rcx
  struct _Mtx_internal_imp_t *v8; // r12
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 **v11; // rsi
  unsigned __int64 CurrentThreadCycleTime; // r13
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  __m128i v17; // xmm1
  __int64 v18; // rcx
  __m128i v19; // xmm1
  __int64 v20; // rcx
  _QWORD *v21; // r8
  __int64 v22; // rdx
  __int64 *v23; // rcx
  __int64 v24; // rax
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rbx
  unsigned __int64 v26; // rax
  __int64 v27; // r13
  __int64 *v28; // rsi
  std::_Mutex_base *v29; // rbx
  _QWORD *v30; // rax
  __int128 v32; // [rsp+28h] [rbp-49h] BYREF
  struct Microsoft::Diagnostics::UsageAnalyzer *v33; // [rsp+38h] [rbp-39h]
  __int128 v34; // [rsp+48h] [rbp-29h]
  __int64 v35; // [rsp+58h] [rbp-19h]
  char v36; // [rsp+60h] [rbp-11h]
  _BYTE v37[16]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v38[16]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v39[16]; // [rsp+88h] [rbp+17h] BYREF
  _BYTE v40[16]; // [rsp+98h] [rbp+27h] BYREF
  __int64 v41; // [rsp+F0h] [rbp+7Fh] BYREF

  PiiScrubbingMode = (_BYTE *)Microsoft::Diagnostics::PiiScrubberManager::GetPiiScrubbingMode(this, &v41);
  if ( *PiiScrubbingMode )
  {
    v8 = (struct _Mtx_internal_imp_t *)(v7 + 8);
    v35 = v7 + 8;
    std::_Mutex_base::lock((std::_Mutex_base *)(v7 + 8));
    v36 = 1;
    v9 = **((_QWORD **)this + 11);
    v41 = v9;
    while ( !*(_BYTE *)(v9 + 25) )
    {
      v10 = (__int64 *)(v9 + 32);
      v11 = (__int64 **)(v9 + 64);
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v13 = (__int64)v10;
      if ( (unsigned __int64)v10[3] >= 8 )
        v13 = *v10;
      if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v13, v10[2], L"UserName", 8LL) )
      {
        v15 = (__int64)v10;
        if ( v10[3] >= v14 )
          v15 = *v10;
        if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v15, v10[2], L"DeviceName", 10LL) )
          goto LABEL_32;
      }
      v32 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, v37);
      if ( (unsigned __int8)Microsoft::Diagnostics::PiiScrubberManager::DoMatch(v16, v11, &v32) )
      {
        if ( a3 && Microsoft::Diagnostics::PiiScrubberManager::IsReportingEnabled(this) )
          std::vector<std::wstring>::emplace_back<std::wstring const &>(a3, *v11 + 1);
        if ( Microsoft::Diagnostics::PiiScrubberManager::IsReplacementEnabled(this) )
        {
          v17 = *(__m128i *)std::wstring::operator std::wstring_view(v10, v38);
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(
                 v17.m128i_i64[0],
                 _mm_srli_si128(v17, 8).m128i_i64[0],
                 L"UserName",
                 8LL) )
          {
            v32 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_userNameReplacement;
            ((void (__fastcall *)(__int64, __int64 **, _QWORD *, __int128 *))Microsoft::Diagnostics::PiiScrubberManager::DoScrub)(
              v18,
              v11,
              a2,
              &v32);
          }
          v19 = *(__m128i *)std::wstring::operator std::wstring_view(v10, v39);
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(
                 v19.m128i_i64[0],
                 _mm_srli_si128(v19, 8).m128i_i64[0],
                 L"DeviceName",
                 10LL) )
          {
            v32 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_deviceNameReplacement;
            ((void (__fastcall *)(__int64, __int64 **, _QWORD *, __int128 *))Microsoft::Diagnostics::PiiScrubberManager::DoScrub)(
              v20,
              v11,
              a2,
              &v32);
          }
        }
      }
      else
      {
LABEL_32:
        if ( a3 && Microsoft::Diagnostics::PiiScrubberManager::IsReportingEnabled(this) )
        {
          v21 = a2;
          if ( a2[3] >= 8uLL )
            v21 = (_QWORD *)*a2;
          v22 = a2[2];
          v23 = *v11;
          v24 = **v11;
          *(_QWORD *)&v34 = v21;
          *((_QWORD *)&v34 + 1) = v22;
          v32 = v34;
          if ( (*(unsigned __int8 (__fastcall **)(__int64 *, __int128 *))(v24 + 16))(v23, &v32) )
            std::vector<std::wstring>::emplace_back<std::wstring const &>(a3, *v11 + 1);
          UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          v33 = UsageAnalyzer;
          v26 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
          v27 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v26);
          v28 = *v11;
          if ( v27 )
          {
            v29 = (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 1176);
            *(_QWORD *)&v32 = v29;
            std::_Mutex_base::lock(v29);
            v30 = (_QWORD *)std::map<std::wstring,unsigned __int64>::_Try_emplace<std::wstring const &,>(
                              (char *)v33 + 1440,
                              v40,
                              v28 + 1);
            Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(*v30 + 64LL, v27);
            _Mtx_unlock(v29);
          }
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v41);
      v9 = v41;
    }
    LODWORD(PiiScrubbingMode) = _Mtx_unlock(v8);
  }
  return (int)PiiScrubbingMode;
}
