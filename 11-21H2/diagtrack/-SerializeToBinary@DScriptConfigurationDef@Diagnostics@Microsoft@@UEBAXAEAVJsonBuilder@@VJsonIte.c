/*
 * XREFs of ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180245C50
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x18013F67C (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180244BA0 (-SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DScriptConfigurationDef::SerializeToBinary(
        _QWORD *a1,
        char **a2,
        _OWORD *a3)
{
  _QWORD *v6; // rax
  __int128 v7; // xmm0
  _OWORD *result; // rax
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-29h] BYREF
  DWORD dwFlags[4]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v17[2]; // [rsp+70h] [rbp-9h] BYREF
  int v18[4]; // [rsp+80h] [rbp+7h] BYREF
  __int128 v19; // [rsp+90h] [rbp+17h] BYREF
  __int128 v20; // [rsp+A0h] [rbp+27h] BYREF
  __int128 v21; // [rsp+B0h] [rbp+37h] BYREF
  char Src; // [rsp+E0h] [rbp+67h] BYREF

  *(_OWORD *)v18 = *a3;
  Microsoft::Diagnostics::IConfigurationDef::SerializeToBinary((__int64)a1, a2, (__int64)v18);
  v6 = a1 + 7;
  if ( a1[10] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  v14[1] = a1[9];
  v14[0] = (__int64)v6;
  *(_OWORD *)v18 = *(_OWORD *)v14;
  v7 = *a3;
  *(_OWORD *)v17 = *(_OWORD *)&off_180342280;
  *(_OWORD *)dwFlags = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(
    a2,
    (__int64)dwFlags,
    (__m128i *)v17,
    (__int64 *)v18);
  result = (_OWORD *)a1[12];
  if ( (_OWORD *)a1[11] != result )
  {
    v14[0] = (__int64)L"tgt";
    v14[1] = 3LL;
    result = JsonBuilder::AddValue(a2, &v19, 0, (__int64)a3, (char **)v14, 0xFEu, 0, 0LL);
    v9 = a1[12];
    v10 = a1[11];
    if ( v10 != v9 )
    {
      v14[1] = 0LL;
      v14[0] = (__int64)&LocaleName;
      v15[1] = 3LL;
      v17[1] = 3LL;
      do
      {
        JsonBuilder::AddValue(a2, v18, 0, (__int64)&v19, (char **)v14, 0xFFu, 0, 0LL);
        Src = *(_BYTE *)v10;
        v15[0] = (__int64)L"rtp";
        JsonBuilder::AddValue(a2, &v20, 0, (__int64)v18, (char **)v15, 0xF6u, 1u, &Src);
        v12 = (_QWORD *)(v10 + 8);
        v13 = *(_QWORD *)(v10 + 24);
        if ( *(_QWORD *)(v10 + 32) >= 8uLL )
          v12 = (_QWORD *)*v12;
        *(_QWORD *)dwFlags = v12;
        v17[0] = (__int64)L"mch";
        *(_QWORD *)&dwFlags[2] = v13;
        result = JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
                   &v21,
                   a2,
                   v11,
                   (__int64)v18,
                   (char **)v17,
                   (__int64)dwFlags);
        v10 += 40LL;
      }
      while ( v10 != v9 );
    }
  }
  return result;
}
