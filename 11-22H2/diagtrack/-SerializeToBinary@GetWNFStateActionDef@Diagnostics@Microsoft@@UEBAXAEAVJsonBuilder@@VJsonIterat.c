/*
 * XREFs of ?SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031E1C0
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
void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  _QWORD *v8; // rax
  int v9; // ebx
  __int64 (__fastcall *v10)(__int64, _BYTE *, __int64 *); // r9
  _DWORD *v11; // r15
  _DWORD *v12; // rbx
  char *v13; // rbx
  char *v14; // rcx
  char Src[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h] BYREF
  void *v20[4]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v21[32]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v22[4]; // [rsp+D0h] [rbp-30h] BYREF

  *(_DWORD *)Src = 0;
  *(_OWORD *)v16 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (__int128 *)v16);
  if ( a4 )
  {
    *(_OWORD *)v16 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 192), &v19);
    v8 = (_QWORD *)v10(a4, v21, v16);
    v9 = 2;
  }
  else
  {
    v8 = std::wstring::wstring(v22, a1 + 192);
    v9 = 1;
  }
  *(_DWORD *)Src = v9;
  std::wstring::wstring(v20, (__int64)v8);
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v9) = v9 & 0xFD;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  if ( (v9 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  if ( *(_QWORD *)(a1 + 136) != *(_QWORD *)(a1 + 144) )
  {
    v16[0] = (__int64)L"tdh";
    v16[1] = 3LL;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char *)v16, 0xFEu, 0, 0LL);
    v11 = *(_DWORD **)(a1 + 144);
    v12 = *(_DWORD **)(a1 + 136);
    if ( v12 != v11 )
    {
      v16[0] = (__int64)&LocaleName;
      v16[1] = 0LL;
      do
      {
        *(_DWORD *)Src = *v12;
        JsonBuilder::AddValue(a2, &v17, 0, (__int64)&v18, (char *)v16, 0xF6u, 4u, Src);
        ++v12;
      }
      while ( v12 != v11 );
    }
  }
  v16[0] = (__int64)L"sns";
  v16[1] = 3LL;
  JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char *)v16, 0xFEu, 0, 0LL);
  v13 = (char *)(a1 + 160);
  if ( a1 + 160 != a1 + 168 )
  {
    v16[0] = (__int64)&LocaleName;
    v16[1] = 0LL;
    do
    {
      JsonBuilder::AddValue(a2, &v17, 0, (__int64)&v18, (char *)v16, 0xF6u, 4u, v13);
      v13 += 4;
    }
    while ( v13 != (char *)(a1 + 168) );
  }
  if ( *(_BYTE *)(a1 + 184) )
  {
    v16[0] = (__int64)L"id";
    v16[1] = 2LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char *)v16, 0xFBu, 0x10u, (char *)(a1 + 168));
  }
  if ( v20[2] )
  {
    v14 = (char *)v20;
    if ( v20[3] >= (void *)8 )
      v14 = (char *)v20[0];
    v16[0] = (__int64)L"es";
    v16[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (__int64 *)a2, 0, (__int64)a3, (char **)v16, v14);
  }
  if ( *(_WORD *)(a1 + 224) )
  {
    *(_WORD *)Src = *(_WORD *)(a1 + 224);
    v16[0] = (__int64)L"et";
    v16[1] = 2LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char *)v16, 0xF6u, 2u, Src);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
}
