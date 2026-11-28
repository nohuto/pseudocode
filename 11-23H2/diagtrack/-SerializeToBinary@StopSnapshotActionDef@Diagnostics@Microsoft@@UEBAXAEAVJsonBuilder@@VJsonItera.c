/*
 * XREFs of ?SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180312C50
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

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 (__fastcall *v8)(__int64, _BYTE *, __int64 *); // r9
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, _BYTE *, __int64 *); // r9
  __int64 v11; // rax
  char *v12; // rcx
  char *v13; // rcx
  __int64 v14[2]; // [rsp+40h] [rbp-89h] BYREF
  char Src[8]; // [rsp+50h] [rbp-79h] BYREF
  __int128 v16; // [rsp+58h] [rbp-71h] BYREF
  void *v17[2]; // [rsp+68h] [rbp-61h] BYREF
  __m128i v18; // [rsp+78h] [rbp-51h]
  void *v19[2]; // [rsp+88h] [rbp-41h] BYREF
  __m128i si128; // [rsp+98h] [rbp-31h]
  _BYTE v21[32]; // [rsp+A8h] [rbp-21h] BYREF
  _BYTE v22[32]; // [rsp+C8h] [rbp-1h] BYREF

  *(_OWORD *)v14 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (__int128 *)v14);
  if ( *(_BYTE *)(a1 + 196) )
  {
    *(_DWORD *)Src = *(_DWORD *)(a1 + 192);
    v14[0] = (__int64)L"hst";
    v14[1] = 3LL;
    JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (char *)v14, 0xF6u, 4u, Src);
  }
  v19[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v17[0] = 0LL;
  v18 = si128;
  if ( a4 )
  {
    *(_OWORD *)v14 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v16);
    v9 = v8(a4, v21, v14);
    std::wstring::operator=((__int64)v19, v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    *(_OWORD *)v14 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 160), &v16);
    v11 = v10(a4, v22, v14);
    std::wstring::operator=((__int64)v17, v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  }
  else
  {
    std::wstring::operator=((char **)v19, (char **)(a1 + 128));
    std::wstring::operator=((char **)v17, (char **)(a1 + 160));
  }
  if ( *(_QWORD *)(a1 + 144) )
  {
    v12 = (char *)v19;
    if ( si128.m128i_i64[1] >= 8uLL )
      v12 = (char *)v19[0];
    v14[0] = (__int64)L"pn";
    v14[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v16, (__int64 *)a2, 0, (__int64)a3, (char **)v14, v12);
  }
  if ( *(_QWORD *)(a1 + 176) )
  {
    v13 = (char *)v17;
    if ( v18.m128i_i64[1] >= 8uLL )
      v13 = (char *)v17[0];
    v14[0] = (__int64)L"pid";
    v14[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v16, (__int64 *)a2, 0, (__int64)a3, (char **)v14, v13);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
}
