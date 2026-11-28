/*
 * XREFs of ?GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180027AE4
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180027DA0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180027FB4 (-GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_str.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetUserId(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int128 *v14; // rax
  void *v15[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v16; // [rsp+50h] [rbp-29h]
  __int128 v17; // [rsp+60h] [rbp-19h] BYREF
  __int128 v18; // [rsp+70h] [rbp-9h]
  _BYTE v19[32]; // [rsp+80h] [rbp+7h] BYREF

  v7 = *(_QWORD *)(a4 + 8);
  if ( !v7 )
  {
    *(_OWORD *)v15 = *(_OWORD *)a3;
    Microsoft::Diagnostics::AsimovSharedPartAState::GetWindowsAccountHashFromCache(a1, &v17, v15);
    if ( (_QWORD)v18 )
    {
      if ( (unsigned int)dword_1803FB270 > 5
        && (qword_1803FB280 & 0x4000000) != 0
        && (qword_1803FB288 & 0x4000000) == qword_1803FB288 )
      {
        v14 = &v17;
        if ( *((_QWORD *)&v18 + 1) >= 8uLL )
          v14 = (__int128 *)v17;
        v15[0] = v14;
        LOWORD(v15[1]) = 2 * v18;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v10,
          (int)&unk_18039AFDC,
          v11,
          v12,
          (__int64 *)v15);
      }
      *a2 = v17;
      a2[1] = v18;
      *(_QWORD *)&v18 = 0LL;
      *((_QWORD *)&v18 + 1) = 7LL;
      LOWORD(v17) = 0;
      goto LABEL_11;
    }
LABEL_21:
    if ( (unsigned int)dword_1803FB270 > 5
      && (qword_1803FB280 & 0x4000000) != 0
      && (qword_1803FB288 & 0x4000000) == qword_1803FB288 )
    {
      v15[0] = *(void **)a3;
      LOWORD(v15[1]) = 2 * *(_WORD *)(a3 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v10,
        (int)&unk_18039AF9C,
        v11,
        v12,
        (__int64 *)v15);
    }
    std::wstring::wstring(v19, L"s:");
    *(_OWORD *)v15 = *(_OWORD *)a3;
    Microsoft::Diagnostics::operator+(a2);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
LABEL_11:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v17);
    return a2;
  }
  if ( (unsigned int)dword_1803FB270 > 5
    && (qword_1803FB280 & 0x4000000) != 0
    && (qword_1803FB288 & 0x4000000) == qword_1803FB288 )
  {
    v15[0] = *(void **)a4;
    LOWORD(v7) = 2 * v7;
    LOWORD(v15[1]) = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      a1,
      (int)&unk_18039B024,
      v7,
      a4,
      (__int64 *)v15);
  }
  *((_QWORD *)&v16 + 1) = 7LL;
  *(_QWORD *)&v16 = 2LL;
  LODWORD(v15[0]) = 3801197;
  WORD2(v15[0]) = 0;
  *a2 = *(_OWORD *)v15;
  a2[1] = v16;
  *(_QWORD *)&v16 = 0LL;
  *((_QWORD *)&v16 + 1) = 7LL;
  LOWORD(v15[0]) = 0;
  std::wstring::append(a2, *(void **)a4);
  if ( *((_QWORD *)&v16 + 1) >= 8uLL )
  {
    v8 = 2LL * *((_QWORD *)&v16 + 1) + 2;
    v9 = v15[0];
    if ( v8 >= 0x1000 )
    {
      v8 = 2LL * *((_QWORD *)&v16 + 1) + 41;
      v9 = (void *)*((_QWORD *)v15[0] - 1);
      if ( (unsigned __int64)((char *)v15[0] - (char *)v9 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v8);
        goto LABEL_21;
      }
    }
    operator delete(v9, v8);
  }
  return a2;
}
