/*
 * XREFs of ?SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180321430
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::StartImpersonationActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  char *Src; // rcx
  __int64 v9; // r9
  _OWORD *result; // rax
  __int64 v11; // r8
  __m128i v12; // xmm0
  __int64 v13; // r8
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  __int128 v15; // [rsp+40h] [rbp-30h] BYREF
  int v16[4]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v17; // [rsp+60h] [rbp-10h] BYREF

  *(_OWORD *)v16 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (__int128 *)v16);
  Src = (char *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    Src = *(char **)(a1 + 128);
  *(_QWORD *)&v14 = L"tn";
  *((_QWORD *)&v14 + 1) = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v16, a2, 0, (__int64)a3, (char **)&v14, Src);
  result = 0LL;
  if ( a4 && *(_QWORD *)(a1 + 144) )
  {
    LOBYTE(v9) = *(_BYTE *)(a1 + 16) != 0;
    (*(void (__fastcall **)(__int64, __int128 *, __int64, __int64))(*(_QWORD *)a4 + 8LL))(a4, &v14, a1 + 128, v9);
    v15 = v14;
    *(_QWORD *)v16 = L"usid";
    *(_QWORD *)&v16[2] = 4LL;
    return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
             &v17,
             (int **)a2,
             v11,
             (__int64)a3,
             (char **)v16,
             (char **)&v15);
  }
  else if ( *(_QWORD *)(a1 + 176) )
  {
    v12 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 160), &v17);
    *(_QWORD *)&v15 = L"usid";
    *((_QWORD *)&v15 + 1) = 4LL;
    *(_QWORD *)v16 = v12.m128i_i64[0];
    *(_QWORD *)&v16[2] = _mm_srli_si128(v12, 8).m128i_u64[0];
    return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
             &v14,
             (int **)a2,
             v13,
             (__int64)a3,
             (char **)&v15,
             (char **)v16);
  }
  return result;
}
