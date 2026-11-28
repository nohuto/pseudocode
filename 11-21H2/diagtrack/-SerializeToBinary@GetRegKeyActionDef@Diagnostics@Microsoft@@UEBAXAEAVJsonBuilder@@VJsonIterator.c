/*
 * XREFs of ?SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147BA0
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
void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, int *, __int64 *))
{
  char *v8; // rdx
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rbx
  __int64 (__fastcall **v12)(_QWORD, int *, __int64 *); // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 (__fastcall **v15)(_QWORD, int *, __int64 *); // rax
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 Src[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v20[2]; // [rsp+50h] [rbp-59h] BYREF
  void *v21[3]; // [rsp+60h] [rbp-49h] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp-31h]
  void *v23[3]; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp-11h]
  int v25[8]; // [rsp+A0h] [rbp-9h] BYREF

  *(_OWORD *)v20 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v20);
  v23[2] = 0LL;
  v24 = 7LL;
  LOWORD(v23[0]) = 0;
  v21[2] = 0LL;
  v22 = 7LL;
  LOWORD(v21[0]) = 0;
  v8 = (char *)(a1 + 128);
  if ( a4 )
  {
    v12 = *a4;
    v13 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 152) >= 8uLL )
      v8 = *(char **)v8;
    Src[0] = (__int64)v8;
    Src[1] = v13;
    *(_OWORD *)v20 = *(_OWORD *)Src;
    v14 = (*v12)(a4, v25, v20);
    std::wstring::operator=((__int64)v23, v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    v15 = *a4;
    v16 = (_QWORD *)(a1 + 160);
    v17 = *(_QWORD *)(a1 + 176);
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v16 = (_QWORD *)*v16;
    Src[0] = (__int64)v16;
    Src[1] = v17;
    *(_OWORD *)v20 = *(_OWORD *)Src;
    v18 = (*v15)(a4, v25, v20);
    std::wstring::operator=((__int64)v21, v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
  }
  else
  {
    std::wstring::operator=((char *)v23, v8);
    std::wstring::operator=((char *)v21, (char *)(a1 + 160));
  }
  v9 = (char *)v23;
  if ( v24 >= 8 )
    v9 = (char *)v23[0];
  Src[0] = (__int64)L"kn";
  Src[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v20, (size_t)a2, 0, (__int64)a3, (char **)Src, v9);
  if ( *(_QWORD *)(a1 + 176) )
  {
    v10 = (char *)v21;
    if ( v22 >= 8 )
      v10 = (char *)v21[0];
    Src[0] = (__int64)L"vn";
    Src[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v20, (size_t)a2, 0, (__int64)a3, (char **)Src, v10);
  }
  Src[0] = *(_QWORD *)(a1 + 192);
  v20[0] = (__int64)L"hv";
  v20[1] = 2LL;
  JsonBuilder::AddValue(a2, v25, 0, (__int64)a3, (char **)v20, 0xF6u, 8u, (char *)Src);
  v11 = (char *)(a1 + 200);
  if ( *v11 )
  {
    v20[0] = (__int64)L"q";
    v20[1] = 1LL;
    JsonBuilder::AddValue(a2, v25, 0, (__int64)a3, (char **)v20, 0xF9u, 1u, v11);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
}
