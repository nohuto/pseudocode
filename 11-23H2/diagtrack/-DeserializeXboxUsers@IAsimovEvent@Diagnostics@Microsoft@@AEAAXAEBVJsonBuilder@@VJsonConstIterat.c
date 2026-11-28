/*
 * XREFs of ?DeserializeXboxUsers@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801894C8
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A1A0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800237B0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x1801884B8 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAK@-$v.c)
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x180188770 (--$construct@UXboxUser@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IAsimovEvent::DeserializeXboxUsers(__int64 *a1, __int64 *a2, __int64 a3)
{
  char result; // al
  __int64 *v6; // rdi
  JsonBuilder *v7; // r14
  unsigned int i; // ebx
  __int128 v9; // xmm6
  __int64 v10; // r9
  __int64 *v11; // rcx
  __int64 v12; // rdx
  int v13; // [rsp+28h] [rbp-79h]
  JsonBuilder *v14[2]; // [rsp+38h] [rbp-69h] BYREF
  __int64 *v15; // [rsp+48h] [rbp-59h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-51h]
  __int128 v17; // [rsp+58h] [rbp-49h] BYREF
  __int128 v18; // [rsp+68h] [rbp-39h] BYREF
  _BYTE v19[8]; // [rsp+78h] [rbp-29h] BYREF
  int v20; // [rsp+80h] [rbp-21h]
  _QWORD v21[4]; // [rsp+88h] [rbp-19h] BYREF
  int v22; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v14[0] = (JsonBuilder *)L"xbu";
  v14[1] = (JsonBuilder *)3;
  result = JsonBuilder::find<>(a2, (__int64)&v15, a3, (__m128i *)v14);
  if ( v16 )
  {
    v6 = v15;
    if ( *(_BYTE *)(*v15 + 4LL * v16 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6FC,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x8007000DLL,
        v13);
    JsonBuilder::cbegin(v15, (__int64)v14, (__int64)&v15);
    v7 = v14[0];
    for ( i = (unsigned int)v14[1]; ; LODWORD(v14[1]) = i )
    {
      JsonBuilder::cend(v6, (__int64)v19, (__int64)&v15);
      result = i != v20;
      if ( i == v20 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * i + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x700,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8007000DLL,
          v13);
      v21[0] = 0LL;
      v21[2] = 0LL;
      v21[3] = 7LL;
      v22 = 0;
      v17 = *(_OWORD *)&off_18037CEE0;
      v9 = *(_OWORD *)v14;
      v18 = *(_OWORD *)v14;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v18, &v17, 0, (__int64)v21);
      v18 = *(_OWORD *)&off_18037CEC0;
      v17 = v9;
      LOBYTE(v10) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
        a2,
        (__int64)&v17,
        &v18,
        v10,
        &v22);
      v11 = a1 + 65;
      v12 = a1[66];
      if ( v12 == a1[67] )
      {
        std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring,unsigned long &>(
          v11,
          v12,
          (__int64)v21,
          (__int64)&v22);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,std::wstring,unsigned long &>(
          (__int64)v11,
          v12,
          v21);
        a1[66] += 40LL;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
      i = JsonBuilder::NextIndex(v7, i);
    }
  }
  return result;
}
