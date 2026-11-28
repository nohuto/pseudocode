/*
 * XREFs of ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18024DE30
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x18007DE18 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1800E6EF8 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x18010EEB4 (--8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z.c)
 *     ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801125F0 (-SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@US.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18013F568 (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioDef::SerializeToBinary(__int64 a1, unsigned __int64 *a2, _OWORD *a3)
{
  char *v6; // rcx
  char *v7; // rcx
  __int64 v8; // rdx
  char *v9; // rcx
  char *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  char *v15; // rcx
  char *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r8
  const char *v21; // r9
  char *v22; // rcx
  __int64 v23; // r14
  char *v24; // rcx
  char *v25; // r15
  char *v26; // r14
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // rax
  _DWORD *v32; // rcx
  __int64 v33[2]; // [rsp+48h] [rbp-79h] BYREF
  __int64 v34[2]; // [rsp+58h] [rbp-69h] BYREF
  __int64 Src[2]; // [rsp+68h] [rbp-59h] BYREF
  int v36[4]; // [rsp+78h] [rbp-49h] BYREF
  __int128 v37; // [rsp+88h] [rbp-39h] BYREF
  _QWORD v38[2]; // [rsp+A0h] [rbp-21h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-11h]
  __int64 v40; // [rsp+C0h] [rbp-1h]
  int v41; // [rsp+C8h] [rbp+7h]
  __int16 v42; // [rsp+CCh] [rbp+Bh]

  v33[0] = (__int64)L"sid";
  v33[1] = 3LL;
  JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xFBu, 0x10u, (char *)(a1 + 20));
  if ( *(_QWORD *)(a1 + 88) )
  {
    v6 = (char *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v6 = *(char **)v6;
    v33[0] = (__int64)L"std";
    v33[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v36, (__int64 *)a2, 0, (__int64)a3, (char **)v33, v6);
  }
  if ( *(_DWORD *)(a1 + 16) )
  {
    v33[0] = (__int64)&LocaleName;
    v33[1] = 0LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF6u, 4u, (char *)(a1 + 16));
  }
  v7 = (char *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v7 = *(char **)v7;
  v33[0] = (__int64)L"sn";
  v33[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v36, (__int64 *)a2, 0, (__int64)a3, (char **)v33, v7);
  if ( *(_QWORD *)(a1 + 176) )
  {
    v9 = (char *)(a1 + 160);
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v9 = *(char **)v9;
    v33[0] = (__int64)L"scp";
    v33[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v36, (__int64 *)a2, 0, (__int64)a3, (char **)v33, v9);
  }
  if ( *(_QWORD *)(a1 + 208) )
  {
    v10 = (char *)(a1 + 192);
    if ( *(_QWORD *)(a1 + 216) >= 8uLL )
      v10 = *(char **)v10;
    v33[0] = (__int64)L"sf";
    v33[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v36, (__int64 *)a2, 0, (__int64)a3, (char **)v33, v10);
  }
  if ( *(_DWORD *)(a1 + 464) != 10000 )
  {
    v33[0] = (__int64)L"mdms";
    v33[1] = 4LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF6u, 4u, (char *)(a1 + 464));
  }
  LOBYTE(v8) = -3;
  LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v8);
  if ( LODWORD(Src[0]) != -1 )
  {
    v33[0] = (__int64)L"mcor";
    v33[1] = 4LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF7u, 4u, (char *)Src);
  }
  LOBYTE(v11) = -5;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v11) )
  {
    LOBYTE(v12) = -5;
    LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v12);
    v33[0] = (__int64)L"mcar";
    v33[1] = 4LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF7u, 4u, (char *)Src);
  }
  LOBYTE(v12) = -4;
  LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v12);
  if ( LODWORD(Src[0]) != -1 )
  {
    v33[0] = (__int64)L"mfr";
    v33[1] = 3LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF7u, 4u, (char *)Src);
  }
  if ( *(_DWORD *)(a1 + 480) != 1 )
  {
    v33[0] = (__int64)L"ren";
    v33[1] = 3LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF6u, 4u, (char *)(a1 + 480));
  }
  if ( *(_BYTE *)(a1 + 484) )
  {
    v33[0] = (__int64)L"ssr";
    v33[1] = 3LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF9u, 1u, (char *)(a1 + 484));
  }
  if ( *(_BYTE *)(a1 + 485) )
  {
    v33[0] = (__int64)L"dme";
    v33[1] = 3LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF9u, 1u, (char *)(a1 + 485));
  }
  if ( *(_BYTE *)(a1 + 486) )
  {
    LOBYTE(Src[0]) = *(_BYTE *)(a1 + 486);
    v33[0] = (__int64)L"mb";
    v33[1] = 2LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF6u, 1u, (char *)Src);
  }
  if ( *(_BYTE *)(a1 + 487) != 10 )
  {
    v33[0] = (__int64)L"mi";
    v33[1] = 2LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF6u, 1u, (char *)(a1 + 487));
  }
  if ( *(_QWORD *)(a1 + 240) )
  {
    v15 = (char *)(a1 + 224);
    if ( *(_QWORD *)(a1 + 248) >= 8uLL )
      v15 = *(char **)v15;
    v33[0] = (__int64)L"pts";
    v33[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v36, (__int64 *)a2, 0, (__int64)a3, (char **)v33, v15);
  }
  if ( *(_QWORD *)(a1 + 272) )
  {
    v16 = (char *)(a1 + 256);
    if ( *(_QWORD *)(a1 + 280) >= 8uLL )
      v16 = *(char **)v16;
    v33[0] = (__int64)L"ptd";
    v33[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v36, (__int64 *)a2, 0, (__int64)a3, (char **)v33, v16);
  }
  if ( *(_WORD *)(a1 + 364) )
  {
    LOWORD(Src[0]) = *(_WORD *)(a1 + 364);
    v33[0] = (__int64)L"ci";
    v33[1] = 2LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF6u, 2u, (char *)Src);
  }
  v17 = a1 + 288;
  if ( *(_QWORD *)(a1 + 288) )
  {
    v33[0] = (__int64)L"fi";
    v33[1] = 2LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v33, 0xF6u, 8u, (char *)(a1 + 288));
  }
  v38[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v40 = 0LL;
  v41 = 10000;
  v42 = 0;
  v18 = 48LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v17,
                        0xFDu,
                        v13,
                        v14)
      + a1
      + 368;
  if ( !Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==((_QWORD *)v18, v38) )
  {
    Src[0] = (__int64)L"cep";
    Src[1] = 3LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char *)Src, 0xFFu, 0, 0LL);
    *(_OWORD *)v34 = *(_OWORD *)std::wstring::operator std::wstring_view(v38, v36);
    *(_OWORD *)Src = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)v18, &v37);
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(Src, v34) )
    {
      v22 = (char *)v18;
      if ( *(_QWORD *)(v18 + 24) >= 8uLL )
        v22 = *(char **)v18;
      Src[0] = (__int64)L"co";
      Src[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(&v37, (__int64 *)a2, 0, (__int64)v33, (char **)Src, v22);
    }
    if ( *(_DWORD *)(v18 + 32) != (_DWORD)v40 )
    {
      Src[0] = (__int64)L"me";
      Src[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)Src, 0xF7u, 4u, (char *)(v18 + 32));
    }
    if ( *(_DWORD *)(v18 + 36) != HIDWORD(v40) )
    {
      Src[0] = (__int64)L"mt";
      Src[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)Src, 0xF6u, 4u, (char *)(v18 + 36));
    }
    if ( *(_DWORD *)(v18 + 40) != v41 )
    {
      Src[0] = (__int64)L"med";
      Src[1] = 3LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)Src, 0xF6u, 4u, (char *)(v18 + 40));
    }
    v19 = v18 + 44;
    if ( *(_BYTE *)(v18 + 44) != (_BYTE)v42 )
    {
      Src[0] = (__int64)L"uc";
      Src[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)Src, 0xF9u, 1u, (char *)(v18 + 44));
    }
    if ( *(_BYTE *)(v18 + 45) != HIBYTE(v42) )
    {
      LOBYTE(Src[0]) = *(_BYTE *)(v18 + 45);
      v34[0] = (__int64)L"ro";
      v34[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)v34, 0xF6u, 1u, (char *)Src);
    }
  }
  v23 = 48LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v19,
                        0xFCu,
                        v20,
                        v21)
      + a1
      + 368;
  if ( !Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==((_QWORD *)v23, v38) )
  {
    v34[0] = (__int64)L"fep";
    v34[1] = 3LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char *)v34, 0xFFu, 0, 0LL);
    *(_OWORD *)v34 = *(_OWORD *)std::wstring::operator std::wstring_view(v38, &v37);
    *(_OWORD *)Src = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)v23, v36);
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(Src, v34) )
    {
      v24 = (char *)v23;
      if ( *(_QWORD *)(v23 + 24) >= 8uLL )
        v24 = *(char **)v23;
      v34[0] = (__int64)L"co";
      v34[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(&v37, (__int64 *)a2, 0, (__int64)v33, (char **)v34, v24);
    }
    if ( *(_DWORD *)(v23 + 32) != (_DWORD)v40 )
    {
      v34[0] = (__int64)L"me";
      v34[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)v34, 0xF7u, 4u, (char *)(v23 + 32));
    }
    if ( *(_DWORD *)(v23 + 36) != HIDWORD(v40) )
    {
      v34[0] = (__int64)L"mt";
      v34[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)v34, 0xF6u, 4u, (char *)(v23 + 36));
    }
    if ( *(_DWORD *)(v23 + 40) != v41 )
    {
      v34[0] = (__int64)L"med";
      v34[1] = 3LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)v34, 0xF6u, 4u, (char *)(v23 + 40));
    }
    if ( *(_BYTE *)(v23 + 44) != (_BYTE)v42 )
    {
      v34[0] = (__int64)L"uc";
      v34[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)v34, 0xF9u, 1u, (char *)(v23 + 44));
    }
    if ( *(_BYTE *)(v23 + 45) != HIBYTE(v42) )
    {
      LOBYTE(Src[0]) = *(_BYTE *)(v23 + 45);
      v34[0] = (__int64)L"ro";
      v34[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)v34, 0xF6u, 1u, (char *)Src);
    }
  }
  if ( *(_WORD *)(a1 + 488) == 43 )
  {
    v34[0] = (__int64)L"ai";
    v34[1] = 2LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char *)v34, 0xFFu, 0, 0LL);
    *(_OWORD *)v34 = *(_OWORD *)&off_180380070;
    *(_OWORD *)Src = *(_OWORD *)(a1 + 488);
    *(_OWORD *)v36 = *(_OWORD *)v33;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (__int64)v36, (char *)Src, v34);
    if ( *(_BYTE *)(a1 + 504) )
    {
      v34[0] = (__int64)L"ae";
      v34[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)v34, 0xF9u, 1u, (char *)(a1 + 504));
    }
    if ( *(_BYTE *)(a1 + 505) )
    {
      v34[0] = (__int64)L"aa";
      v34[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)v34, 0xF9u, 1u, (char *)(a1 + 505));
    }
    if ( *(_WORD *)(a1 + 508) )
    {
      LOWORD(Src[0]) = *(_WORD *)(a1 + 508);
      v34[0] = (__int64)L"ah";
      v34[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)v34, 0xF6u, 2u, (char *)Src);
    }
    if ( *(_DWORD *)(a1 + 512) )
    {
      v34[0] = (__int64)L"bc";
      v34[1] = 2LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)v33, (char *)v34, 0xF6u, 4u, (char *)(a1 + 512));
    }
  }
  if ( *(_BYTE *)(a1 + 520) )
  {
    LOBYTE(Src[0]) = *(_BYTE *)(a1 + 520);
    v34[0] = (__int64)L"sdt";
    v34[1] = 3LL;
    JsonBuilder::AddValue(a2, &v37, 0, (__int64)a3, (char *)v34, 0xF6u, 1u, (char *)Src);
    v34[0] = (__int64)L"sde";
    v34[1] = 3LL;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char *)v34, 0xFEu, 0, 0LL);
    v25 = *(char **)(a1 + 536);
    v26 = *(char **)(a1 + 528);
    if ( v26 != v25 )
    {
      v34[0] = (__int64)&LocaleName;
      v34[1] = 0LL;
      do
      {
        JsonBuilder::AddValue(a2, &v37, 0, (__int64)v36, (char *)v34, 0xF7u, 4u, v26);
        v26 += 4;
      }
      while ( v26 != v25 );
    }
  }
  if ( *(_QWORD *)(a1 + 584) != *(_QWORD *)(a1 + 592) )
  {
    v27 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            &v37,
            (_QWORD *)(a1 + 584));
    *(_OWORD *)v36 = *(_OWORD *)&off_1803712C8;
    *(_OWORD *)v34 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v34, v27, (__int64 *)v36);
  }
  if ( *(_QWORD *)(a1 + 608) != *(_QWORD *)(a1 + 616) )
  {
    v28 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            &v37,
            (_QWORD *)(a1 + 608));
    *(_OWORD *)v36 = *(_OWORD *)&off_180371268;
    *(_OWORD *)v34 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v34, v28, (__int64 *)v36);
  }
  if ( *(_QWORD *)(a1 + 632) != *(_QWORD *)(a1 + 640) )
  {
    v29 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            &v37,
            (_QWORD *)(a1 + 632));
    *(_OWORD *)v36 = *(_OWORD *)&off_180371338;
    *(_OWORD *)v34 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v34, v29, (__int64 *)v36);
  }
  *(_OWORD *)v36 = *(_OWORD *)&off_180371168;
  *(_OWORD *)v34 = *(_OWORD *)(a1 + 568);
  *(_OWORD *)v33 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (__int64)v33, (char *)v34, (__int64 *)v36);
  if ( *(_WORD *)(a1 + 552) == 44 )
  {
    *(_OWORD *)v36 = *(_OWORD *)&off_180371208;
    *(_OWORD *)v34 = *(_OWORD *)(a1 + 552);
    *(_OWORD *)v33 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (__int64)v33, (char *)v34, (__int64 *)v36);
  }
  if ( *(_QWORD *)(a1 + 656) != *(_QWORD *)(a1 + 664) )
  {
    v30 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            &v37,
            (_QWORD *)(a1 + 656));
    *(_OWORD *)v36 = *(_OWORD *)&off_180371198;
    *(_OWORD *)v34 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v34, v30, (__int64 *)v36);
  }
  v31 = 0LL;
  v32 = (_DWORD *)(a1 + 360);
  while ( !v31 )
  {
    if ( *v32 )
    {
      Src[0] = *(unsigned int *)(a1 + 360);
      v34[0] = (__int64)L"sfl";
      v34[1] = 3LL;
      JsonBuilder::AddValue(a2, &v37, 0, (__int64)a3, (char *)v34, 0xF6u, 8u, (char *)Src);
      break;
    }
    v31 = 1LL;
    ++v32;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
}
