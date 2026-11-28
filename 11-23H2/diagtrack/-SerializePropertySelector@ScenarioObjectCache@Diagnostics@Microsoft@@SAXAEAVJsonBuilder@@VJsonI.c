/*
 * XREFs of ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180077D7C
 * Callers:
 *     ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180077A80 (-SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180077FE0 (-SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802522C0 (-SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEB.c)
 *     ?SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180265320 (-SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  _OWORD *result; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  char *v8; // rcx
  __int64 v9; // [rsp+48h] [rbp-19h] BYREF
  __int64 v10; // [rsp+50h] [rbp-11h]
  __int64 v11[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v12[2]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v13; // [rsp+78h] [rbp+17h] BYREF
  __int128 v14; // [rsp+88h] [rbp+27h] BYREF
  __int128 v15; // [rsp+98h] [rbp+37h] BYREF
  __int128 v16; // [rsp+A8h] [rbp+47h] BYREF

  v9 = (__int64)L"ps";
  v10 = 2LL;
  result = JsonBuilder::AddValue(a1, &v14, 0, a2, (char *)&v9, 0xFEu, 0, 0LL);
  v6 = *a3;
  v7 = a3[1];
  while ( v6 != v7 )
  {
    v10 = 0LL;
    v9 = (__int64)&LocaleName;
    JsonBuilder::AddValue(a1, &v13, 0, (__int64)&v14, (char *)&v9, 0xFFu, 0, 0LL);
    v8 = (char *)v6;
    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
      v8 = *(char **)v6;
    v11[0] = (__int64)L"sen";
    v11[1] = 3LL;
    result = JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a1, 0, (__int64)&v13, (char **)v11, v8);
    if ( *(_QWORD *)(v6 + 32) != -1LL )
    {
      v12[0] = (__int64)L"sei";
      v12[1] = 3LL;
      result = JsonBuilder::AddValue(a1, &v16, 0, (__int64)&v13, (char *)v12, 0xF6u, 8u, (char *)(v6 + 32));
    }
    v6 += 40LL;
  }
  return result;
}
