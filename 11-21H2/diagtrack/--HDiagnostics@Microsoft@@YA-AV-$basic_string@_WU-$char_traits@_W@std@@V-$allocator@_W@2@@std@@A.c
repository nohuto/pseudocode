/*
 * XREFs of ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x1800B889C
 * Callers:
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B7BE0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-$.c)
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180193AF8 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x1801BA5E0 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F0C8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x18027C9A0 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F9D50 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::operator+(_QWORD *Src, _QWORD *a2, _OWORD *a3)
{
  _QWORD *v4; // r15
  unsigned __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r12
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // xmm0_8
  _QWORD *v11; // rbx
  __int64 v13; // rbp
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // r13
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // r14
  size_t v21; // r8
  size_t v22; // r15
  char *v23; // rsi
  void *v24; // rbx
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  void *Srca[2]; // [rsp+28h] [rbp-40h]

  v4 = a2;
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  v6 = a2[2];
  if ( a2[3] >= 8uLL )
    v4 = (_QWORD *)*a2;
  v7 = 0x7FFFFFFFFFFFFFFELL;
  if ( v6 > 7 )
  {
    if ( v6 > 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_33;
    if ( (v6 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v13 = 0x7FFFFFFFFFFFFFFELL;
      v14 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v13 = 10LL;
      if ( (v6 | 7) >= 0xA )
        v13 = v6 | 7;
      v14 = v13 + 1;
      if ( (unsigned __int64)(v13 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_31;
    }
    v15 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v14);
    Src[2] = v6;
    Src[3] = v13;
    memcpy_0(v15, v4, 2 * v6);
    *((_WORD *)v15 + v6) = 0;
    *Src = v15;
  }
  else
  {
    Src[2] = v6;
    memmove_0(Src, v4, 2 * v6);
    *((_WORD *)Src + v6) = 0;
  }
  *(_OWORD *)Srca = *a3;
  v8 = Src[2];
  v9 = Src[3];
  v10 = _mm_srli_si128(*(__m128i *)Srca, 8).m128i_u64[0];
  if ( v10 > v9 - v8 )
  {
    if ( 0x7FFFFFFFFFFFFFFELL - v8 >= v10 )
    {
      v16 = v8 + v10;
      v17 = (v8 + v10) | 7;
      if ( v17 > 0x7FFFFFFFFFFFFFFELL || (v18 = v9 >> 1, v9 > 0x7FFFFFFFFFFFFFFELL - (v9 >> 1)) )
      {
        v19 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v7 = v18 + v9;
        if ( v17 >= v18 + v9 )
          v7 = (v8 + v10) | 7;
        v19 = v7 + 1;
        if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_31;
      }
      v20 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v19);
      Src[2] = v16;
      Src[3] = v7;
      v21 = 2 * v8;
      v22 = 2 * v10;
      v23 = (char *)v20 + 2 * v8;
      if ( v9 < 8 )
      {
        memcpy_0(v20, Src, v21);
        memcpy_0(v23, Srca[0], v22);
        *((_WORD *)v20 + v16) = 0;
LABEL_24:
        *Src = v20;
        return Src;
      }
      v24 = (void *)*Src;
      memcpy_0(v20, (const void *)*Src, v21);
      memcpy_0(v23, Srca[0], v22);
      *((_WORD *)v20 + v16) = 0;
      v25 = 2 * v9 + 2;
      if ( v25 < 0x1000 )
      {
LABEL_26:
        operator delete(v24, v25);
        goto LABEL_24;
      }
      v25 = 2 * v9 + 41;
      v26 = *((_QWORD *)v24 - 1);
      if ( (unsigned __int64)v24 - v26 - 8 <= 0x1F )
      {
        v24 = (void *)*((_QWORD *)v24 - 1);
        goto LABEL_26;
      }
      _o__invalid_parameter_noinfo_noreturn(v26, v25);
      __debugbreak();
LABEL_31:
      std::_Throw_bad_array_new_length();
    }
LABEL_33:
    std::_Xlen_string();
  }
  Src[2] = v8 + v10;
  v11 = Src;
  if ( v9 >= 8 )
    v11 = (_QWORD *)*Src;
  memmove_0((char *)v11 + 2 * v8, Srca[0], 2 * v10);
  *((_WORD *)v11 + v8 + v10) = 0;
  return Src;
}
