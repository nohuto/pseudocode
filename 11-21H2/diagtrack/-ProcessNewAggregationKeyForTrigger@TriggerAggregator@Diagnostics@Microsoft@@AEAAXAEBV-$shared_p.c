/*
 * XREFs of ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x1802789D8
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801006AC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U3@U?$_tlgWrapSz@D@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@45AEBU?$_tlgWrapSz@D@@4@Z @ 0x18000CEAC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U3@U-$_tlgWrap.c)
 *     ?pop_front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180031C90 (-pop_front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?push_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@@Z @ 0x180123E34 (-push_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18014F158 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802739B4 (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180278560 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180279170 (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compare@PEAVITr.c)
 *     ?erase@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180279218 (-erase@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // r9
  __int64 *v4; // r15
  _QWORD *v6; // rdi
  char v8; // al
  char result; // al
  unsigned int UniformDistributionRandomIntIn; // eax
  __int64 v11; // r12
  __int64 v12; // rax
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD **v17; // rcx
  _QWORD ***v18; // rdx
  __int64 v19; // rdx
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  unsigned int v22; // eax
  int v23; // edx
  Microsoft::Diagnostics::EventAggregationMode *v24; // rcx
  const wchar_t *v25; // rax
  __int64 v26; // rcx
  int v27; // ebx
  __int64 *FullyQualifiedName; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  __int128 v31; // [rsp+60h] [rbp-59h] BYREF
  __int64 v32; // [rsp+70h] [rbp-49h]
  __int64 v33; // [rsp+78h] [rbp-41h] BYREF
  __int64 v34; // [rsp+80h] [rbp-39h] BYREF
  __int128 v35; // [rsp+88h] [rbp-31h] BYREF
  __int64 v36; // [rsp+98h] [rbp-21h]
  __int64 v37; // [rsp+A0h] [rbp-19h] BYREF
  __int16 v38; // [rsp+A8h] [rbp-11h]
  char v39[88]; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v40; // [rsp+120h] [rbp+67h] BYREF
  int v41; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v42; // [rsp+130h] [rbp+77h] BYREF
  const wchar_t *v43; // [rsp+138h] [rbp+7Fh] BYREF

  v40 = a1;
  v3 = *a2;
  v4 = a3 + 7;
  v6 = a3 + 2;
  if ( a3[9] > (unsigned __int64)*(unsigned int *)(*a2 + 804) )
  {
    v8 = *(_BYTE *)(v3 + 808);
    switch ( v8 )
    {
      case 0:
        if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1803FB270,
            byte_1803ACBEB);
          v3 = *a2;
        }
        v40 = v3;
        return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
                 v4,
                 &v40);
      case 1:
        if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1803FB270,
            byte_1803ACC27);
        v40 = **(_QWORD **)(v6[1] + 8 * (v6[3] & (v6[2] - 1LL)));
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
          v4,
          &v40);
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_front(v6);
        break;
      case 2:
        if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1803FB270,
            byte_1803ACC63);
          v3 = *a2;
        }
        UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                           0,
                                           *(_DWORD *)(v3 + 804));
        if ( UniformDistributionRandomIntIn == *(_DWORD *)(*a2 + 804) )
        {
          v40 = *a2;
          return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
                   v4,
                   &v40);
        }
        v11 = UniformDistributionRandomIntIn;
        if ( v6[4] <= (unsigned __int64)UniformDistributionRandomIntIn )
        {
          std::_Xout_of_range("invalid deque<T> subscript");
          __debugbreak();
        }
        v12 = v6[3];
        *((_QWORD *)&v31 + 1) = 0LL;
        v32 = v12;
        *(_QWORD *)&v31 = *v6;
        v13 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator+(
                (__int64)&v31,
                &v35,
                v11);
        v14 = (_QWORD *)*v13;
        if ( *v13 )
          v14 = (_QWORD *)*v14;
        v40 = **(_QWORD **)(v14[1] + 8 * (v13[2] & (v14[2] - 1LL)));
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
          v4,
          &v40);
        v15 = v6[3];
        *((_QWORD *)&v31 + 1) = 0LL;
        v32 = v15;
        *(_QWORD *)&v31 = *v6;
        v16 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator+(
                (__int64)&v31,
                &v37,
                v11);
        v17 = 0LL;
        v18 = (_QWORD ***)*v16;
        if ( *v16 )
        {
          v17 = *v18;
          if ( *v18 )
            v17 = (_QWORD **)*v17;
        }
        v19 = v16[2];
        v20 = 0LL;
        if ( v17 )
        {
          v20 = *v17;
          if ( *v17 )
            v20 = (_QWORD *)*v20;
        }
        v31 = 0LL;
        if ( v20 )
        {
          v21 = (_QWORD *)*v20;
          if ( v21 )
            *(_QWORD *)&v31 = *v21;
        }
        v32 = v19 + 1;
        v35 = 0LL;
        if ( v17 && *v17 )
          *(_QWORD *)&v35 = **v17;
        v36 = v19;
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::erase(v6, v39, &v35, &v31);
        break;
    }
  }
  v22 = *(_DWORD *)(*a2 + 888);
  v23 = v22 + 1;
  if ( v22 + 1 < v22 )
    v23 = -1;
  *(_DWORD *)(*a2 + 888) = v23;
  result = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::push_back(v6, a2);
  if ( (unsigned int)dword_1803FB270 > 4 )
  {
    result = tlgKeywordOn((__int64)&dword_1803FB270, 1LL);
    if ( result )
    {
      v24 = (Microsoft::Diagnostics::EventAggregationMode *)(*a2 + 808);
      v42 = a3[6];
      v25 = (const wchar_t *)Microsoft::Diagnostics::EventAggregationMode::_to_string(v24);
      v26 = *a2;
      v43 = v25;
      LODWORD(v40) = *(_DWORD *)(v26 + 804);
      v33 = *(_QWORD *)(v26 + 792);
      v41 = *((_DWORD *)a3 + 2);
      v34 = *a3;
      v27 = 2 * *((_DWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v26, &v35) + 2);
      FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v31);
      v38 = v27;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
               *FullyQualifiedName,
               byte_1803ACB31,
               v29,
               v30,
               &v37,
               (__int64)&v34,
               (__int64)&v41,
               (__int64)&v33,
               (__int64)&v40,
               &v43,
               (__int64)&v42);
    }
  }
  return result;
}
