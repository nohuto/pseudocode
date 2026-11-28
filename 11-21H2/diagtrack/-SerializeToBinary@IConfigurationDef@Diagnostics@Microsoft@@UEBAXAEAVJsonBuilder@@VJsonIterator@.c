/*
 * XREFs of ?SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180244BA0
 * Callers:
 *     ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180245C50 (-SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::IConfigurationDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        __int64 a3)
{
  _QWORD *v3; // rax
  bool v5; // cf
  __int64 v7; // rcx
  unsigned __int8 result; // al
  DWORD dwFlags[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]
  __int128 v14; // [rsp+60h] [rbp-10h] BYREF
  char Src; // [rsp+80h] [rbp+10h] BYREF

  v3 = (_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 40) < 8uLL;
  v7 = *(_QWORD *)(a1 + 32);
  if ( !v5 )
    v3 = (_QWORD *)*v3;
  *(_QWORD *)dwFlags = v3;
  v12 = (__int64)L"n";
  v11 = v7;
  v13 = 1LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v14,
    a2,
    a3,
    a3,
    (char **)&v12,
    (__int64)dwFlags);
  result = *(_BYTE *)(a1 + 48);
  if ( result )
  {
    Src = *(_BYTE *)(a1 + 48);
    v12 = (__int64)L"ds";
    v13 = 2LL;
    return (unsigned __int8)JsonBuilder::AddValue(a2, &v14, 0, a3, (char **)&v12, 0xF6u, 1u, &Src);
  }
  return result;
}
