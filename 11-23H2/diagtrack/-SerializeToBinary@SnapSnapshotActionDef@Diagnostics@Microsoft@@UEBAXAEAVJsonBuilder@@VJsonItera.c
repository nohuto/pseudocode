/*
 * XREFs of ?SerializeToBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180311F90
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  _QWORD *v8; // rax
  char v9; // bl
  __int64 (__fastcall *v10)(__int64, _BYTE *, __int64 *); // r9
  char *v11; // rcx
  __int64 v12[2]; // [rsp+50h] [rbp-69h] BYREF
  char Src[8]; // [rsp+60h] [rbp-59h] BYREF
  __int128 v14; // [rsp+68h] [rbp-51h] BYREF
  __int128 v15; // [rsp+78h] [rbp-41h] BYREF
  void *v16[4]; // [rsp+88h] [rbp-31h] BYREF
  _BYTE v17[32]; // [rsp+A8h] [rbp-11h] BYREF
  _QWORD v18[4]; // [rsp+C8h] [rbp+Fh] BYREF

  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (__int128 *)v12);
  if ( *(_BYTE *)(a1 + 164) )
  {
    *(_DWORD *)Src = *(_DWORD *)(a1 + 160);
    v12[0] = (__int64)L"hst";
    v12[1] = 3LL;
    JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char *)v12, 0xF6u, 4u, Src);
  }
  if ( a4 )
  {
    *(_OWORD *)v12 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v14);
    v8 = (_QWORD *)v10(a4, v17, v12);
    v9 = 2;
  }
  else
  {
    v8 = std::wstring::wstring(v18, a1 + 128);
    v9 = 1;
  }
  std::wstring::wstring(v16, (__int64)v8);
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  }
  if ( (v9 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  if ( *(_QWORD *)(a1 + 144) )
  {
    v11 = (char *)v16;
    if ( v16[3] >= (void *)8 )
      v11 = (char *)v16[0];
    v12[0] = (__int64)L"pid";
    v12[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a2, 0, (__int64)a3, (char **)v12, v11);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
}
