/*
 * XREFs of ?SerializeToBinary@EnableRADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D81A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EnableRADARActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  char v10; // bl
  __int64 (__fastcall **v11)(_QWORD, _BYTE *, __int64 *); // rax
  __int64 v12; // rcx
  char *Src; // rcx
  __int64 v14[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v15; // [rsp+50h] [rbp-49h] BYREF
  void *v16[4]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v17[32]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v18[4]; // [rsp+A0h] [rbp+7h] BYREF

  *(_OWORD *)v14 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int128 *)v14);
  v8 = (_QWORD *)(a1 + 128);
  if ( a4 )
  {
    v11 = *a4;
    v12 = v8[2];
    if ( v8[3] >= 8uLL )
      v8 = (_QWORD *)*v8;
    v14[0] = (__int64)v8;
    v14[1] = v12;
    v9 = (_QWORD *)(*v11)(a4, v17, v14);
    v10 = 2;
  }
  else
  {
    v9 = std::wstring::wstring(v18, (__int64)v8);
    v10 = 1;
  }
  std::wstring::wstring(v16, (__int64)v9);
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  }
  if ( (v10 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  Src = (char *)v16;
  if ( v16[3] >= (void *)8 )
    Src = (char *)v16[0];
  v14[0] = (__int64)L"pid";
  v14[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a2, 0, (__int64)a3, (char **)v14, Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
}
