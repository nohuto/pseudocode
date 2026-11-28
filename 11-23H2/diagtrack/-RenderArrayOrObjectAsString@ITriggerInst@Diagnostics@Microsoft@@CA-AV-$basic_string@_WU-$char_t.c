/*
 * XREFs of ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180283F4C
 * Callers:
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180027A2C (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180283F4C (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x18002D798 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@AEBV23@@Z @ 0x180041268 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800D6430 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180283F4C (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(_QWORD *Src, __int64 a2)
{
  char v4; // r15
  char v5; // si
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  const wchar_t *v12; // r14
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v15; // rcx
  _QWORD *v16; // rax
  JsonBuilder *v18; // [rsp+20h] [rbp-99h] BYREF
  unsigned int Index; // [rsp+28h] [rbp-91h]
  int v20; // [rsp+30h] [rbp-89h]
  __m128i v21; // [rsp+40h] [rbp-79h] BYREF
  __m128i v22; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v23[8]; // [rsp+60h] [rbp-59h] BYREF
  int v24; // [rsp+68h] [rbp-51h]
  _QWORD *v25; // [rsp+70h] [rbp-49h]
  _QWORD v26[4]; // [rsp+78h] [rbp-41h] BYREF
  _QWORD Srca[4]; // [rsp+98h] [rbp-21h] BYREF
  __m128i v28[2]; // [rsp+B8h] [rbp-1h] BYREF
  int v29; // [rsp+D8h] [rbp+1Fh]

  v25 = Src;
  *Src = 0LL;
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  v20 = 1;
  v4 = *(_BYTE *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7);
  v5 = v4 != -1 ? 0 : 0x20;
  std::wstring::push_back(Src, (unsigned __int8)(v5 + 91));
  JsonBuilder::cbegin(*(__int64 **)a2, (__int64)&v18, a2);
  JsonBuilder::cend(*(__int64 **)a2, (__int64)v23, v6);
  v8 = Index;
  if ( Index != v24 )
  {
    while ( 1 )
    {
      if ( v4 == -1 )
      {
        v9 = std::wstring::wstring(
               v26,
               (const void *)(*(_QWORD *)v18 + 12LL + 4 * v8),
               *(_DWORD *)(*(_QWORD *)v18 + 4 * v8 + 4) & 0xFFFFFF);
        std::wstring::append(Src, v9);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
        std::wstring::push_back(Src, 58);
        v8 = Index;
      }
      v10 = *(_QWORD *)v18 + 4 * v8;
      if ( *(_BYTE *)(v10 + 7) > 0xFDu )
      {
        v16 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Srca);
        std::wstring::append(Src, v16);
        v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Srca;
      }
      else
      {
        Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(v28, v10, v7);
        v11 = 0LL;
        v12 = 0LL;
        if ( v29 == 1 )
        {
          v11 = 1LL;
          v12 = L"\"";
        }
        v21.m128i_i64[0] = (__int64)v12;
        v21.m128i_i64[1] = v11;
        v13 = Microsoft::Diagnostics::operator+(Srca, &v21, v28);
        v22.m128i_i64[0] = (__int64)v12;
        v22.m128i_i64[1] = v11;
        v14 = Microsoft::Diagnostics::operator+(v26, (__int64)v13, &v22);
        std::wstring::append(Src, v14);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Srca);
        v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v15);
      Index = JsonBuilder::NextIndex(v18, Index);
      if ( Index == v24 )
        break;
      std::wstring::push_back(Src, 44);
      v8 = Index;
    }
  }
  std::wstring::push_back(Src, (unsigned __int8)(v5 + 93));
  return Src;
}
