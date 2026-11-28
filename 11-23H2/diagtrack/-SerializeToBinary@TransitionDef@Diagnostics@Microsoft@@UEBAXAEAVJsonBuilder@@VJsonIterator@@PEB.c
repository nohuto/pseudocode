/*
 * XREFs of ?SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802522C0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180077D7C (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::TransitionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  char *v5; // rcx
  __int64 v7; // r15
  __int64 v8; // r14
  __int16 *v9; // r15
  char *v10; // r14
  __int64 v11; // r15
  __int64 v12; // r14
  unsigned __int8 result; // al
  __int64 v14; // [rsp+48h] [rbp-59h] BYREF
  __int64 v15; // [rsp+50h] [rbp-51h]
  __int64 v16[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v17[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v18; // [rsp+78h] [rbp-29h] BYREF
  __int64 v19; // [rsp+80h] [rbp-21h]
  __int64 v20; // [rsp+88h] [rbp-19h] BYREF
  __int64 v21; // [rsp+90h] [rbp-11h]
  __int128 v22; // [rsp+98h] [rbp-9h] BYREF
  __int128 v23; // [rsp+A8h] [rbp+7h] BYREF
  __int128 v24; // [rsp+B8h] [rbp+17h] BYREF
  __int128 v25; // [rsp+C8h] [rbp+27h] BYREF
  __int16 Src; // [rsp+108h] [rbp+67h] BYREF

  v5 = (char *)(a1 + 16);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(char **)v5;
  v16[0] = (__int64)L"tn";
  v16[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v22, a2, 0, a3, (char **)v16, v5);
  v16[0] = (__int64)L"e";
  v16[1] = 1LL;
  JsonBuilder::AddValue((unsigned __int64 *)a2, v17, 0, a3, (char *)v16, 0xFFu, 0, 0LL);
  Src = *(_WORD *)(a1 + 56);
  v16[0] = (__int64)L"ty";
  v16[1] = 2LL;
  JsonBuilder::AddValue((unsigned __int64 *)a2, &v22, 0, (__int64)v17, (char *)v16, 0xF6u, 2u, (char *)&Src);
  v16[0] = (__int64)L"h";
  v16[1] = 1LL;
  JsonBuilder::AddValue((unsigned __int64 *)a2, &v22, 0, (__int64)v17, (char *)v16, 0xF6u, 8u, (char *)(a1 + 64));
  if ( *(_QWORD *)(a1 + 72) != *(_QWORD *)(a1 + 80) )
  {
    v17[0] = (__int64)L"fs";
    v17[1] = 2LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, &v22, 0, a3, (char *)v17, 0xFEu, 0, 0LL);
    v7 = *(_QWORD *)(a1 + 80);
    v8 = *(_QWORD *)(a1 + 72);
    if ( v8 != v7 )
    {
      v17[1] = 0LL;
      v17[0] = (__int64)&LocaleName;
      v19 = 3LL;
      v21 = 2LL;
      v15 = 1LL;
      do
      {
        JsonBuilder::AddValue((unsigned __int64 *)a2, v16, 0, (__int64)&v22, (char *)v17, 0xFFu, 0, 0LL);
        v18 = (__int64)L"str";
        JsonBuilder::AddValue((unsigned __int64 *)a2, &v25, 0, (__int64)v16, (char *)&v18, 0xF9u, 1u, (char *)v8);
        Src = *(_WORD *)(v8 + 8);
        v20 = (__int64)L"ty";
        JsonBuilder::AddValue((unsigned __int64 *)a2, &v24, 0, (__int64)v16, (char *)&v20, 0xF6u, 2u, (char *)&Src);
        v14 = (__int64)L"h";
        JsonBuilder::AddValue((unsigned __int64 *)a2, &v23, 0, (__int64)v16, (char *)&v14, 0xF6u, 8u, (char *)(v8 + 16));
        v8 += 24LL;
      }
      while ( v8 != v7 );
    }
  }
  if ( *(_QWORD *)(a1 + 96) != *(_QWORD *)(a1 + 104) )
  {
    v14 = (__int64)L"te";
    v15 = 2LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, &v22, 0, a3, (char *)&v14, 0xFEu, 0, 0LL);
    v9 = *(__int16 **)(a1 + 104);
    v10 = *(char **)(a1 + 96);
    if ( v10 != (char *)v9 )
    {
      v15 = 0LL;
      v14 = (__int64)&LocaleName;
      v21 = 2LL;
      v19 = 1LL;
      do
      {
        JsonBuilder::AddValue((unsigned __int64 *)a2, v17, 0, (__int64)&v22, (char *)&v14, 0xFFu, 0, 0LL);
        Src = *(_WORD *)v10;
        v20 = (__int64)L"ty";
        JsonBuilder::AddValue((unsigned __int64 *)a2, &v23, 0, (__int64)v17, (char *)&v20, 0xF6u, 2u, (char *)&Src);
        v18 = (__int64)L"h";
        JsonBuilder::AddValue((unsigned __int64 *)a2, &v24, 0, (__int64)v17, (char *)&v18, 0xF6u, 8u, v10 + 8);
        v10 += 16;
      }
      while ( v10 != (char *)v9 );
    }
  }
  if ( *(_BYTE *)(a1 + 120) != 0xFD )
  {
    v14 = (__int64)L"ta";
    v15 = 2LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, &v23, 0, a3, (char *)&v14, 0xF6u, 1u, (char *)(a1 + 120));
  }
  if ( *(_QWORD *)(a1 + 128) != *(_QWORD *)(a1 + 136) )
  {
    v14 = (__int64)L"tf";
    v15 = 2LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, &v22, 0, a3, (char *)&v14, 0xFEu, 0, 0LL);
    v11 = *(_QWORD *)(a1 + 136);
    v12 = *(_QWORD *)(a1 + 128);
    if ( v12 != v11 )
    {
      v15 = 0LL;
      v14 = (__int64)&LocaleName;
      v21 = 2LL;
      v19 = 2LL;
      do
      {
        JsonBuilder::AddValue((unsigned __int64 *)a2, v16, 0, (__int64)&v22, (char *)&v14, 0xFFu, 0, 0LL);
        *(_OWORD *)v17 = *(_OWORD *)v16;
        Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(
          (unsigned __int64 *)a2,
          (__int64)v17,
          (__int64 *)v12);
        v20 = (__int64)L"bi";
        JsonBuilder::AddValue(
          (unsigned __int64 *)a2,
          &v23,
          0,
          (__int64)v16,
          (char *)&v20,
          0xF6u,
          1u,
          (char *)(v12 + 24));
        LOBYTE(Src) = *(_BYTE *)(v12 + 25);
        v18 = (__int64)L"cr";
        JsonBuilder::AddValue((unsigned __int64 *)a2, &v24, 0, (__int64)v16, (char *)&v18, 0xF6u, 1u, (char *)&Src);
        v12 += 32LL;
      }
      while ( v12 != v11 );
    }
  }
  if ( *(_BYTE *)(a1 + 152) != 1 )
  {
    v14 = (__int64)L"ut";
    v15 = 2LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, &v23, 0, a3, (char *)&v14, 0xF9u, 1u, (char *)(a1 + 152));
  }
  result = *(_BYTE *)(a1 + 153);
  if ( result )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 153);
    v14 = (__int64)L"src";
    v15 = 3LL;
    return (unsigned __int8)JsonBuilder::AddValue(
                              (unsigned __int64 *)a2,
                              &v23,
                              0,
                              a3,
                              (char *)&v14,
                              0xF6u,
                              1u,
                              (char *)&Src);
  }
  return result;
}
