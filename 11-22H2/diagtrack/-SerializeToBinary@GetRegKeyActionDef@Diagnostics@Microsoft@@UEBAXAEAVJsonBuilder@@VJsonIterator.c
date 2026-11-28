/*
 * XREFs of ?SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007A060 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::SerializeToBinary(
        _QWORD *a1,
        int a2,
        _OWORD *a3,
        __int64 a4)
{
  int v5; // esi
  __int64 (__fastcall *v8)(__int64, int *, __int64 *); // r9
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, _BYTE *, __int64 *); // r9
  __int64 v11; // rax
  void **v12; // rcx
  void **v13; // rcx
  _BYTE *v14; // rbx
  __int64 v15[2]; // [rsp+40h] [rbp-89h] BYREF
  __int64 Src; // [rsp+50h] [rbp-79h] BYREF
  __int64 v17; // [rsp+58h] [rbp-71h]
  void *v18[2]; // [rsp+60h] [rbp-69h] BYREF
  __m128i v19; // [rsp+70h] [rbp-59h]
  void *v20[2]; // [rsp+80h] [rbp-49h] BYREF
  __m128i si128; // [rsp+90h] [rbp-39h]
  int v22[8]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v23[32]; // [rsp+C0h] [rbp-9h] BYREF

  v5 = (int)a3;
  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, a2, (__int128 *)v15);
  v20[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v18[0] = 0LL;
  v19 = si128;
  if ( a4 )
  {
    *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 16, &Src);
    v9 = v8(a4, v22, v15);
    std::wstring::operator=(v20, v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 20, &Src);
    v11 = v10(a4, v23, v15);
    std::wstring::operator=(v18, v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  }
  else
  {
    std::wstring::operator=(v20, a1 + 16);
    std::wstring::operator=(v18, a1 + 20);
  }
  v12 = v20;
  if ( si128.m128i_i64[1] >= 8uLL )
    v12 = (void **)v20[0];
  Src = (__int64)L"kn";
  v17 = 2LL;
  JsonImplementType<wchar_t *>::AddValue((int)v15, a2, 0, v5, (__int64)&Src, v12);
  if ( a1[22] )
  {
    v13 = v18;
    if ( v19.m128i_i64[1] >= 8uLL )
      v13 = (void **)v18[0];
    Src = (__int64)L"vn";
    v17 = 2LL;
    JsonImplementType<wchar_t *>::AddValue((int)v15, a2, 0, v5, (__int64)&Src, v13);
  }
  Src = a1[24];
  v15[0] = (__int64)L"hv";
  v15[1] = 2LL;
  JsonBuilder::AddValue(a2, (int)v22, 0, v5, (__int64)v15, 246, 8, &Src);
  v14 = a1 + 25;
  if ( *v14 )
  {
    v15[0] = (__int64)L"q";
    v15[1] = 1LL;
    JsonBuilder::AddValue(a2, (int)v22, 0, v5, (__int64)v15, 249, 1, v14);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
}
