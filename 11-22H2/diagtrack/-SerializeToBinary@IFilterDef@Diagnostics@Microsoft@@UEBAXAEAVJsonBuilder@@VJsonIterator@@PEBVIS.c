/*
 * XREFs of ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18007B8E0
 * Callers:
 *     ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18007B470 (-SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18007B9D0 (-SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025C480 (-SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 *     ?SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025CDA0 (-SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025DB90 (-SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025E220 (-SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 *     ?SerializeToBinary@ScriptFilter@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025F7A0 (-SerializeToBinary@ScriptFilter@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18008CAD0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IFilterDef::SerializeToBinary(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
  int v3; // esi
  int v4; // edi
  int v6; // r8d
  const wchar_t *v7; // rcx
  const wchar_t *v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h]
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+60h] [rbp-10h] BYREF
  __int16 v13; // [rsp+80h] [rbp+10h] BYREF

  v3 = (int)a2;
  v13 = *(_WORD *)(a1 + 16);
  v4 = a3;
  v9 = L"ty";
  v10 = 2LL;
  JsonBuilder::AddValue(a2, &v11, 0, a3, (char *)&v9, 0xF6u, 2u, (char *)&v13);
  v7 = (const wchar_t *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 48) >= 8uLL )
    v7 = *(const wchar_t **)(a1 + 24);
  v10 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v11 = L"n";
  *((_QWORD *)&v11 + 1) = 1LL;
  v9 = v7;
  return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
           (unsigned int)&v12,
           v3,
           v6,
           v4,
           (__int64)&v11,
           (__int64)&v9);
}
