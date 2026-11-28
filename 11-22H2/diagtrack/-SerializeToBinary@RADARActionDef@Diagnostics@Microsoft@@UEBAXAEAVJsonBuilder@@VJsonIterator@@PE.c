/*
 * XREFs of ?SerializeToBinary@RADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031F540
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007A060 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::RADARActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  _QWORD *v8; // rax
  char v9; // bl
  __int64 (__fastcall *v10)(__int64, _BYTE *, __int64 *); // r9
  char *v11; // rcx
  __int64 v12[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v13; // [rsp+60h] [rbp-59h] BYREF
  __int64 v14; // [rsp+70h] [rbp-49h] BYREF
  void *v15[4]; // [rsp+80h] [rbp-39h] BYREF
  _BYTE v16[32]; // [rsp+A0h] [rbp-19h] BYREF
  _QWORD v17[4]; // [rsp+C0h] [rbp+7h] BYREF

  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (__int128 *)v12);
  if ( a4 )
  {
    *(_OWORD *)v12 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v14);
    v8 = (_QWORD *)v10(a4, v16, v12);
    v9 = 2;
  }
  else
  {
    v8 = std::wstring::wstring(v17, a1 + 128);
    v9 = 1;
  }
  std::wstring::wstring(v15, (__int64)v8);
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  }
  if ( (v9 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  v11 = (char *)v15;
  if ( v15[3] >= (void *)8 )
    v11 = (char *)v15[0];
  v12[0] = (__int64)L"pid";
  v12[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v13, a2, 0, (__int64)a3, (char **)v12, v11);
  if ( *(_BYTE *)(a1 + 168) )
  {
    v12[0] = (__int64)L"wm";
    v12[1] = 2LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, &v13, 0, (__int64)a3, (char *)v12, 0xF6u, 8u, (char *)(a1 + 160));
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
}
