/*
 * XREFs of ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18027B040
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z @ 0x18000544C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801660EC (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?Get@?$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ @ 0x1801C608C (-Get@-$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18027AF9C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18027AF9C.c)
 *     ?LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUDomainDistributionMemoizationData@23@@Z @ 0x18027B3EC (-LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV-$.c)
 *     ?LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUNumericMeanMemoizationData@23@@Z @ 0x18027B4AC (-LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DoCaptureState(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 *v5; // rax
  _QWORD *v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 *v9; // rax
  _QWORD *v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rax
  const char *v13; // r9
  __int128 v14; // [rsp+40h] [rbp-38h]
  __int128 v15; // [rsp+40h] [rbp-38h]
  __int128 v16; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v17[24]; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 *v19; // [rsp+80h] [rbp+8h] BYREF
  double v20; // [rsp+88h] [rbp+10h] BYREF
  double v21; // [rsp+90h] [rbp+18h] BYREF

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AD2CC);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v17,
      (Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 824));
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      v19 = (__int64 *)Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((__int64)this + 488);
      v20 = Microsoft::Diagnostics::DynamicConfig<double>::Get((__int64)this + 248);
      v21 = Microsoft::Diagnostics::DynamicConfig<double>::Get((__int64)this + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v2,
        byte_1803AD308,
        v3,
        v4,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19);
    }
    v5 = (__int64 *)**((_QWORD **)this + 113);
    v19 = v5;
    while ( !*((_BYTE *)v5 + 25) )
    {
      v6 = v5 + 4;
      v7 = v5[6];
      v8 = v6;
      if ( v6[3] >= 8uLL )
        v8 = (_QWORD *)*v6;
      *(_QWORD *)&v14 = v8;
      *((_QWORD *)&v14 + 1) = v7;
      v16 = v14;
      Microsoft::Diagnostics::DifferentialPrivacyManager::LogNumericMeanMemoizationData(v7, &v16, v6 + 4);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&v19);
      v5 = v19;
    }
    v9 = (__int64 *)**((_QWORD **)this + 115);
    v19 = v9;
    while ( !*((_BYTE *)v9 + 25) )
    {
      v10 = v9 + 4;
      v11 = v9[6];
      v12 = v10;
      if ( v10[3] >= 8uLL )
        v12 = (_QWORD *)*v10;
      *(_QWORD *)&v15 = v12;
      *((_QWORD *)&v15 + 1) = v11;
      v16 = v15;
      Microsoft::Diagnostics::DifferentialPrivacyManager::LogDomainDistributionMemoizationData(v11, &v16, v10 + 4);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&v19);
      v9 = v19;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x26E,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\differentialprivacymanager.cpp",
      v13);
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AD398);
}
