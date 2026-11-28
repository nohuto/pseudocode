/*
 * XREFs of ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18030EC80
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1800A5D80 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BE960 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  void (__fastcall *v8)(__int64, _QWORD *, __int64 *); // r9
  char *v9; // rcx
  __int64 v10[2]; // [rsp+40h] [rbp-49h] BYREF
  int v11[4]; // [rsp+50h] [rbp-39h] BYREF
  __m128i v12; // [rsp+60h] [rbp-29h] BYREF
  void *v13[4]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v14[4]; // [rsp+90h] [rbp+7h] BYREF

  *(_OWORD *)v10 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (__int128 *)v10);
  std::wstring::wstring(v13, a1 + 128);
  if ( a4 )
  {
    *(_OWORD *)v10 = *(_OWORD *)std::wstring::operator std::wstring_view(v13, v11);
    v8(a4, v14, v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  }
  v9 = (char *)v13;
  if ( v13[3] >= (void *)8 )
    v9 = (char *)v13[0];
  v10[0] = (__int64)L"pid";
  v10[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(v11, a2, 0, (__int64)a3, (char **)v10, v9);
  if ( *(_DWORD *)(a1 + 160) != 120 )
  {
    v10[0] = (__int64)L"ms";
    v10[1] = 2LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, v11, 0, (__int64)a3, (char *)v10, 0xF6u, 4u, (char *)(a1 + 160));
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    *(_OWORD *)v10 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)(a1 + 168), v14);
    v12 = *(__m128i *)&off_180388490;
    *(_OWORD *)v11 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(
      (unsigned __int64 *)a2,
      (__int64)v11,
      &v12,
      v10);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
}
