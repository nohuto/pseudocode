/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_19662282d61fd793232134d409f2e084_@@@Z @ 0x1800B9170
 * Callers:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B7BE0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-$.c)
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B8B30 (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x1800B94AC (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>(
        void **Src,
        unsigned __int64 a2)
{
  void *v2; // r14
  __int64 v3; // rdi
  unsigned __int64 v5; // rbp
  char *v6; // r15
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  void *v10; // rsi
  size_t v11; // r8
  void *v13; // rdi
  unsigned __int64 v14; // rdx
  void *v15; // rcx
  unsigned __int64 v16; // rdx

  v2 = Src[2];
  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v2 < a2 )
    std::_Xlength_error("string too long");
  v5 = (unsigned __int64)Src[3];
  v6 = (char *)v2 + a2;
  v7 = ((unsigned __int64)v2 + a2) | 7;
  if ( v7 > 0x7FFFFFFFFFFFFFFELL )
  {
    v9 = -2LL;
    goto LABEL_16;
  }
  v8 = v5 >> 1;
  if ( v5 > 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
  {
    v9 = -2LL;
LABEL_16:
    v10 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v9);
    goto LABEL_10;
  }
  v3 = v8 + v5;
  if ( v7 >= v8 + v5 )
    v3 = v7;
  if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_21;
  v9 = 2 * (v3 + 1);
  if ( v9 >= 0x1000 )
    goto LABEL_16;
  if ( v9 )
    v10 = operator new(v9);
  else
    v10 = 0LL;
LABEL_10:
  Src[2] = v6;
  v11 = 2LL * (_QWORD)v2 + 2;
  Src[3] = (void *)v3;
  if ( v5 >= 8 )
  {
    v13 = *Src;
    memcpy_0(v10, *Src, v11);
    v14 = 2 * v5 + 2;
    if ( v14 < 0x1000 )
    {
      operator delete(v13, v14);
      goto LABEL_12;
    }
    v15 = (void *)*((_QWORD *)v13 - 1);
    v16 = 2 * v5 + 41;
    if ( (unsigned __int64)((_BYTE *)v13 - (_BYTE *)v15 - 8) <= 0x1F )
    {
      operator delete(v15, v16);
      goto LABEL_12;
    }
    _o__invalid_parameter_noinfo_noreturn(v15, v16);
    __debugbreak();
LABEL_21:
    std::_Throw_bad_array_new_length();
  }
  memcpy_0(v10, Src, v11);
LABEL_12:
  *Src = v10;
  return Src;
}
