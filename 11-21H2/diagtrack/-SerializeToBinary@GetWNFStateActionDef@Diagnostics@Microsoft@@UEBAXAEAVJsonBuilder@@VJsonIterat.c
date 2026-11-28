/*
 * XREFs of ?SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802E0FA0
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
void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::SerializeToBinary(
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
  _DWORD *v13; // r15
  _DWORD *v14; // rbx
  char *v15; // rbx
  char *v16; // rcx
  char Src[16]; // [rsp+40h] [rbp-99h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-89h] BYREF
  __int128 v19; // [rsp+60h] [rbp-79h] BYREF
  __int128 v20; // [rsp+70h] [rbp-69h] BYREF
  void *v21[4]; // [rsp+80h] [rbp-59h] BYREF
  _BYTE v22[32]; // [rsp+A0h] [rbp-39h] BYREF
  _QWORD v23[4]; // [rsp+C0h] [rbp-19h] BYREF

  *(_DWORD *)Src = 0;
  *(_OWORD *)v18 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int128 *)v18);
  v8 = (_QWORD *)(a1 + 192);
  if ( a4 )
  {
    v11 = *a4;
    v12 = *(_QWORD *)(a1 + 208);
    if ( *(_QWORD *)(a1 + 216) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v18[0] = (__int64)v8;
    v18[1] = v12;
    v9 = (_QWORD *)(*v11)(a4, v22, v18);
    v10 = 2;
  }
  else
  {
    v9 = std::wstring::wstring(v23, a1 + 192);
    v10 = 1;
  }
  *(_DWORD *)Src = v10;
  std::wstring::wstring(v21, (__int64)v9);
  if ( (v10 & 2) != 0 )
  {
    LOBYTE(v10) = v10 & 0xFD;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  }
  if ( (v10 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  if ( *(_QWORD *)(a1 + 136) != *(_QWORD *)(a1 + 144) )
  {
    v18[0] = (__int64)L"tdh";
    v18[1] = 3LL;
    JsonBuilder::AddValue(a2, &v20, 0, (__int64)a3, (char **)v18, 0xFEu, 0, 0LL);
    v13 = *(_DWORD **)(a1 + 144);
    v14 = *(_DWORD **)(a1 + 136);
    if ( v14 != v13 )
    {
      v18[0] = (__int64)&LocaleName;
      v18[1] = 0LL;
      do
      {
        *(_DWORD *)Src = *v14;
        JsonBuilder::AddValue(a2, &v19, 0, (__int64)&v20, (char **)v18, 0xF6u, 4u, Src);
        ++v14;
      }
      while ( v14 != v13 );
    }
  }
  v18[0] = (__int64)L"sns";
  v18[1] = 3LL;
  JsonBuilder::AddValue(a2, &v20, 0, (__int64)a3, (char **)v18, 0xFEu, 0, 0LL);
  v15 = (char *)(a1 + 160);
  if ( a1 + 160 != a1 + 168 )
  {
    v18[0] = (__int64)&LocaleName;
    v18[1] = 0LL;
    do
    {
      JsonBuilder::AddValue(a2, &v19, 0, (__int64)&v20, (char **)v18, 0xF6u, 4u, v15);
      v15 += 4;
    }
    while ( v15 != (char *)(a1 + 168) );
  }
  if ( *(_BYTE *)(a1 + 184) )
  {
    v18[0] = (__int64)L"id";
    v18[1] = 2LL;
    JsonBuilder::AddValue(a2, &v19, 0, (__int64)a3, (char **)v18, 0xFBu, 0x10u, (char *)(a1 + 168));
  }
  if ( v21[2] )
  {
    v16 = (char *)v21;
    if ( v21[3] >= (void *)8 )
      v16 = (char *)v21[0];
    v18[0] = (__int64)L"es";
    v18[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v19, (size_t)a2, 0, (__int64)a3, (char **)v18, v16);
  }
  if ( *(_WORD *)(a1 + 224) )
  {
    *(_WORD *)Src = *(_WORD *)(a1 + 224);
    v18[0] = (__int64)L"et";
    v18[1] = 2LL;
    JsonBuilder::AddValue(a2, &v19, 0, (__int64)a3, (char **)v18, 0xF6u, 2u, Src);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
}
