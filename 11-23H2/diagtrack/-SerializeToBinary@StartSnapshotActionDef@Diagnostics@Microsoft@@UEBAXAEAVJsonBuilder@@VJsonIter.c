/*
 * XREFs of ?SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180311270
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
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
void __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::SerializeToBinary(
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
  char *v14; // rbx
  __int64 v15[2]; // [rsp+40h] [rbp-89h] BYREF
  char Src[8]; // [rsp+50h] [rbp-79h] BYREF
  __int128 v17; // [rsp+58h] [rbp-71h] BYREF
  void *v18[4]; // [rsp+68h] [rbp-61h] BYREF
  void *v19[4]; // [rsp+88h] [rbp-41h] BYREF
  _BYTE v20[32]; // [rsp+A8h] [rbp-21h] BYREF
  _BYTE v21[32]; // [rsp+C8h] [rbp-1h] BYREF

  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (__int128 *)v15);
  if ( *(_BYTE *)(a1 + 132) )
  {
    *(_DWORD *)Src = *(_DWORD *)(a1 + 128);
    v15[0] = (__int64)L"hst";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char *)v15, 0xF6u, 4u, Src);
  }
  std::wstring::wstring(v19, a1 + 136);
  std::wstring::wstring(v18, a1 + 168);
  if ( a4 )
  {
    *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), &v17);
    v9 = v8(a4, v20, v15);
    std::wstring::operator=((__int64)v19, v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 168), &v17);
    v11 = v10(a4, v21, v15);
    std::wstring::operator=((__int64)v18, v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  else
  {
    std::wstring::operator=((char **)v19, (char **)(a1 + 136));
    std::wstring::operator=((char **)v18, (char **)(a1 + 168));
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v12 = (char *)v19;
    if ( v19[3] >= (void *)8 )
      v12 = (char *)v19[0];
    v15[0] = (__int64)L"pn";
    v15[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (__int64 *)a2, 0, (__int64)a3, (char **)v15, v12);
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    v13 = (char *)v18;
    if ( v18[3] >= (void *)8 )
      v13 = (char *)v18[0];
    v15[0] = (__int64)L"pid";
    v15[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (__int64 *)a2, 0, (__int64)a3, (char **)v15, v13);
  }
  v15[0] = (__int64)L"ms";
  v15[1] = 2LL;
  JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char *)v15, 0xF6u, 8u, (char *)(a1 + 200));
  if ( *(_BYTE *)(a1 + 208) )
  {
    v15[0] = (__int64)L"irp";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char *)v15, 0xF9u, 1u, (char *)(a1 + 208));
  }
  v14 = (char *)(a1 + 209);
  if ( *v14 )
  {
    v15[0] = (__int64)L"ifp";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char *)v15, 0xF9u, 1u, v14);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
}
