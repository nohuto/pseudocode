/*
 * XREFs of ?SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D7390
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, int *, __int64 *))
{
  char *v8; // rdx
  __int64 (__fastcall **v9)(_QWORD, int *, __int64 *); // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 (__fastcall **v12)(_QWORD, int *, __int64 *); // rax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  char *v16; // rcx
  char *v17; // rcx
  __int64 v18[2]; // [rsp+40h] [rbp-59h] BYREF
  char Src[8]; // [rsp+50h] [rbp-49h] BYREF
  void *v20[3]; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-29h]
  void *v22[3]; // [rsp+78h] [rbp-21h] BYREF
  unsigned __int64 v23; // [rsp+90h] [rbp-9h]
  int v24[8]; // [rsp+98h] [rbp-1h] BYREF

  *(_OWORD *)v18 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int128 *)v18);
  if ( *(_BYTE *)(a1 + 196) )
  {
    *(_DWORD *)Src = *(_DWORD *)(a1 + 192);
    v18[0] = (__int64)L"hst";
    v18[1] = 3LL;
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (char **)v18, 0xF6u, 4u, Src);
  }
  v22[2] = 0LL;
  v23 = 7LL;
  LOWORD(v22[0]) = 0;
  v20[2] = 0LL;
  v21 = 7LL;
  LOWORD(v20[0]) = 0;
  v8 = (char *)(a1 + 128);
  if ( a4 )
  {
    v9 = *a4;
    v10 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 152) >= 8uLL )
      v8 = *(char **)v8;
    v18[0] = (__int64)v8;
    v18[1] = v10;
    v11 = (*v9)(a4, v24, v18);
    std::wstring::operator=((__int64)v22, v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    v12 = *a4;
    v13 = (_QWORD *)(a1 + 160);
    v14 = *(_QWORD *)(a1 + 176);
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v13 = (_QWORD *)*v13;
    v18[0] = (__int64)v13;
    v18[1] = v14;
    v15 = (*v12)(a4, v24, v18);
    std::wstring::operator=((__int64)v20, v15);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
  }
  else
  {
    std::wstring::operator=((char *)v22, v8);
    std::wstring::operator=((char *)v20, (char *)(a1 + 160));
  }
  if ( *(_QWORD *)(a1 + 144) )
  {
    v16 = (char *)v22;
    if ( v23 >= 8 )
      v16 = (char *)v22[0];
    v18[0] = (__int64)L"pn";
    v18[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v24, (size_t)a2, 0, (__int64)a3, (char **)v18, v16);
  }
  if ( *(_QWORD *)(a1 + 176) )
  {
    v17 = (char *)v20;
    if ( v21 >= 8 )
      v17 = (char *)v20[0];
    v18[0] = (__int64)L"pid";
    v18[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v24, (size_t)a2, 0, (__int64)a3, (char **)v18, v17);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
}
