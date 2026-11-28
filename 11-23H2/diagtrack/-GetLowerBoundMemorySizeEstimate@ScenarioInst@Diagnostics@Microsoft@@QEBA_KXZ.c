/*
 * XREFs of ?GetLowerBoundMemorySizeEstimate@ScenarioInst@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180230B44
 * Callers:
 *     ?GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIScenarioDef@23@@Z @ 0x1802322E8 (-GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIS.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180002874 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetLowerBoundMemorySizeEstimate@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18022D5E4 (-GetLowerBoundMemorySizeEstimate@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::ScenarioInst::GetLowerBoundMemorySizeEstimate(
        Microsoft::Diagnostics::ScenarioStateModelInst **this)
{
  __int64 v2; // r10
  __int64 *v3; // rdx
  Microsoft::Diagnostics::ScenarioStateModelInst *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 *v7; // rbx
  Microsoft::Diagnostics::ScenarioStateModelInst *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 *v13; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::Diagnostics::ScenarioStateModelInst **v14; // [rsp+48h] [rbp+10h] BYREF

  v2 = Microsoft::Diagnostics::ScenarioStateModelInst::GetLowerBoundMemorySizeEstimate(this[6]) + 192;
  v3 = *(__int64 **)this[10];
  v13 = v3;
  while ( !*((_BYTE *)v3 + 25) )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v13);
    v3 = v13;
  }
  v4 = this[17];
  v5 = v2 + 2LL * (_QWORD)this[16];
  while ( v4 != this[18] )
  {
    v6 = *((_QWORD *)v4 + 3);
    v4 = (Microsoft::Diagnostics::ScenarioStateModelInst *)((char *)v4 + 32);
    v5 += 2 * v6;
  }
  v7 = (__int64 *)(((this[22] - this[20]) & 0xFFFFFFFFFFFFFFF0uLL) + v5);
  v8 = this[23];
  if ( v8 )
    v7 = (__int64 *)((char *)v7 + 4 * *((unsigned int *)v8 + 2));
  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 2LL) )
  {
    v13 = v7;
    v14 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v9,
      (int)&unk_1803EC6C9,
      v10,
      v11,
      (__int64)&v14,
      (__int64)&v13);
  }
  return v7;
}
