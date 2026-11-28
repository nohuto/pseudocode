/*
 * XREFs of ?SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031B540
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
void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::SerializeToBinary(
        _QWORD *a1,
        __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  _QWORD *v8; // rax
  int v9; // ebx
  __int64 (__fastcall *v10)(__int64, _BYTE *, __int64 *); // r9
  char *v11; // rcx
  char *v12; // rcx
  char *Src; // rdi
  __int64 v14[2]; // [rsp+40h] [rbp-69h] BYREF
  int v15; // [rsp+50h] [rbp-59h]
  __int128 v16; // [rsp+58h] [rbp-51h] BYREF
  __int64 v17; // [rsp+68h] [rbp-41h] BYREF
  void *v18[4]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v19[32]; // [rsp+98h] [rbp-11h] BYREF
  _QWORD v20[4]; // [rsp+B8h] [rbp+Fh] BYREF

  v15 = 0;
  *(_OWORD *)v14 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, (int)a2, (__int128 *)v14);
  if ( a4 )
  {
    *(_OWORD *)v14 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 16, &v17);
    v8 = (_QWORD *)v10(a4, v19, v14);
    v9 = 2;
  }
  else
  {
    v8 = std::wstring::wstring(v20, (__int64)(a1 + 16));
    v9 = 1;
  }
  v15 = v9;
  std::wstring::wstring(v18, (__int64)v8);
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v9) = v9 & 0xFD;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  }
  if ( (v9 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  if ( v18[2] )
  {
    v11 = (char *)v18;
    if ( v18[3] >= (void *)8 )
      v11 = (char *)v18[0];
    v14[0] = (__int64)L"pid";
    v14[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v16, a2, 0, (__int64)a3, (char **)v14, v11);
  }
  if ( a1[22] )
  {
    v12 = (char *)(a1 + 20);
    if ( a1[23] >= 8uLL )
      v12 = *(char **)v12;
    v14[0] = (__int64)L"pn";
    v14[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v16, a2, 0, (__int64)a3, (char **)v14, v12);
  }
  Src = (char *)a1 + 193;
  if ( *Src )
  {
    v14[0] = (__int64)L"spn";
    v14[1] = 3LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, &v16, 0, (__int64)a3, (char *)v14, 0xF9u, 1u, Src);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
}
