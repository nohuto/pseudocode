/*
 * XREFs of ?SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18022A930
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180059250 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SelfDiagProfileDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        __int128 *a3)
{
  _OWORD *result; // rax
  char *v7; // rdi
  char *i; // rbx
  __int64 v9; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h]
  __int64 v11[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v12[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v13[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v14[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v15[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v16[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v17; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v18; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v19; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v20; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v21; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v22; // [rsp+108h] [rbp+0h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary((_QWORD *)a1, (int)a2, (__int128 *)v11);
  v9 = (__int64)L"sdl";
  v10 = 3LL;
  JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char *)&v9, 0xF6u, 4u, (char *)(a1 + 64));
  v9 = (__int64)L"sdp";
  v10 = 3LL;
  result = JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char *)&v9, 0xFEu, 0, 0LL);
  v7 = *(char **)(a1 + 80);
  for ( i = *(char **)v7; i != v7; i = *(char **)i )
  {
    v12[0] = (__int64)L"sde";
    v12[1] = 3LL;
    JsonBuilder::AddValue(a2, &v9, 0, (__int64)&v17, (char *)v12, 0xFFu, 0, 0LL);
    v13[0] = (__int64)L"pv";
    v13[1] = 2LL;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)&v9, (char *)v13, 0xFBu, 0x10u, i + 16);
    v14[0] = (__int64)L"kw";
    v14[1] = 2LL;
    JsonBuilder::AddValue(a2, &v19, 0, (__int64)&v9, (char *)v14, 0xF6u, 8u, i + 40);
    v15[0] = (__int64)L"akw";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, &v20, 0, (__int64)&v9, (char *)v15, 0xF9u, 1u, i + 34);
    v16[0] = (__int64)L"lv";
    v16[1] = 2LL;
    JsonBuilder::AddValue(a2, &v21, 0, (__int64)&v9, (char *)v16, 0xF6u, 1u, i + 33);
    v11[0] = (__int64)L"rd";
    v11[1] = 2LL;
    result = JsonBuilder::AddValue(a2, &v22, 0, (__int64)&v9, (char *)v11, 0xF9u, 1u, i + 32);
  }
  return result;
}
