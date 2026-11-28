/*
 * XREFs of ?SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802E6240
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::StartImpersonationActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 a4)
{
  char *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _OWORD *result; // rax
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h]
  const wchar_t *dwFlags; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  DWORD v19[4]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v20; // [rsp+60h] [rbp-10h] BYREF

  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int128 *)v19);
  v8 = (char *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v8 = *(char **)(a1 + 128);
  v15 = (__int64)L"tn";
  v16 = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v19, (size_t)a2, 0, (__int64)a3, (char **)&v15, v8);
  result = 0LL;
  if ( a4 && *(_QWORD *)(a1 + 144) )
  {
    LOBYTE(v10) = *(_BYTE *)(a1 + 16) != 0;
    (*(void (__fastcall **)(__int64, __int64 *, __int64, __int64))(*(_QWORD *)a4 + 8LL))(a4, &v15, a1 + 128, v10);
    dwFlags = (const wchar_t *)v15;
    v18 = v16;
    *(_QWORD *)v19 = L"usid";
    *(_QWORD *)&v19[2] = 4LL;
    return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
             &v20,
             a2,
             v12,
             (__int64)a3,
             (char **)v19,
             (__int64)&dwFlags);
  }
  else if ( *(_QWORD *)(a1 + 176) )
  {
    v13 = (_QWORD *)(a1 + 160);
    v14 = *(_QWORD *)(a1 + 176);
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v13 = (_QWORD *)*v13;
    *(_QWORD *)v19 = v13;
    dwFlags = L"usid";
    *(_QWORD *)&v19[2] = v14;
    v18 = 4LL;
    return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
             &v20,
             a2,
             v9,
             (__int64)a3,
             (char **)&dwFlags,
             (__int64)v19);
  }
  return result;
}
