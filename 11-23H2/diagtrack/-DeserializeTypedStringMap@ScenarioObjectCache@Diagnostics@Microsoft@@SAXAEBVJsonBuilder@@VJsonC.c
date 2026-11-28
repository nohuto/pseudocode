/*
 * XREFs of ?DeserializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x180256274
 * Callers:
 *     ?ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180258010 (-ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCons.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18002642C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x180050220 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@std@@QEA.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180231AA0 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_180231AA0.c)
 *     ??$?0$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@$0A@@?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBUValueTypePair@@@Z @ 0x180254BB0 (--$-0$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UValueTypePair@@$0A@@-.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@1@@Z @ 0x180255948 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeTypedStringMap(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 *a5)
{
  __m128i v6; // xmm0
  __int64 *v7; // rsi
  int v8; // r14d
  __int64 *v9; // r12
  unsigned int Index; // r15d
  JsonBuilder *v11; // r13
  unsigned int i; // edi
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int128 v15; // xmm6
  char v16; // al
  unsigned __int64 v17; // r8
  const void *v18; // rdx
  _QWORD *v19; // rax
  __int128 *v20; // rcx
  char v21; // al
  unsigned __int64 v22; // r8
  const void *v23; // rdx
  int v24; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v25; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v26[2]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v27; // [rsp+50h] [rbp-B8h] BYREF
  JsonBuilder *v28; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v29[2]; // [rsp+68h] [rbp-A0h]
  __int64 *v30; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h]
  __int64 *v32; // [rsp+80h] [rbp-88h]
  __int128 v33; // [rsp+88h] [rbp-80h]
  __int128 v34; // [rsp+98h] [rbp-70h]
  __int128 v35; // [rsp+A8h] [rbp-60h]
  _BYTE v36[8]; // [rsp+B8h] [rbp-50h] BYREF
  int v37; // [rsp+C0h] [rbp-48h]
  _BYTE v38[8]; // [rsp+C8h] [rbp-40h] BYREF
  int v39; // [rsp+D0h] [rbp-38h]
  _BYTE v40[16]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v41[2]; // [rsp+E8h] [rbp-20h] BYREF
  int v42; // [rsp+108h] [rbp+0h]
  __int128 v43; // [rsp+118h] [rbp+10h] BYREF
  __int128 v44; // [rsp+128h] [rbp+20h]
  _QWORD v45[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  _QWORD v48[10]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v32 = a5;
  v6 = *a3;
  v27.m128i_i64[0] = a3->m128i_i64[0];
  v27.m128i_i64[1] = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v30, a2, &v27);
  if ( (_DWORD)v31 )
  {
    v7 = v30;
    if ( *(_BYTE *)(*v30 + 4LL * (unsigned int)v31 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x499,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v24);
    v45[0] = 0LL;
    v46 = 0LL;
    v47 = 7LL;
    *(_QWORD *)&v43 = 0LL;
    *(_QWORD *)&v44 = 0LL;
    *((_QWORD *)&v44 + 1) = 7LL;
    v8 = 0;
    JsonBuilder::cbegin(v30, (__int64)&v28, (__int64)&v30);
    v9 = (__int64 *)v28;
    Index = v29[0];
LABEL_8:
    JsonBuilder::cend(v7, (__int64)v36, (__int64)&v30);
    if ( Index == v37 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v43);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
      return;
    }
    if ( *(_BYTE *)(*v9 + 4LL * Index + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4A2,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v24);
    JsonBuilder::cbegin(v9, (__int64)&v27, (__int64)&v28);
    JsonBuilder::cend(v9, (__int64)v38, (__int64)&v28);
    v11 = (JsonBuilder *)v27.m128i_i64[0];
    for ( i = v27.m128i_u32[2]; ; v27.m128i_i32[2] = i )
    {
      if ( i == v39 )
      {
        if ( !v46 || !(_QWORD)v44 || !v8 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x4C0,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            v24);
        v41[0] = v43;
        v41[1] = v44;
        *(_QWORD *)&v44 = 0LL;
        *((_QWORD *)&v44 + 1) = 7LL;
        LOWORD(v43) = 0;
        v42 = v8;
        std::pair<std::wstring const,ValueTypePair>::pair<std::wstring const,ValueTypePair>(
          v48,
          (__int64)v45,
          (const struct ValueTypePair *)v41);
        std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::insert<0,0>(
          v32,
          (__int64)v40,
          (__int64)v48);
        std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        Index = JsonBuilder::NextIndex((JsonBuilder *)v9, Index);
        v29[0] = Index;
        goto LABEL_8;
      }
      v13 = *(_QWORD *)v11 + 4LL * i;
      v14 = *(_DWORD *)(v13 + 4) & 0xFFFFFF;
      *(_QWORD *)&v33 = v13 + 12;
      *((_QWORD *)&v33 + 1) = v14;
      v25 = *(_OWORD *)&off_1803804D0;
      v15 = v33;
      v41[0] = v33;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v41, (__int64 *)&v25) )
        break;
      v41[0] = *(_OWORD *)&off_180380510;
      v25 = v15;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v25, (__int64 *)v41) )
      {
        if ( *(_BYTE *)(v13 + 7) == 0xF5 )
        {
          *(_QWORD *)&v35 = JsonValue::Data((JsonValue *)v13, &v26[1]);
          *((_QWORD *)&v35 + 1) = (unsigned __int64)v26[1] >> 1;
          v25 = v35;
          v21 = 0;
          v22 = *((_QWORD *)&v35 + 1);
          v23 = (const void *)v35;
        }
        else
        {
          v23 = 0LL;
          v22 = 0LL;
          v21 = 1;
        }
        if ( v21 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x4AF,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v24);
        v19 = std::wstring::wstring(v41, v23, v22);
        v20 = &v43;
        goto LABEL_24;
      }
      v41[0] = *(_OWORD *)&off_180380500;
      v25 = v15;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v25, (__int64 *)v41) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4BA,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52500LL,
          v24);
      v24 = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(v13, &v24) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4B5,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v24);
      v8 = v24;
LABEL_28:
      i = JsonBuilder::NextIndex(v11, i);
    }
    if ( *(_BYTE *)(v13 + 7) == 0xF5 )
    {
      *(_QWORD *)&v34 = JsonValue::Data((JsonValue *)v13, v26);
      *((_QWORD *)&v34 + 1) = (unsigned __int64)v26[0] >> 1;
      v25 = v34;
      v16 = 0;
      v17 = *((_QWORD *)&v34 + 1);
      v18 = (const void *)v34;
    }
    else
    {
      v18 = 0LL;
      v17 = 0LL;
      v16 = 1;
    }
    if ( v16 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4AA,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v24);
    v19 = std::wstring::wstring(v41, v18, v17);
    v20 = (__int128 *)v45;
LABEL_24:
    std::wstring::operator=((__int64)v20, (__int64)v19);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    goto LABEL_28;
  }
  if ( !a4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x490,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v24);
  std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::clear(a5);
}
