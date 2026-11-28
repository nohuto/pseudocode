/*
 * XREFs of ?ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180058780
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x180058890 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 *     ??$?4AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800588E4 (--$-4AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@@-$variant@V-$basic.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180083DA0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800B41F0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::FilterConst::ParseFromBinary(__int64 a1, int a2, __int128 *a3)
{
  int v6; // r9d
  int v7; // eax
  int v8; // [rsp+20h] [rbp-39h]
  _DWORD v9[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v10; // [rsp+40h] [rbp-19h] BYREF
  __int128 v11; // [rsp+50h] [rbp-9h] BYREF
  _WORD v12[8]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v13; // [rsp+70h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v9[0] = 0;
  v10 = *(_OWORD *)&off_180332778;
  v11 = *a3;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
                          a2,
                          (unsigned int)&v11,
                          (unsigned int)&v10,
                          0,
                          (__int64)v9) )
    *(_DWORD *)(a1 + 48) = v9[0];
  v13 = 0LL;
  v14 = 7LL;
  v12[0] = 0;
  v11 = *(_OWORD *)&off_180332788;
  v10 = *a3;
  LOBYTE(v6) = 0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (unsigned int)&v10,
    (unsigned int)&v11,
    v6,
    (__int64)v12);
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<std::wstring &,0>(a1 + 56, v12);
  v7 = Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1 + 56, *(unsigned int *)(a1 + 48));
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x149,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v7,
      v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
}
