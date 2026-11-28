/*
 * XREFs of ?HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1802813A0
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x180286574 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180005214 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180027D30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18008CF80 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_W@Z @ 0x1800C09C0 (--$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEAY0.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1800D2118 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::HandlePrivacyTagging(
        Microsoft::Diagnostics::ITriggerInst *this,
        __int64 a2)
{
  unsigned __int64 *v2; // rbx
  __int64 v4; // rdi
  int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // r10
  char *p_Src; // rax
  __int64 v9; // r10
  int v10; // ebx
  __int64 *FullyQualifiedName; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14[4]; // [rsp+40h] [rbp-40h] BYREF
  int v15[4]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 Src; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+38h] BYREF

  v19 = a2;
  v2 = (unsigned __int64 *)((char *)this + 16);
  *(_QWORD *)v14 = (char *)this + 16;
  v4 = a2;
  *(_QWORD *)v15 = L"a";
  *(_QWORD *)&v15[2] = 1LL;
  v14[2] = JsonBuilder::Find<wchar_t [4]>((__int64 *)this + 2, 0, (__m128i *)v15);
  *(_OWORD *)v17 = *(_OWORD *)v14;
  if ( v14[2] )
  {
    v6 = (unsigned int)(v5 + 8);
    *(_QWORD *)v15 = L"metadata";
    *(_QWORD *)&v15[2] = v6;
    JsonBuilder::find<>((__int64)v2, (__m128i *)v14, (__int64)v17, (__m128i *)v15);
    if ( v14[2] )
    {
      v16[1] = v6;
      v16[0] = (__int64)L"privTags";
      JsonBuilder::find<>((__int64)v2, (__m128i *)v15, (__int64)v14, (__m128i *)v16);
      if ( v15[2] )
      {
        JsonImplementType<unsigned __int64>::GetUnchecked(**(_QWORD **)v15 + 4LL * (unsigned int)v15[2]);
        *(_OWORD *)v16 = *(_OWORD *)v15;
        JsonBuilder::erase(v2, v15, (__int64)v16);
        v16[0] = (__int64)L"privTags";
        Src = v4 | v7;
        v16[1] = v6;
        JsonBuilder::AddValue(v2, v15, 0, (__int64)v14, (char *)v16, 0xF6u, v6, (char *)&Src);
      }
      else
      {
        v16[0] = (__int64)L"privTags";
        v16[1] = v6;
        JsonBuilder::AddValue(v2, v15, 0, (__int64)v14, (char *)v16, 0xF6u, v6, (char *)&v19);
        v4 = v19;
      }
    }
    v16[1] = 7LL;
    v16[0] = (__int64)L"privacy";
    JsonBuilder::find<>((__int64)v2, (__m128i *)v14, (__int64)v17, (__m128i *)v16);
    if ( v14[2] )
    {
      v17[1] = v6;
      v17[0] = (__int64)L"dataType";
      JsonBuilder::find<>((__int64)v2, (__m128i *)v15, (__int64)v14, (__m128i *)v17);
      if ( v15[2] )
      {
        JsonImplementType<unsigned __int64>::GetUnchecked(**(_QWORD **)v15 + 4LL * (unsigned int)v15[2]);
        *(_OWORD *)v17 = *(_OWORD *)v15;
        JsonBuilder::erase(v2, v16, (__int64)v17);
        p_Src = (char *)&Src;
        Src = v4 | v9;
      }
      else
      {
        p_Src = (char *)&v19;
      }
      v17[1] = v6;
      v17[0] = (__int64)L"dataType";
      JsonBuilder::AddValue(v2, v16, 0, (__int64)v14, (char *)v17, 0xF6u, v6, p_Src);
    }
  }
  else if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 1LL) )
  {
    Src = v4;
    v10 = 2 * *((_DWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, v16) + 2);
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, v15);
    LOWORD(v17[1]) = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
      *FullyQualifiedName,
      (int)&unk_1803F5ED4,
      v12,
      v13,
      v17,
      (__int64)&Src);
  }
}
