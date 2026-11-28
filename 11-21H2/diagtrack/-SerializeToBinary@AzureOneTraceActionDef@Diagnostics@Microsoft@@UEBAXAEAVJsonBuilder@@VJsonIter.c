/*
 * XREFs of ?SerializeToBinary@AzureOneTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802FAEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AzureOneTraceActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        __int128 *a3)
{
  __int64 v6; // r8
  _QWORD *v7; // rbx
  __int64 v8; // rax
  DWORD dwFlags[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  __int128 v13; // [rsp+50h] [rbp-18h] BYREF

  v12 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, &v12);
  v7 = (_QWORD *)(a1 + 128);
  v8 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v11 = v8;
  *(_QWORD *)&v12 = L"fu";
  *(_QWORD *)dwFlags = v7;
  *((_QWORD *)&v12 + 1) = 2LL;
  return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
           &v13,
           a2,
           v6,
           (__int64)a3,
           (char **)&v12,
           (__int64)dwFlags);
}
