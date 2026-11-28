/*
 * XREFs of ?SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802DE160
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  int v10; // ebx
  __int64 (__fastcall **v11)(_QWORD, _BYTE *, __int64 *); // rax
  __int64 v12; // rdx
  char *v13; // rcx
  char *v14; // rcx
  __int64 v15[2]; // [rsp+40h] [rbp-59h] BYREF
  int v16; // [rsp+50h] [rbp-49h]
  __int128 v17; // [rsp+58h] [rbp-41h] BYREF
  void *v18[4]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v19[32]; // [rsp+88h] [rbp-11h] BYREF
  _QWORD v20[4]; // [rsp+A8h] [rbp+Fh] BYREF

  v16 = 0;
  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int128 *)v15);
  v8 = (_QWORD *)(a1 + 128);
  if ( a4 )
  {
    v11 = *a4;
    v12 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 152) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v15[0] = (__int64)v8;
    v15[1] = v12;
    v9 = (_QWORD *)(*v11)(a4, v19, v15);
    v10 = 2;
  }
  else
  {
    v9 = std::wstring::wstring(v20, a1 + 128);
    v10 = 1;
  }
  v16 = v10;
  std::wstring::wstring(v18, (__int64)v9);
  if ( (v10 & 2) != 0 )
  {
    LOBYTE(v10) = v10 & 0xFD;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  }
  if ( (v10 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  if ( v18[2] )
  {
    v13 = (char *)v18;
    if ( v18[3] >= (void *)8 )
      v13 = (char *)v18[0];
    v15[0] = (__int64)L"pid";
    v15[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (size_t)a2, 0, (__int64)a3, (char **)v15, v13);
  }
  if ( *(_QWORD *)(a1 + 176) )
  {
    v14 = (char *)(a1 + 160);
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v14 = *(char **)v14;
    v15[0] = (__int64)L"pn";
    v15[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (size_t)a2, 0, (__int64)a3, (char **)v15, v14);
  }
  if ( *(_BYTE *)(a1 + 193) )
  {
    v15[0] = (__int64)L"spn";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)v15, 0xF9u, 1u, (char *)(a1 + 193));
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
}
