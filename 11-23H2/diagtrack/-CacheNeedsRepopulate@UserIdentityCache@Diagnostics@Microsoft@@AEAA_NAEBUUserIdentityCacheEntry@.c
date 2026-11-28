/*
 * XREFs of ?CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@23@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@Z @ 0x1800393C0
 * Callers:
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180038C30 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004380 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800E2294 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

char __fastcall Microsoft::Diagnostics::UserIdentityCache::CacheNeedsRepopulate(__int64 a1, __int64 a2, _QWORD *a3)
{
  std::_Ref_count_base *v5; // rcx
  __int64 v7; // rcx
  __int64 v8; // r10
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  int v11; // edx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdx
  std::_Ref_count_base *v15; // rcx
  _QWORD *v17; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v19; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = (std::_Ref_count_base *)a3[1];
  a3[1] = 0LL;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  if ( *(_BYTE *)(a1 + 112) )
  {
    if ( (unsigned int)dword_18044C298 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_18044C298,
        &unk_1803EA2F3);
    return 1;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v7 = *(_QWORD *)(a2 + 32);
  v8 = *(unsigned __int8 *)(a2 + 40);
  v9 = (__int64)SystemTimeAsFileTime;
  v10 = v7 + Microsoft::Diagnostics::UserIdentityCache::k_backOffFiletimeValues[v8];
  if ( !v7 )
  {
    if ( (unsigned int)dword_18044C298 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_18044C298,
        &unk_1803EA33D);
    return 1;
  }
  v11 = *(_DWORD *)(a2 + 24);
  if ( v11 == -2147221164 )
  {
    if ( (unsigned int)dword_18044C298 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_18044C298,
        &unk_1803EA14C);
    return 0;
  }
  if ( v11 < 0 )
  {
    if ( *(_QWORD *)&SystemTimeAsFileTime >= v10 )
    {
      if ( (unsigned int)dword_18044C298 > 5
        && (qword_18044C2A8 & 0x101) != 0
        && (qword_18044C2B0 & 0x101) == qword_18044C2B0 )
      {
        LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = *(_BYTE *)(a2 + 40);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
          v7,
          (unsigned int)&unk_1803EA225,
          v9,
          v10,
          (__int64)&SystemTimeAsFileTime);
      }
      return 1;
    }
    if ( (unsigned int)dword_18044C298 > 5
      && (qword_18044C2A8 & 0x101) != 0
      && (qword_18044C2B0 & 0x101) == qword_18044C2B0 )
    {
      LODWORD(v19) = *(_DWORD *)(a2 + 24);
      LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v7,
        (int)&unk_1803EA1A5,
        v9,
        v10,
        (__int64)&v19,
        (__int64)&SystemTimeAsFileTime);
    }
    return 0;
  }
  if ( *(_BYTE *)(a2 + 16) && ((v12 = *(_DWORD *)(a2 + 20)) == 0 || v12 == 3)
    || *(_QWORD *)&SystemTimeAsFileTime < v7 + Microsoft::Diagnostics::UserIdentityCache::k_userTicketExpirationFiletime )
  {
    if ( (unsigned int)dword_18044C298 > 5
      && (qword_18044C2A8 & 0x101) != 0
      && (qword_18044C2B0 & 0x101) == qword_18044C2B0 )
    {
      v17 = *(_QWORD **)a2;
      if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL) >= 8uLL )
        v17 = (_QWORD *)*v17;
      v19 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (unsigned int)&dword_18044C298,
        (unsigned int)&unk_1803EA285,
        SystemTimeAsFileTime.dwLowDateTime,
        v10,
        (__int64)&v19);
    }
    v13 = *(_QWORD *)(a2 + 8);
    if ( v13 )
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    v14 = *(_QWORD *)(a2 + 8);
    *a3 = *(_QWORD *)a2;
    v15 = (std::_Ref_count_base *)a3[1];
    a3[1] = v14;
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    return 0;
  }
  if ( (unsigned int)dword_18044C298 > 5
    && (qword_18044C2A8 & 0x101) != 0
    && (qword_18044C2B0 & 0x101) == qword_18044C2B0 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      &dword_18044C298,
      &unk_1803EA0FA);
  }
  return 1;
}
