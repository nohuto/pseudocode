/*
 * XREFs of ?SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D58E0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, int *, __int64 *))
{
  _QWORD *v8; // r14
  char *v9; // rdx
  __int64 (__fastcall **v10)(_QWORD, int *, __int64 *); // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 (__fastcall **v13)(_QWORD, int *, __int64 *); // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // rcx
  char *v17; // rcx
  char *v18; // rbx
  __int64 v19[2]; // [rsp+40h] [rbp-59h] BYREF
  char Src[8]; // [rsp+50h] [rbp-49h] BYREF
  int v21[8]; // [rsp+58h] [rbp-41h] BYREF
  void *v22[4]; // [rsp+78h] [rbp-21h] BYREF
  void *v23[4]; // [rsp+98h] [rbp-1h] BYREF

  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int128 *)v19);
  if ( *(_BYTE *)(a1 + 132) )
  {
    *(_DWORD *)Src = *(_DWORD *)(a1 + 128);
    v19[0] = (__int64)L"hst";
    v19[1] = 3LL;
    JsonBuilder::AddValue(a2, v21, 0, (__int64)a3, (char **)v19, 0xF6u, 4u, Src);
  }
  std::wstring::wstring(v23, a1 + 136);
  v8 = (_QWORD *)(a1 + 168);
  std::wstring::wstring(v22, a1 + 168);
  v9 = (char *)(a1 + 136);
  if ( a4 )
  {
    v10 = *a4;
    v11 = *(_QWORD *)(a1 + 152);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v9 = *(char **)v9;
    v19[0] = (__int64)v9;
    v19[1] = v11;
    v12 = (*v10)(a4, v21, v19);
    std::wstring::operator=((__int64)v23, v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    v13 = *a4;
    v14 = *(_QWORD *)(a1 + 184);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v19[0] = (__int64)v8;
    v19[1] = v14;
    v15 = (*v13)(a4, v21, v19);
    std::wstring::operator=((__int64)v22, v15);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  else
  {
    std::wstring::operator=((char *)v23, v9);
    std::wstring::operator=((char *)v22, (char *)(a1 + 168));
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v16 = (char *)v23;
    if ( v23[3] >= (void *)8 )
      v16 = (char *)v23[0];
    v19[0] = (__int64)L"pn";
    v19[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v21, (size_t)a2, 0, (__int64)a3, (char **)v19, v16);
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    v17 = (char *)v22;
    if ( v22[3] >= (void *)8 )
      v17 = (char *)v22[0];
    v19[0] = (__int64)L"pid";
    v19[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v21, (size_t)a2, 0, (__int64)a3, (char **)v19, v17);
  }
  v19[0] = (__int64)L"ms";
  v19[1] = 2LL;
  JsonBuilder::AddValue(a2, v21, 0, (__int64)a3, (char **)v19, 0xF6u, 8u, (char *)(a1 + 200));
  if ( *(_BYTE *)(a1 + 208) )
  {
    v19[0] = (__int64)L"irp";
    v19[1] = 3LL;
    JsonBuilder::AddValue(a2, v21, 0, (__int64)a3, (char **)v19, 0xF9u, 1u, (char *)(a1 + 208));
  }
  v18 = (char *)(a1 + 209);
  if ( *v18 )
  {
    v19[0] = (__int64)L"ifp";
    v19[1] = 3LL;
    JsonBuilder::AddValue(a2, v21, 0, (__int64)a3, (char **)v19, 0xF9u, 1u, v18);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
}
