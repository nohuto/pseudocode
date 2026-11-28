/*
 * XREFs of _lambda_6865f70648c549e34a218fd94ca937ce_::operator() @ 0x18027FAA4
 * Callers:
 *     wil::details::lambda_call__lambda_6865f70648c549e34a218fd94ca937ce___::_lambda_call__lambda_6865f70648c549e34a218fd94ca937ce___ @ 0x18027F904 (wil--details--lambda_call__lambda_6865f70648c549e34a218fd94ca937ce___--_lambda_call__lambda_6865.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1802831E4 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180005738 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800701E0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

char __fastcall lambda_6865f70648c549e34a218fd94ca937ce_::operator()(__int64 *a1)
{
  char result; // al
  __int64 v3; // r8
  _QWORD *v4; // rax
  int v5; // ebx
  __int64 *FullyQualifiedName; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int16 v10; // [rsp+48h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int64 v13; // [rsp+80h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+88h] [rbp+18h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  SpookyHash::Final((SpookyHash *)a1[1], &v13, &v14);
  result = v13;
  **(_QWORD **)(*a1 + 832) = v13;
  if ( (unsigned int)dword_18044F228 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_18044F228, 1LL);
    if ( result )
    {
      v4 = (_QWORD *)a1[2];
      v13 = **(_QWORD **)(v3 + 832);
      v14 = (__int64)(v4[1] - *v4) >> 5;
      v5 = 2 * *((_DWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v3, &v11) + 2);
      FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a1, &v12);
      v10 = v5;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
               *FullyQualifiedName,
               (int)&unk_1803F6199,
               v7,
               v8,
               &v9,
               (__int64)&v14,
               (__int64)&v13);
    }
  }
  return result;
}
