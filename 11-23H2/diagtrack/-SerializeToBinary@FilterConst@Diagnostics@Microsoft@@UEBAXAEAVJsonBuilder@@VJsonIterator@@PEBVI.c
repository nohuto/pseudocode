/*
 * XREFs of ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180264F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180264E1C (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::FilterConst::SerializeToBinary(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
  char *v6; // rax
  char Src[8]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v8; // [rsp+48h] [rbp-1h] BYREF
  __int64 v9; // [rsp+50h] [rbp+7h]
  __int128 v10; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v11[4]; // [rsp+68h] [rbp+1Fh] BYREF

  *(_DWORD *)Src = *(_DWORD *)(a1 + 40);
  v8 = (__int64)L"ty";
  v9 = 2LL;
  JsonBuilder::AddValue(a2, &v10, 0, a3, (char *)&v8, 0xF6u, 4u, Src);
  *(_DWORD *)Src = *(_DWORD *)(a1 + 48);
  v8 = (__int64)L"vty";
  v9 = 3LL;
  JsonBuilder::AddValue(a2, &v10, 0, a3, (char *)&v8, 0xF6u, 4u, Src);
  v6 = (char *)Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(v11, (__int64 *)(a1 + 56));
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v6 = *(char **)v6;
  v8 = (__int64)L"vl";
  v9 = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v10, (__int64 *)a2, 0, a3, (char **)&v8, v6);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
}
