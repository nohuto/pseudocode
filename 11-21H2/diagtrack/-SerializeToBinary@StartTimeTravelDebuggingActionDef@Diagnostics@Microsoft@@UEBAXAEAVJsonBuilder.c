/*
 * XREFs of ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D30B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x18013F67C (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        void (__fastcall ***a4)(_QWORD, int *, __int64 *))
{
  void (__fastcall **v8)(_QWORD, int *, __int64 *); // rax
  void **v9; // rdx
  char *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13[2]; // [rsp+40h] [rbp-39h] BYREF
  __m128i v14; // [rsp+50h] [rbp-29h] BYREF
  void *v15[3]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp-1h]
  int v17[8]; // [rsp+80h] [rbp+7h] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int128 *)v13);
  std::wstring::wstring(v15, a1 + 128);
  if ( a4 )
  {
    v8 = *a4;
    v9 = v15;
    if ( v16 >= 8 )
      v9 = (void **)v15[0];
    v13[0] = (__int64)v9;
    v13[1] = (__int64)v15[2];
    (*v8)(a4, v17, v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  }
  v10 = (char *)v15;
  if ( v16 >= 8 )
    v10 = (char *)v15[0];
  v13[0] = (__int64)L"pid";
  v13[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(v17, (size_t)a2, 0, (__int64)a3, (char **)v13, v10);
  if ( *(_DWORD *)(a1 + 160) != 120 )
  {
    v13[0] = (__int64)L"ms";
    v13[1] = 2LL;
    JsonBuilder::AddValue(a2, v17, 0, (__int64)a3, (char **)v13, 0xF6u, 4u, (char *)(a1 + 160));
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    v11 = (_QWORD *)(a1 + 168);
    v12 = *(_QWORD *)(a1 + 184);
    if ( *(_QWORD *)(a1 + 192) >= 0x10uLL )
      v11 = (_QWORD *)*v11;
    v13[0] = (__int64)v11;
    v13[1] = v12;
    v14 = *(__m128i *)&off_180349BA0;
    *(_OWORD *)v17 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(a2, (__int64)v17, &v14, v13);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
}
