/*
 * XREFs of ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x18018B390
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180127EDC (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A5A8 (-DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18028795C (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180038C30 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B06BC (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800BFA3C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx
  __int64 v7; // r10
  unsigned __int16 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  void *v11; // rdx
  __int128 v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+20h] BYREF

  v4 = a3;
  if ( (((_DWORD)a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    (__int64)a2,
    a3,
    a4);
  v14[1] = 0LL;
  v14[0] = (__int64)&LocaleName;
  v15 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 304), &v16);
  Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
    (char *)(v7 + 640),
    &v13,
    v4,
    (const char *)&v15,
    v8,
    (__int64)v14);
  if ( (_QWORD)v13 )
  {
    if ( (unsigned int)dword_18044F228 <= 5 || !tlgKeywordOn((__int64)&dword_18044F228, 257LL) )
      goto LABEL_10;
    v11 = &unk_1803E47E8;
  }
  else
  {
    if ( (unsigned int)dword_18044F228 <= 2 || !tlgKeywordOn((__int64)&dword_18044F228, 257LL) )
      goto LABEL_10;
    v11 = &unk_1803E4759;
  }
  v17 = v4;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
    (int)&dword_18044F228,
    (int)v11,
    v9,
    v10,
    (__int64)&v17);
LABEL_10:
  *(_OWORD *)a2 = v13;
  v13 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v13);
  return a2;
}
