/*
 * XREFs of ?SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801161C0
 * Callers:
 *     ?SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180115F50 (-SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEB.c)
 *     ?SerializeToBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B1BA0 (-SerializeToBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B23D0 (-SerializeToBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterato.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ITriggerDef::SerializeToBinary(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
  _QWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v5; // [rsp+50h] [rbp-18h] BYREF
  char v6; // [rsp+70h] [rbp+8h] BYREF

  v6 = *(_BYTE *)(a1 + 48);
  v4[0] = L"ty";
  v4[1] = 2LL;
  return JsonBuilder::AddValue(a2, &v5, 0, a3, (char *)v4, 0xF6u, 1u, &v6);
}
