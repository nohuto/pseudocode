/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18012AA40
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x180051210 (-reset@-$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U-$default_delete@UEventProvidedMet.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x18008A1FC (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18008CAD0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     JsonRenderXInt_21_unsigned___int64_ @ 0x1800AE420 (JsonRenderXInt_21_unsigned___int64_.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAIPEA_WAEBU_GUID@@_N@Z @ 0x1800BB5A0 (--$guid_to_string_upper@_W@tlx@@YAIPEA_WAEBU_GUID@@_N@Z.c)
 *     EtwGetTraitFromProviderTraits @ 0x1800C8F60 (EtwGetTraitFromProviderTraits.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1800D5FF0 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?push@?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x1800DC00C (-push@-$stack@USchemaContext@UtcJsonEtwReader@@V-$deque@USchemaContext@UtcJsonEtwReader@@V-$allo.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E6468 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18010FBD8 (-terminate@details@gsl@@YAXXZ.c)
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x180115F60 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, _DWORD *a5, int a6)
{
  Microsoft::Diagnostics::AggregateEventMetadata *v9; // rcx
  _QWORD *v10; // rcx
  __int128 v11; // xmm0
  unsigned __int64 *v12; // r15
  __int64 v13; // rdi
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  __int64 v19; // r8
  __int128 v20; // xmm0
  const struct _EVENT_RECORD *v21; // rdx
  int v22; // ecx
  int v23; // r9d
  char *v24; // rbx
  __int64 v25; // rcx
  const void **v26; // rdx
  size_t v27; // rbx
  unsigned int v28; // esi
  _WORD *v29; // rdi
  __int64 v30; // rdx
  gsl::details *v31; // rcx
  int v32; // r8d
  char v33; // dl
  char v34; // si
  unsigned int v35; // ebx
  __int64 v36; // rax
  void *v37; // rcx
  char *v38; // r13
  __int128 v39; // xmm0
  _OWORD *result; // rax
  char *v41; // [rsp+38h] [rbp-C8h]
  char v42; // [rsp+40h] [rbp-C0h]
  __int64 v43[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44[2]; // [rsp+60h] [rbp-A0h] BYREF
  USHORT Size[8]; // [rsp+70h] [rbp-90h] BYREF
  int v46[4]; // [rsp+80h] [rbp-80h] BYREF
  PVOID Trait[2]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD *v48; // [rsp+A0h] [rbp-60h]
  __int128 v49; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD Src[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v51; // [rsp+D8h] [rbp-28h]
  char v52; // [rsp+DAh] [rbp-26h]
  _BYTE v53[48]; // [rsp+E8h] [rbp-18h] BYREF

  *(_QWORD *)(a1 + 324) = 0LL;
  *(_DWORD *)(a1 + 332) = 0;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_DWORD *)(a1 + 408) = 0;
  *(_DWORD *)(a1 + 320) = a6;
  *(_QWORD *)(a1 + 416) = 0LL;
  v48 = a2;
  *(GUID *)(a1 + 336) = GUID_NULL;
  v9 = *(Microsoft::Diagnostics::AggregateEventMetadata **)(a1 + 440);
  Trait[0] = a5;
  if ( v9 )
    Microsoft::Diagnostics::AggregateEventMetadata::Reset(v9);
  v10 = *(_QWORD **)(a1 + 456);
  if ( v10 )
    v10[1] = *v10;
  memset(v46, 0, sizeof(v46));
  v11 = *(_OWORD *)v46;
  *(_QWORD *)(a1 + 352) = a3;
  *(_OWORD *)(a1 + 360) = v11;
  std::unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>::reset(
    (UtcJsonEtwReader::EventProvidedMetadata **)(a1 + 432),
    0LL);
  v12 = *(unsigned __int64 **)(a1 + 40);
  v43[0] = (__int64)L"a";
  *(_QWORD *)v46 = v12;
  v46[2] = 0;
  v43[1] = 1LL;
  *(_OWORD *)v44 = *(_OWORD *)v46;
  JsonBuilder::AddValue(v12, v46, 0, (__int64)v44, (char *)v43, 0xFFu, 0, 0LL);
  v43[0] = (__int64)L"ext";
  v43[1] = 3LL;
  *(_OWORD *)(a1 + 104) = *(_OWORD *)v46;
  JsonBuilder::AddValue(v12, v44, 0, a1 + 104, (char *)v43, 0xFFu, 0, 0LL);
  v43[0] = (__int64)L"utc";
  v43[1] = 3LL;
  *(_OWORD *)(a1 + 120) = *(_OWORD *)v44;
  JsonBuilder::AddValue(v12, v44, 0, a1 + 120, (char *)v43, 0xFFu, 0, 0LL);
  v43[0] = (__int64)v12;
  v13 = a1 + 136;
  LODWORD(v43[1]) = 0;
  *(_OWORD *)(a1 + 136) = *(_OWORD *)v44;
  v14 = *(_OWORD *)v43;
  v43[0] = (__int64)v12;
  LODWORD(v43[1]) = 0;
  *(_OWORD *)(a1 + 152) = v14;
  v15 = *(_OWORD *)v43;
  v43[0] = (__int64)v12;
  LODWORD(v43[1]) = 0;
  *(_OWORD *)(a1 + 168) = v15;
  v16 = *(_OWORD *)v43;
  v43[0] = (__int64)v12;
  LODWORD(v43[1]) = 0;
  *(_OWORD *)(a1 + 184) = v16;
  v17 = *(_OWORD *)v43;
  v43[0] = (__int64)v12;
  LODWORD(v43[1]) = 0;
  *(_OWORD *)(a1 + 216) = v17;
  v18 = *(_OWORD *)v43;
  v43[0] = (__int64)L"privacy";
  v43[1] = 7LL;
  *(_OWORD *)(a1 + 232) = v18;
  JsonBuilder::AddValue(v12, v44, 0, a1 + 120, (char *)v43, 0xFFu, 0, 0LL);
  LODWORD(v43[1]) = 0;
  v43[0] = (__int64)v12;
  *(_OWORD *)(a1 + 248) = *(_OWORD *)v44;
  *(_QWORD *)&v46[2] = 3LL;
  *(_OWORD *)(a1 + 264) = *(_OWORD *)v43;
  v43[0] = (__int64)Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  v43[1] = 3LL;
  *(_QWORD *)v46 = L"ver";
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    v44,
    (int **)v12,
    v19,
    a1 + 104,
    (char **)v46,
    (char **)v43);
  v43[0] = (__int64)L"metadata";
  v43[1] = 8LL;
  JsonBuilder::AddValue(v12, v44, 0, a1 + 120, (char *)v43, 0xFFu, 0, 0LL);
  v20 = *(_OWORD *)v44;
  v43[0] = *(_QWORD *)(a1 + 40);
  *(_OWORD *)(a1 + 216) = *(_OWORD *)v44;
  LODWORD(v43[1]) = 0;
  Src[0] = v20;
  v51 = 256;
  v52 = 0;
  Src[1] = *(_OWORD *)v43;
  std::stack<UtcJsonEtwReader::SchemaContext>::push((_QWORD *)(a1 + 280), (__int64)Src);
  if ( (unsigned int)TraceLogging::IsTraceLoggingEvent((TraceLogging *)a3, v21) )
  {
    v22 = a5[2];
    v23 = *(_DWORD *)(a4 + 8);
    v43[0] = (__int64)L"name";
    v43[1] = 4LL;
    v24 = (char *)JsonPushBackReserve((unsigned int *)v12, a1 + 104, (char **)v43, v22 + 1 + v23);
    memcpy_0(v24, *(const void **)a4, 2LL * *(_QWORD *)(a4 + 8));
    v25 = *(_QWORD *)(a4 + 8);
    v26 = (const void **)Trait[0];
    *(_WORD *)&v24[2 * v25] = 46;
    memcpy_0(&v24[2 * v25 + 2], *v26, 2LL * (_QWORD)v26[1]);
  }
  else
  {
    Trait[0] = (PVOID)*(unsigned __int16 *)(a3 + 40);
    v27 = (unsigned int)JsonRenderXInt_21_unsigned___int64_(Trait, (unsigned __int64)Src);
    Trait[0] = (PVOID)*(unsigned __int8 *)(a3 + 42);
    v28 = JsonRenderXInt_21_unsigned___int64_(Trait, (unsigned __int64)v53);
    v43[0] = (__int64)L"name";
    v43[1] = 4LL;
    v29 = (_WORD *)JsonPushBackReserve((unsigned int *)v12, a1 + 104, (char **)v43, v28 + v27 + 38);
    tlx::guid_to_string_upper<wchar_t>(v29, (unsigned __int8 *)(a3 + 24));
    v27 *= 2LL;
    v29[36] = 46;
    memcpy_0(v29 + 37, Src, v27);
    *(_WORD *)((char *)v29 + v27 + 74) = 95;
    memcpy_0((char *)v29 + v27 + 76, v53, 2LL * v28);
    v13 = a1 + 136;
  }
  Trait[0] = *(PVOID *)(a1 + 48);
  v43[1] = 4LL;
  v43[0] = (__int64)L"time";
  JsonBuilder::AddValue(v12, v44, 0, a1 + 104, (char *)v43, 0xFAu, 8u, (char *)Trait);
  v32 = a6;
  if ( (a6 & 0x2000000) == 0 )
  {
    if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
    {
      if ( (a6 & 0x4000000) != 0 )
      {
        v43[0] = 16LL;
        v43[1] = a3 + 64;
        if ( a3 == -64 )
        {
LABEL_38:
          gsl::details::terminate(v31, v30);
          JUMPOUT(0x18012B269LL);
        }
        *(_QWORD *)v46 = L"aId";
        *(_QWORD *)&v46[2] = 3LL;
        *(_OWORD *)v44 = *(_OWORD *)v43;
        UtcJsonEtwReader::PushBackPartAHash(a1, v13, (int)v46, (__int128 *)v44);
      }
      else
      {
        v43[0] = (__int64)L"aId";
        v43[1] = 3LL;
        JsonBuilder::AddValue(v12, v44, 0, v13, (char *)v43, 0xFBu, 0x10u, (char *)(a3 + 64));
      }
      v32 = a6;
    }
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v42 = 0;
    if ( *(_WORD *)(a3 + 84) )
    {
      while ( 1 )
      {
        v36 = *(_QWORD *)(a3 + 88);
        v31 = (gsl::details *)(2LL * v35);
        if ( *(_WORD *)(v36 + 16LL * v35 + 2) != 1 )
          break;
        if ( *(_WORD *)(v36 + 16LL * v35 + 6) != 16 )
          goto LABEL_31;
        v30 = *(_QWORD *)(v36 + 16LL * v35 + 8);
        if ( (v32 & 0x4000000) != 0 )
        {
          *(_QWORD *)v46 = 16LL;
          *(_QWORD *)&v46[2] = v30;
          if ( !v30 )
            goto LABEL_38;
          v44[0] = (__int64)L"raId";
          *(_OWORD *)Trait = *(_OWORD *)v46;
          v44[1] = 4LL;
          UtcJsonEtwReader::PushBackPartAHash(a1, v13, (int)v44, (__int128 *)Trait);
        }
        else
        {
          v41 = *(char **)(v36 + 16LL * v35 + 8);
          v43[0] = (__int64)L"raId";
          v43[1] = 4LL;
          JsonBuilder::AddValue(v12, &v49, 0, v13, (char *)v43, 0xFBu, 0x10u, v41);
        }
        v33 = v42;
        v34 = 1;
LABEL_32:
        if ( v33 )
          goto LABEL_35;
LABEL_33:
        if ( ++v35 == *(unsigned __int16 *)(a3 + 84) )
          goto LABEL_35;
        v32 = a6;
      }
      if ( *(_WORD *)(v36 + 16LL * v35 + 2) == 12 )
      {
        v37 = *(void **)(v36 + 16LL * v35 + 8);
        Trait[0] = 0LL;
        Size[0] = 0;
        EtwGetTraitFromProviderTraits(v37, 1u, Trait, Size);
        if ( Trait[0] && Size[0] == 16 )
        {
          v33 = 1;
          v42 = 1;
          *(_OWORD *)(a1 + 336) = *(_OWORD *)Trait[0];
        }
        else
        {
          v33 = v42;
        }
      }
LABEL_31:
      if ( !v34 )
        goto LABEL_33;
      goto LABEL_32;
    }
  }
LABEL_35:
  v38 = (char *)(a3 + 45);
  if ( *v38 )
  {
    v44[0] = (__int64)L"op";
    v44[1] = 2LL;
    JsonBuilder::AddValue(v12, &v49, 0, v13, (char *)v44, 0xF6u, 1u, v38);
  }
  LODWORD(v44[1]) = 0;
  v44[0] = (__int64)v12;
  v43[0] = (__int64)L"data";
  v43[1] = 4LL;
  JsonBuilder::AddValue(v12, v46, 0, (__int64)v44, (char *)v43, 0xFFu, 0, 0LL);
  v39 = *(_OWORD *)v46;
  result = v48;
  *(_OWORD *)(a1 + 200) = *(_OWORD *)v46;
  *result = v39;
  return result;
}
