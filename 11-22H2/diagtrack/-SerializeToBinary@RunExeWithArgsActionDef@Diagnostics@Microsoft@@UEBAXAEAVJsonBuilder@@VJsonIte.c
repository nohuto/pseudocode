/*
 * XREFs of ?SerializeToBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18030C480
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
void __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  _QWORD *v8; // rax
  int v9; // ebx
  __int64 (__fastcall *v10)(__int64, _BYTE *, __int64 *); // r9
  char *v11; // rcx
  char *v12; // rcx
  __int64 v13[2]; // [rsp+40h] [rbp-69h] BYREF
  int v14; // [rsp+50h] [rbp-59h]
  __int128 v15; // [rsp+58h] [rbp-51h] BYREF
  __int64 v16; // [rsp+68h] [rbp-41h] BYREF
  void *v17[4]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v18[32]; // [rsp+98h] [rbp-11h] BYREF
  _QWORD v19[4]; // [rsp+B8h] [rbp+Fh] BYREF

  v14 = 0;
  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (__int128 *)v13);
  if ( a4 )
  {
    *(_OWORD *)v13 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 168), &v16);
    v8 = (_QWORD *)v10(a4, v18, v13);
    v9 = 2;
  }
  else
  {
    v8 = std::wstring::wstring(v19, a1 + 168);
    v9 = 1;
  }
  v14 = v9;
  std::wstring::wstring(v17, (__int64)v8);
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v9) = v9 & 0xFD;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  }
  if ( (v9 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  v11 = (char *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v11 = *(char **)v11;
  v13[0] = (__int64)L"en";
  v13[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v15, a2, 0, (__int64)a3, (char **)v13, v11);
  v12 = (char *)v17;
  if ( v17[3] >= (void *)8 )
    v12 = (char *)v17[0];
  v13[0] = (__int64)L"cl";
  v13[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v15, a2, 0, (__int64)a3, (char **)v13, v12);
  v13[0] = (__int64)L"mr";
  v13[1] = 2LL;
  JsonBuilder::AddValue((unsigned __int64 *)a2, &v15, 0, (__int64)a3, (char *)v13, 0xF6u, 8u, (char *)(a1 + 160));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
}
