/*
 * XREFs of ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802A20EC
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180128C78 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A1E08 (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800017E4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800D2180 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800D8C38 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18028531C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802E36A0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData(__int64 a1, __int64 **a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  const wchar_t *v5; // rax
  const wchar_t *v6; // [rsp+30h] [rbp-59h] BYREF
  size_t v7; // [rsp+38h] [rbp-51h]
  void **v8; // [rsp+40h] [rbp-49h]
  unsigned int v9; // [rsp+48h] [rbp-41h]
  void *v10; // [rsp+50h] [rbp-39h] BYREF
  int v11; // [rsp+58h] [rbp-31h]
  int v12; // [rsp+5Ch] [rbp-2Dh]
  char v13; // [rsp+60h] [rbp-29h]
  void **v14; // [rsp+70h] [rbp-19h] BYREF
  void *lpMem; // [rsp+78h] [rbp-11h] BYREF
  int v16; // [rsp+80h] [rbp-9h]
  int v17; // [rsp+84h] [rbp-5h]
  char v18; // [rsp+88h] [rbp-1h]
  const char *v19; // [rsp+90h] [rbp+7h]
  __int64 v20; // [rsp+98h] [rbp+Fh]
  int v21; // [rsp+A0h] [rbp+17h]
  char v22; // [rsp+A8h] [rbp+1Fh]
  char *v23[4]; // [rsp+B0h] [rbp+27h] BYREF

  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v8 = &v10;
  v9 = 0;
  v6 = (const wchar_t *)&v10;
  LODWORD(v7) = 0;
  Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(
    (unsigned __int64 *)&v10,
    (__int64)&v6,
    *a2);
  lpMem = 0LL;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = "\r\n";
  v20 = 2LL;
  v21 = 2;
  v22 = 0;
  v14 = &UtcJsonRenderer::`vftable';
  JsonInternal::PodVector<char>::reserve((__int64)&lpMem, *((_DWORD *)*v8 + v9 + 2));
  JsonRenderer::Render((JsonRenderer *)&v14);
  std::string::string(v23, v6, v7);
  if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
  {
    v5 = (const wchar_t *)v23;
    if ( v23[3] >= (char *)0x10 )
      v5 = (const wchar_t *)v23[0];
    v6 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v2,
      (int)&unk_1803F8A42,
      v3,
      v4,
      &v6);
  }
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v23);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  JsonInternal::PodVectorBase::Deallocate(v10);
}
