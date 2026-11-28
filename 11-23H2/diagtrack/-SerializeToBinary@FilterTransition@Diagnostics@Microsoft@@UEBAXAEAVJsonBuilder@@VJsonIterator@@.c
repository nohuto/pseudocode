/*
 * XREFs of ?SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180265320
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180077D7C (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FilterTransition::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  char *v8; // rcx
  _OWORD *result; // rax
  __int64 *v10; // rsi
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 v13[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF
  int v15[4]; // [rsp+60h] [rbp-20h] BYREF
  int v16[4]; // [rsp+70h] [rbp-10h] BYREF
  int Src; // [rsp+A0h] [rbp+20h] BYREF

  Src = *(_DWORD *)(a1 + 40);
  v13[0] = (__int64)L"ty";
  v13[1] = 2LL;
  JsonBuilder::AddValue(a2, v16, 0, (__int64)a3, (char *)v13, 0xF6u, 4u, (char *)&Src);
  Src = *(_DWORD *)(a1 + 80);
  v13[0] = (__int64)L"vty";
  v13[1] = 3LL;
  JsonBuilder::AddValue(a2, v16, 0, (__int64)a3, (char *)v13, 0xF6u, 4u, (char *)&Src);
  v8 = (char *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) >= 8uLL )
    v8 = *(char **)v8;
  v13[0] = (__int64)L"tn";
  v13[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v16, (__int64 *)a2, 0, (__int64)a3, (char **)v13, v8);
  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (__int64)v13, (__int64 *)(a1 + 88));
  result = *(_OWORD **)(a1 + 24);
  if ( *(_OWORD **)(a1 + 16) != result )
  {
    v13[0] = (__int64)L"nds";
    v13[1] = 3LL;
    result = JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char *)v13, 0xFEu, 0, 0LL);
    v10 = *(__int64 **)(a1 + 24);
    v11 = *(__int64 **)(a1 + 16);
    if ( v11 != v10 )
    {
      v13[1] = 0LL;
      v13[0] = (__int64)&LocaleName;
      do
      {
        JsonBuilder::AddValue(a2, v15, 0, (__int64)&v14, (char *)v13, 0xFFu, 0, 0LL);
        v12 = *v11;
        *(_OWORD *)v16 = *(_OWORD *)v15;
        result = (_OWORD *)(*(__int64 (__fastcall **)(__int64, unsigned __int64 *, int *, __int64))(*(_QWORD *)v12 + 56LL))(
                             v12,
                             a2,
                             v16,
                             a4);
        v11 += 2;
      }
      while ( v11 != v10 );
    }
  }
  return result;
}
