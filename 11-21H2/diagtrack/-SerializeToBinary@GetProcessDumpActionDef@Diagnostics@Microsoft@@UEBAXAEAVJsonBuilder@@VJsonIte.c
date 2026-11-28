/*
 * XREFs of ?SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802ED570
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

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, int *, __int64 *))
{
  char *v8; // rdx
  __int64 (__fastcall **v9)(_QWORD, int *, __int64 *); // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  char *v12; // rcx
  char *v13; // rcx
  char Src[16]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-39h] BYREF
  void *v16[3]; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int64 v17; // [rsp+78h] [rbp-11h]
  int v18[8]; // [rsp+80h] [rbp-9h] BYREF

  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int128 *)v15);
  v16[2] = 0LL;
  v17 = 7LL;
  LOWORD(v16[0]) = 0;
  v8 = (char *)(a1 + 136);
  if ( a4 )
  {
    v9 = *a4;
    v10 = *(_QWORD *)(a1 + 152);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v8 = *(char **)v8;
    v15[0] = (__int64)v8;
    v15[1] = v10;
    v11 = (*v9)(a4, v18, v15);
    std::wstring::operator=((__int64)v16, v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  }
  else
  {
    std::wstring::operator=((char *)v16, v8);
  }
  v12 = (char *)v16;
  if ( v17 >= 8 )
    v12 = (char *)v16[0];
  v15[0] = (__int64)L"pid";
  v15[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(v18, (size_t)a2, 0, (__int64)a3, (char **)v15, v12);
  Src[0] = *(_BYTE *)(a1 + 128);
  v15[0] = (__int64)L"dt";
  v15[1] = 2LL;
  JsonBuilder::AddValue(a2, v18, 0, (__int64)a3, (char **)v15, 0xF6u, 1u, Src);
  if ( *(_QWORD *)(a1 + 184) )
  {
    v13 = (char *)(a1 + 168);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v13 = *(char **)v13;
    v15[0] = (__int64)L"ppl";
    v15[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v18, (size_t)a2, 0, (__int64)a3, (char **)v15, v13);
  }
  v15[0] = (__int64)L"md";
  v15[1] = 2LL;
  JsonBuilder::AddValue(a2, v18, 0, (__int64)a3, (char **)v15, 0xF7u, 4u, (char *)(a1 + 200));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
}
