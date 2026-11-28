/*
 * XREFs of ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x1800B0FC4
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD120 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE110 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1800B139C (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ??$make_unique@VProvider@tld@@PEB_WAEBU_GUID@@PEAU3@$0A@@std@@YA?AV?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@0@$$QEAPEB_WAEBU_GUID@@$$QEAPEAU2@@Z @ 0x18025E410 (--$make_unique@VProvider@tld@@PEB_WAEBU_GUID@@PEAU3@$0A@@std@@YA-AV-$unique_ptr@VProvider@tld@@U.c)
 * Callees:
 *     ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEB_W@Z @ 0x1800B11A0 (--$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEB_W@Z.c)
 *     ?RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z @ 0x1800B1308 (-RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z.c)
 *     ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x18018E418 (-InitFail@Provider@tld@@AEAAXJ@Z.c)
 *     ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18025E728 (-AddTrait@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBX.c)
 */

void __fastcall tld::Provider::Init<wchar_t>(tld::Provider *this, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  _BYTE *v6; // rsi
  unsigned int v7; // ecx
  _BYTE *v8; // rax
  _BYTE *v9; // rdx
  unsigned int v10; // r15d
  HANDLE ProcessHeap; // rax
  _BYTE *v12; // rax
  _BYTE *v13; // rcx
  unsigned int v14; // edx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
  const unsigned __int8 *v18; // r9
  _BYTE *v19; // rax
  unsigned int v20; // ecx
  int v21; // eax
  int v22; // edx
  void *v23; // [rsp+28h] [rbp-18h]
  _BYTE *v24; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-8h]
  SIZE_T dwBytes; // [rsp+3Ch] [rbp-4h]
  _QWORD *v27; // [rsp+70h] [rbp+30h] BYREF

  LODWORD(dwBytes) = 2;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v24 = 0LL;
  v25 = 0;
  v27 = &v24;
  tld::PushBackAsUtf8<tld::ByteArrayWrapper>(&v24);
  if ( a3 )
    tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&v27, v5, a3);
  v6 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  v7 = dwBytes;
  v8 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  if ( v25 )
    v8 = v24;
  *v8 = dwBytes;
  if ( v25 <= 1 )
    v9 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  else
    v9 = v24 + 1;
  *v9 = BYTE1(v7);
  if ( v7 >= 0x8000 )
  {
    v22 = -2147024809;
  }
  else
  {
    v10 = dwBytes;
    ProcessHeap = GetProcessHeap();
    v12 = HeapAlloc(ProcessHeap, 0, v10);
    v13 = v12;
    if ( v12 )
    {
      *((_QWORD *)this + 4) = v12;
      v14 = v10;
      v24 = v12;
      v15 = 0;
      v25 = v10;
      LODWORD(dwBytes) = 0;
      if ( v10 )
      {
        *v13 = 0;
        v15 = dwBytes;
        v14 = v25;
        v13 = v24;
      }
      v16 = (unsigned int)(v15 + 1);
      LODWORD(dwBytes) = v16;
      if ( (unsigned int)v16 < v14 )
      {
        v13[v16] = 0;
        LODWORD(v16) = dwBytes;
      }
      LODWORD(dwBytes) = v16 + 1;
      tld::PushBackAsUtf8<tld::ByteArrayWrapper>(&v24);
      if ( a3 )
        tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&v27, v17, a3);
      v19 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
      v20 = dwBytes;
      if ( v25 )
        v19 = v24;
      *v19 = dwBytes;
      if ( v25 > 1 )
        v6 = v24 + 1;
      *v6 = BYTE1(v20);
      if ( v10 < (unsigned int)dwBytes || v20 >= 0x8000 )
      {
        v22 = -2147483636;
      }
      else
      {
        v21 = tld::RegisterProvider(
                (tld::Provider *)((char *)this + 24),
                (unsigned __int64 *)this + 7,
                *((const struct _GUID **)this + 4),
                v18,
                (void (*)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))this,
                v23);
        if ( v21 >= 0 )
          return;
        v22 = v21;
      }
    }
    else
    {
      v22 = -2147024882;
    }
  }
  tld::Provider::InitFail(this, v22);
}
