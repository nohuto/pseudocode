/*
 * XREFs of ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180038974
 * Callers:
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800398A0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-$.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180150E34 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180187140 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x1801BFC10 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1802A42CC (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     ?WriteTriggerToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBVITriggerInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802A66B0 (-WriteTriggerToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBVITriggerInst@23@V-$basic_s.c)
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802B6420 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803364A0 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801777BC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::operator+(_QWORD *a1, _QWORD *Src, _OWORD *a3)
{
  _QWORD *v4; // r14
  unsigned __int64 v6; // rbx
  __int64 v7; // rbp
  void *v8; // rdi
  __int64 v9; // r15
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // xmm0_8
  _QWORD *v12; // rbx
  __int64 v14; // r13
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  char *v18; // rdi
  size_t v19; // r8
  size_t v20; // r14
  char *v21; // rbp
  __int64 v22; // r15
  __int64 v23; // rcx
  char *v24; // rdi
  size_t v25; // rbx
  void *v26; // rbx
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  void *Srca[2]; // [rsp+28h] [rbp-40h]

  v4 = Src;
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  v6 = Src[2];
  if ( Src[3] >= 8uLL )
    v4 = (_QWORD *)*Src;
  v7 = 0x7FFFFFFFFFFFFFFELL;
  if ( v6 > 7 )
  {
    if ( v6 > 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_35;
    if ( (v6 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v22 = 0x7FFFFFFFFFFFFFFELL;
      v23 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v22 = 10LL;
      if ( (v6 | 7) >= 0xA )
        v22 = v6 | 7;
      v23 = v22 + 1;
      if ( (unsigned __int64)(v22 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_33;
    }
    v24 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v23);
    a1[2] = v6;
    a1[3] = v22;
    v25 = 2 * v6;
    memcpy_0(v24, v4, v25);
    *(_WORD *)&v24[v25] = 0;
    *a1 = v24;
  }
  else
  {
    a1[2] = v6;
    v8 = a1;
    if ( a1[3] >= 8uLL )
      v8 = (void *)*a1;
    memmove_0(v8, v4, 2 * v6);
    *((_WORD *)v8 + v6) = 0;
  }
  *(_OWORD *)Srca = *a3;
  v9 = a1[2];
  v10 = a1[3];
  v11 = _mm_srli_si128(*(__m128i *)Srca, 8).m128i_u64[0];
  if ( v11 > v10 - v9 )
  {
    if ( 0x7FFFFFFFFFFFFFFELL - v9 >= v11 )
    {
      v14 = v9 + v11;
      v15 = (v9 + v11) | 7;
      if ( v15 > 0x7FFFFFFFFFFFFFFELL || (v16 = v10 >> 1, v10 > 0x7FFFFFFFFFFFFFFELL - (v10 >> 1)) )
      {
        v17 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v7 = v10 + v16;
        if ( v15 >= v10 + v16 )
          v7 = (v9 + v11) | 7;
        v17 = v7 + 1;
        if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_33;
      }
      v18 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v17);
      a1[2] = v14;
      a1[3] = v7;
      v19 = 2 * v9;
      v20 = 2 * v11;
      v21 = &v18[2 * v9];
      if ( v10 < 8 )
      {
        memcpy_0(v18, a1, v19);
        memcpy_0(v21, Srca[0], v20);
        *(_WORD *)&v18[2 * v14] = 0;
LABEL_20:
        *a1 = v18;
        return a1;
      }
      v26 = (void *)*a1;
      memcpy_0(v18, (const void *)*a1, v19);
      memcpy_0(v21, Srca[0], v20);
      *(_WORD *)&v18[2 * v14] = 0;
      v27 = 2 * v10 + 2;
      if ( v27 < 0x1000 )
      {
LABEL_28:
        operator delete(v26, v27);
        goto LABEL_20;
      }
      v27 = 2 * v10 + 41;
      v28 = *((_QWORD *)v26 - 1);
      if ( (unsigned __int64)v26 - v28 - 8 <= 0x1F )
      {
        v26 = (void *)*((_QWORD *)v26 - 1);
        goto LABEL_28;
      }
      _o__invalid_parameter_noinfo_noreturn(v28, v27);
      __debugbreak();
LABEL_33:
      std::_Throw_bad_array_new_length();
    }
LABEL_35:
    std::_Xlen_string();
  }
  a1[2] = v9 + v11;
  v12 = a1;
  if ( v10 >= 8 )
    v12 = (_QWORD *)*a1;
  memmove_0((char *)v12 + 2 * v9, Srca[0], 2 * v11);
  *((_WORD *)v12 + v9 + v11) = 0;
  return a1;
}
