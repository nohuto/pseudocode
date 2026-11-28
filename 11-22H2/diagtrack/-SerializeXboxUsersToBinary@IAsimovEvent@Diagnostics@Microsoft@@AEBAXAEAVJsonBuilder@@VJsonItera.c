/*
 * XREFs of ?SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018DA18
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18018C950 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007A060 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::SerializeXboxUsersToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3)
{
  _OWORD *result; // rax
  __int64 v6; // rsi
  __int64 v7; // rbx
  char *v8; // rcx
  __int64 v9; // [rsp+48h] [rbp-19h] BYREF
  __int64 v10; // [rsp+50h] [rbp-11h]
  __int64 v11[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v12[2]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v13; // [rsp+78h] [rbp+17h] BYREF
  __int128 v14; // [rsp+88h] [rbp+27h] BYREF
  __int128 v15; // [rsp+98h] [rbp+37h] BYREF
  __int128 v16; // [rsp+A8h] [rbp+47h] BYREF

  result = *(_OWORD **)(a1 + 528);
  if ( *(_OWORD **)(a1 + 520) != result )
  {
    v9 = (__int64)L"xbu";
    v10 = 3LL;
    result = JsonBuilder::AddValue(a2, &v14, 0, a3, (char *)&v9, 0xFEu, 0, 0LL);
    v6 = *(_QWORD *)(a1 + 528);
    v7 = *(_QWORD *)(a1 + 520);
    if ( v7 != v6 )
    {
      v10 = 0LL;
      v9 = (__int64)&LocaleName;
      v11[1] = 4LL;
      v12[1] = 5LL;
      do
      {
        JsonBuilder::AddValue(a2, &v13, 0, (__int64)&v14, (char *)&v9, 0xFFu, 0, 0LL);
        v8 = (char *)v7;
        if ( *(_QWORD *)(v7 + 24) >= 8uLL )
          v8 = *(char **)v7;
        v11[0] = (__int64)L"xuid";
        JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a2, 0, (__int64)&v13, (char **)v11, v8);
        v12[0] = (__int64)L"ngsts";
        result = JsonBuilder::AddValue(a2, &v16, 0, (__int64)&v13, (char *)v12, 0xF6u, 4u, (char *)(v7 + 32));
        v7 += 40LL;
      }
      while ( v7 != v6 );
    }
  }
  return result;
}
