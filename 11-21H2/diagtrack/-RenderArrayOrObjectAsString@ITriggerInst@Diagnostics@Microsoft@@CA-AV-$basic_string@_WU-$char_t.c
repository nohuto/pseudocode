/*
 * XREFs of ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180268654
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180036D88 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180038640 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180268654 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180025604 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@AEBV23@@Z @ 0x1800813DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800813DC.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800B4650 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800E3BA0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F43F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FF690 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180268654 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(_QWORD *Src, __int64 a2)
{
  char v4; // r15
  char v5; // si
  __int64 v6; // r8
  __int64 v7; // r8
  unsigned int v8; // ecx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  char v11; // al
  const wchar_t *v12; // rbx
  __int64 v13; // r14
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v16; // rcx
  _QWORD *v17; // rax
  JsonBuilder *v19; // [rsp+20h] [rbp-99h] BYREF
  unsigned int Index; // [rsp+28h] [rbp-91h]
  int v21; // [rsp+30h] [rbp-89h]
  _QWORD v22[2]; // [rsp+40h] [rbp-79h] BYREF
  __m128i v23; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v24[8]; // [rsp+60h] [rbp-59h] BYREF
  int v25; // [rsp+68h] [rbp-51h]
  _QWORD *v26; // [rsp+70h] [rbp-49h]
  _QWORD Srca[4]; // [rsp+78h] [rbp-41h] BYREF
  _QWORD v28[4]; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v29[32]; // [rsp+B8h] [rbp-1h] BYREF
  int v30; // [rsp+D8h] [rbp+1Fh]

  v26 = Src;
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  v21 = 1;
  v4 = *(_BYTE *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7);
  v5 = v4 != -1 ? 0 : 0x20;
  std::wstring::push_back(Src, (unsigned __int8)(v5 + 91));
  JsonBuilder::cbegin(*(__int64 **)a2, (__int64)&v19, a2);
  JsonBuilder::cend(*(__int64 **)a2, (__int64)v24, v6);
  v8 = Index;
  if ( Index != v25 )
  {
    while ( 1 )
    {
      if ( v4 == -1 )
      {
        v9 = std::wstring::wstring(
               Srca,
               (const void *)(*(_QWORD *)v19 + 12LL + 4LL * v8),
               *(_DWORD *)(*(_QWORD *)v19 + 4LL * v8 + 4) & 0xFFFFFF);
        std::wstring::append(Src, v9);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Srca);
        std::wstring::push_back(Src, 58);
        v8 = Index;
      }
      v10 = *(_QWORD *)v19 + 4LL * v8;
      v11 = *(_BYTE *)(v10 + 7);
      if ( v11 == -1 || v11 == -2 )
      {
        v17 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(v28);
        std::wstring::append(Src, v17);
        v16 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28;
      }
      else
      {
        Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair((__int64)v29, v10, v7);
        v12 = 0LL;
        v13 = 0LL;
        if ( v30 == 1 )
        {
          v12 = L"\"";
          v13 = 1LL;
        }
        v22[0] = v12;
        v22[1] = v13;
        v14 = Microsoft::Diagnostics::operator+(v28, (__int64)v22, v29);
        v23.m128i_i64[0] = (__int64)v12;
        v23.m128i_i64[1] = v13;
        v15 = Microsoft::Diagnostics::operator+(Srca, (__int64)v14, &v23);
        std::wstring::append(Src, v15);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Srca);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
        v16 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v16);
      Index = JsonBuilder::NextIndex(v19, Index);
      if ( Index == v25 )
        break;
      std::wstring::push_back(Src, 44);
      v8 = Index;
    }
  }
  std::wstring::push_back(Src, (unsigned __int8)(v5 + 93));
  return Src;
}
