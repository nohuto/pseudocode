/*
 * XREFs of ?SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180328490
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 (__fastcall *v8)(__int64, _BYTE *, __int64 *); // r9
  __int64 v9; // rax
  char *v10; // rcx
  char *v11; // rcx
  char Src[16]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v14; // [rsp+60h] [rbp-39h] BYREF
  void *v15[2]; // [rsp+70h] [rbp-29h] BYREF
  __m128i si128; // [rsp+80h] [rbp-19h]
  _BYTE v17[32]; // [rsp+90h] [rbp-9h] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (__int128 *)v13);
  v15[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( a4 )
  {
    *(_OWORD *)v13 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), &v14);
    v9 = v8(a4, v17, v13);
    std::wstring::operator=((__int64)v15, v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  }
  else
  {
    std::wstring::operator=((char **)v15, (char **)(a1 + 136));
  }
  v10 = (char *)v15;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (char *)v15[0];
  v13[0] = (__int64)L"pid";
  v13[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v14, a2, 0, (__int64)a3, (char **)v13, v10);
  Src[0] = *(_BYTE *)(a1 + 128);
  v13[0] = (__int64)L"dt";
  v13[1] = 2LL;
  JsonBuilder::AddValue((unsigned __int64 *)a2, &v14, 0, (__int64)a3, (char *)v13, 0xF6u, 1u, Src);
  if ( *(_QWORD *)(a1 + 184) )
  {
    v11 = (char *)(a1 + 168);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v11 = *(char **)v11;
    v13[0] = (__int64)L"ppl";
    v13[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v14, a2, 0, (__int64)a3, (char **)v13, v11);
  }
  v13[0] = (__int64)L"md";
  v13[1] = 2LL;
  JsonBuilder::AddValue((unsigned __int64 *)a2, &v14, 0, (__int64)a3, (char *)v13, 0xF7u, 4u, (char *)(a1 + 200));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
}
