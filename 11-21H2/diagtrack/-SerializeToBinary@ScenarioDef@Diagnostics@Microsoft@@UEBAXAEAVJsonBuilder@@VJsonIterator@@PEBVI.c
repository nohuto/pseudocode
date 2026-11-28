/*
 * XREFs of ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800A38A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800A34E8 (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x1800A4894 (--8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z.c)
 *     ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A4934 (-SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@US.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1800A4A38 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1800A950C (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioDef::SerializeToBinary(__int64 a1, char **a2, _OWORD *a3)
{
  char *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  int v16; // r12d
  unsigned __int64 v17; // r14
  char *v18; // rcx
  unsigned __int64 v19; // r8
  __int64 v20; // r14
  char *v21; // rcx
  char *v22; // rcx
  char *v23; // rcx
  char *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  char *v28; // rcx
  char *v29; // r15
  char *v30; // r14
  __int64 v31[2]; // [rsp+48h] [rbp-79h] BYREF
  __int64 v32[2]; // [rsp+58h] [rbp-69h] BYREF
  int v33[4]; // [rsp+78h] [rbp-49h] BYREF
  __int64 Src[2]; // [rsp+88h] [rbp-39h] BYREF
  _QWORD v35[2]; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int64 v36; // [rsp+A8h] [rbp-19h]
  unsigned __int64 v37; // [rsp+B0h] [rbp-11h]
  __int64 v38; // [rsp+B8h] [rbp-9h]
  int v39; // [rsp+C0h] [rbp-1h]
  __int16 v40; // [rsp+C4h] [rbp+3h]

  v32[0] = (__int64)L"sid";
  v32[1] = 3LL;
  JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xFBu, 0x10u, (char *)(a1 + 20));
  if ( *(_QWORD *)(a1 + 88) )
  {
    v21 = (char *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v21 = *(char **)v21;
    v32[0] = (__int64)L"std";
    v32[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v33, (size_t)a2, 0, (__int64)a3, (char **)v32, v21);
  }
  if ( *(_DWORD *)(a1 + 16) )
  {
    v32[0] = (__int64)&LocaleName;
    v32[1] = 0LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF6u, 4u, (char *)(a1 + 16));
  }
  v6 = (char *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v6 = *(char **)v6;
  v32[0] = (__int64)L"sn";
  v32[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v33, (size_t)a2, 0, (__int64)a3, (char **)v32, v6);
  if ( *(_DWORD *)(a1 + 376) != 10000 )
  {
    v32[0] = (__int64)L"mdms";
    v32[1] = 4LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF6u, 4u, (char *)(a1 + 376));
  }
  LOBYTE(v7) = -3;
  LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v7);
  if ( LODWORD(Src[0]) != -1 )
  {
    v32[0] = (__int64)L"mcor";
    v32[1] = 4LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF7u, 4u, (char *)Src);
  }
  LOBYTE(v8) = -5;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v8) )
  {
    LOBYTE(v9) = -5;
    LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v9);
    v32[0] = (__int64)L"mcar";
    v32[1] = 4LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF7u, 4u, (char *)Src);
  }
  LOBYTE(v9) = -4;
  LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v9);
  if ( LODWORD(Src[0]) != -1 )
  {
    v32[0] = (__int64)L"mfr";
    v32[1] = 3LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF7u, 4u, (char *)Src);
  }
  if ( *(_DWORD *)(a1 + 392) != 1 )
  {
    v32[0] = (__int64)L"ren";
    v32[1] = 3LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF6u, 4u, (char *)(a1 + 392));
  }
  if ( *(_BYTE *)(a1 + 396) )
  {
    v32[0] = (__int64)L"ssr";
    v32[1] = 3LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF9u, 1u, (char *)(a1 + 396));
  }
  if ( *(_BYTE *)(a1 + 397) )
  {
    v32[0] = (__int64)L"dme";
    v32[1] = 3LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF9u, 1u, (char *)(a1 + 397));
  }
  if ( *(_BYTE *)(a1 + 398) )
  {
    LOBYTE(Src[0]) = *(_BYTE *)(a1 + 398);
    v32[0] = (__int64)L"mb";
    v32[1] = 2LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF6u, 1u, (char *)Src);
  }
  if ( *(_BYTE *)(a1 + 399) != 10 )
  {
    v32[0] = (__int64)L"mi";
    v32[1] = 2LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF6u, 1u, (char *)(a1 + 399));
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v22 = (char *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v22 = *(char **)v22;
    v32[0] = (__int64)L"pts";
    v32[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v33, (size_t)a2, 0, (__int64)a3, (char **)v32, v22);
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    v23 = (char *)(a1 + 168);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v23 = *(char **)v23;
    v32[0] = (__int64)L"ptd";
    v32[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v33, (size_t)a2, 0, (__int64)a3, (char **)v32, v23);
  }
  if ( *(_WORD *)(a1 + 272) )
  {
    LOWORD(Src[0]) = *(_WORD *)(a1 + 272);
    v32[0] = (__int64)L"ci";
    v32[1] = 2LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF6u, 2u, (char *)Src);
  }
  v11 = a1 + 200;
  if ( *(_QWORD *)(a1 + 200) )
  {
    v32[0] = (__int64)L"fi";
    v32[1] = 2LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v32, 0xF6u, 8u, (char *)(a1 + 200));
  }
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  v38 = 0LL;
  v39 = 10000;
  v40 = 0;
  LOBYTE(v10) = -3;
  v12 = 48LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(v11, v10)
      + a1
      + 280;
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(v12, v35) )
  {
    Src[0] = (__int64)L"cep";
    Src[1] = 3LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)Src, 0xFFu, 0, 0LL);
    v15 = v35;
    if ( v37 >= 8 )
      v15 = (_QWORD *)v35[0];
    v16 = v36;
    v17 = *(_QWORD *)(v12 + 16);
    v18 = (char *)v12;
    if ( *(_QWORD *)(v12 + 24) >= 8uLL )
      v18 = *(char **)v12;
    v19 = *(_QWORD *)(v12 + 16);
    if ( v36 < v17 )
      v19 = v36;
    if ( (unsigned int)_o__wcsnicmp(v18, v15, v19) || (_DWORD)v17 != v16 )
    {
      v24 = (char *)v12;
      if ( *(_QWORD *)(v12 + 24) >= 8uLL )
        v24 = *(char **)v12;
      Src[0] = (__int64)L"co";
      Src[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(v33, (size_t)a2, 0, (__int64)v32, (char **)Src, v24);
    }
    if ( *(_DWORD *)(v12 + 32) != (_DWORD)v38 )
    {
      Src[0] = (__int64)L"me";
      Src[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)Src, 0xF7u, 4u, (char *)(v12 + 32));
    }
    if ( *(_DWORD *)(v12 + 36) != HIDWORD(v38) )
    {
      Src[0] = (__int64)L"mt";
      Src[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)Src, 0xF6u, 4u, (char *)(v12 + 36));
    }
    if ( *(_DWORD *)(v12 + 40) != v39 )
    {
      Src[0] = (__int64)L"med";
      Src[1] = 3LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)Src, 0xF6u, 4u, (char *)(v12 + 40));
    }
    v14 = v12 + 44;
    if ( *(_BYTE *)(v12 + 44) != (_BYTE)v40 )
    {
      Src[0] = (__int64)L"uc";
      Src[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)Src, 0xF9u, 1u, (char *)(v12 + 44));
    }
    if ( *(_BYTE *)(v12 + 45) != HIBYTE(v40) )
    {
      LOBYTE(Src[0]) = *(_BYTE *)(v12 + 45);
      v31[0] = (__int64)L"ro";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)v31, 0xF6u, 1u, (char *)Src);
    }
  }
  LOBYTE(v13) = -4;
  v20 = 48LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(v14, v13)
      + a1
      + 280;
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(v20, v35) )
  {
    v31[0] = (__int64)L"fep";
    v31[1] = 3LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v31, 0xFFu, 0, 0LL);
    v25 = v35;
    if ( v37 >= 8 )
      v25 = (_QWORD *)v35[0];
    v31[0] = (__int64)v25;
    v31[1] = v36;
    v26 = *(_QWORD *)(v20 + 16);
    v27 = v20;
    if ( *(_QWORD *)(v20 + 24) >= 8uLL )
      v27 = *(_QWORD *)v20;
    Src[0] = v27;
    Src[1] = v26;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(Src, v31) )
    {
      v28 = (char *)v20;
      if ( *(_QWORD *)(v20 + 24) >= 8uLL )
        v28 = *(char **)v20;
      v31[0] = (__int64)L"co";
      v31[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(v33, (size_t)a2, 0, (__int64)v32, (char **)v31, v28);
    }
    if ( *(_DWORD *)(v20 + 32) != (_DWORD)v38 )
    {
      v31[0] = (__int64)L"me";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)v31, 0xF7u, 4u, (char *)(v20 + 32));
    }
    if ( *(_DWORD *)(v20 + 36) != HIDWORD(v38) )
    {
      v31[0] = (__int64)L"mt";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)v31, 0xF6u, 4u, (char *)(v20 + 36));
    }
    if ( *(_DWORD *)(v20 + 40) != v39 )
    {
      v31[0] = (__int64)L"med";
      v31[1] = 3LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)v31, 0xF6u, 4u, (char *)(v20 + 40));
    }
    if ( *(_BYTE *)(v20 + 44) != (_BYTE)v40 )
    {
      v31[0] = (__int64)L"uc";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)v31, 0xF9u, 1u, (char *)(v20 + 44));
    }
    if ( *(_BYTE *)(v12 + 45) != HIBYTE(v40) )
    {
      LOBYTE(Src[0]) = *(_BYTE *)(v20 + 45);
      v31[0] = (__int64)L"ro";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)v31, 0xF6u, 1u, (char *)Src);
    }
  }
  if ( *(_WORD *)(a1 + 400) == 43 )
  {
    v31[0] = (__int64)L"ai";
    v31[1] = 2LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v31, 0xFFu, 0, 0LL);
    *(_OWORD *)v31 = *(_OWORD *)&off_1803344E0;
    *(_OWORD *)Src = *(_OWORD *)(a1 + 400);
    *(_OWORD *)v33 = *(_OWORD *)v32;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey((int)a2, (int)v33);
    if ( *(_BYTE *)(a1 + 416) )
    {
      v31[0] = (__int64)L"ae";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)v31, 0xF9u, 1u, (char *)(a1 + 416));
    }
    if ( *(_BYTE *)(a1 + 417) )
    {
      v31[0] = (__int64)L"aa";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)v31, 0xF9u, 1u, (char *)(a1 + 417));
    }
    if ( *(_WORD *)(a1 + 420) )
    {
      LOWORD(Src[0]) = *(_WORD *)(a1 + 420);
      v31[0] = (__int64)L"ah";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)v31, 0xF6u, 2u, (char *)Src);
    }
    if ( *(_DWORD *)(a1 + 424) )
    {
      v31[0] = (__int64)L"bc";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, v33, 0, (__int64)v32, (char **)v31, 0xF6u, 4u, (char *)(a1 + 424));
    }
  }
  if ( *(_BYTE *)(a1 + 432) )
  {
    LOBYTE(Src[0]) = *(_BYTE *)(a1 + 432);
    v31[0] = (__int64)L"sdt";
    v31[1] = 3LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v31, 0xF6u, 1u, (char *)Src);
    v31[0] = (__int64)L"sde";
    v31[1] = 3LL;
    JsonBuilder::AddValue(a2, v33, 0, (__int64)a3, (char **)v31, 0xFEu, 0, 0LL);
    v29 = *(char **)(a1 + 448);
    v30 = *(char **)(a1 + 440);
    if ( v30 != v29 )
    {
      v31[0] = (__int64)&LocaleName;
      v31[1] = 0LL;
      do
      {
        JsonBuilder::AddValue(a2, v32, 0, (__int64)v33, (char **)v31, 0xF7u, 4u, v30);
        v30 += 4;
      }
      while ( v30 != v29 );
    }
  }
  if ( *(_QWORD *)(a1 + 496) != *(_QWORD *)(a1 + 504) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      v32,
      (__int128 **)(a1 + 496));
    *(_OWORD *)v33 = *(_OWORD *)&off_1803342D0;
    *(_OWORD *)v31 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v31);
  }
  if ( *(_QWORD *)(a1 + 520) != *(_QWORD *)(a1 + 528) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      v32,
      (__int128 **)(a1 + 520));
    *(_OWORD *)v33 = *(_OWORD *)&off_180334290;
    *(_OWORD *)v31 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v31);
  }
  if ( *(_QWORD *)(a1 + 544) != *(_QWORD *)(a1 + 552) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      v32,
      (__int128 **)(a1 + 544));
    *(_OWORD *)v33 = *(_OWORD *)&off_1803342F0;
    *(_OWORD *)v31 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v31);
  }
  *(_OWORD *)v33 = *(_OWORD *)&off_1803342A0;
  *(_OWORD *)v31 = *(_OWORD *)(a1 + 480);
  *(_OWORD *)v32 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey((int)a2, (int)v32);
  if ( *(_WORD *)(a1 + 464) == 44 )
  {
    *(_OWORD *)v33 = *(_OWORD *)&off_1803342E0;
    *(_OWORD *)v31 = *(_OWORD *)(a1 + 464);
    *(_OWORD *)v32 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey((int)a2, (int)v32);
  }
  if ( *(_QWORD *)(a1 + 568) != *(_QWORD *)(a1 + 576) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      v32,
      (__int128 **)(a1 + 568));
    *(_OWORD *)v33 = *(_OWORD *)&off_180334300;
    *(_OWORD *)v31 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v31);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
}
