/*
 * XREFs of ?SerializeToBinary@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802FA7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetContainerMemoryStateActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, int *, __int64 *))
{
  char *v8; // rdx
  __int64 (__fastcall **v9)(_QWORD, int *, __int64 *); // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  char *Src; // rcx
  __int64 v13[2]; // [rsp+30h] [rbp-29h] BYREF
  void *v14[3]; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-1h]
  int v16[8]; // [rsp+60h] [rbp+7h] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int128 *)v13);
  v14[2] = 0LL;
  v15 = 7LL;
  LOWORD(v14[0]) = 0;
  v8 = (char *)(a1 + 128);
  if ( a4 )
  {
    v9 = *a4;
    v10 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 152) >= 8uLL )
      v8 = *(char **)v8;
    v13[0] = (__int64)v8;
    v13[1] = v10;
    v11 = (*v9)(a4, v16, v13);
    std::wstring::operator=((__int64)v14, v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  }
  else
  {
    std::wstring::operator=((char *)v14, v8);
  }
  Src = (char *)v14;
  if ( v15 >= 8 )
    Src = (char *)v14[0];
  v13[0] = (__int64)L"ctrid";
  v13[1] = 5LL;
  JsonImplementType<wchar_t *>::AddValue(v16, (size_t)a2, 0, (__int64)a3, (char **)v13, Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
}
