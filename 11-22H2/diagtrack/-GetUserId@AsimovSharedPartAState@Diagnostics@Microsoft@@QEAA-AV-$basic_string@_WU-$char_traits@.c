/*
 * XREFs of ?GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180035FA4
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122A3C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180036260 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180036918 (-GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_str.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetUserId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  void *v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int128 *v15; // rax
  void *v16[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v17; // [rsp+50h] [rbp-29h]
  __int128 v18; // [rsp+60h] [rbp-19h] BYREF
  __int128 v19; // [rsp+70h] [rbp-9h]
  _BYTE v20[32]; // [rsp+80h] [rbp+7h] BYREF

  v7 = *(_QWORD *)(a4 + 8);
  if ( !v7 )
  {
    *(_OWORD *)v16 = *(_OWORD *)a3;
    Microsoft::Diagnostics::AsimovSharedPartAState::GetWindowsAccountHashFromCache(a1, &v18, v16);
    if ( !(_QWORD)v19 )
    {
      if ( (unsigned int)dword_18044F228 > 5
        && (qword_18044F238 & 0x4000000) != 0
        && (qword_18044F240 & 0x4000000) == qword_18044F240 )
      {
        v16[0] = *(void **)a3;
        LOWORD(v16[1]) = 2 * *(_WORD *)(a3 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v11,
          (int)&unk_1803E4591,
          v12,
          v13,
          (__int64 *)v16);
      }
      std::wstring::wstring(v20, L"s:");
      *(_OWORD *)v16 = *(_OWORD *)a3;
      Microsoft::Diagnostics::operator+((_QWORD *)a2, (__int64)v20, (__m128i *)v16);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
      goto LABEL_12;
    }
    if ( (unsigned int)dword_18044F228 <= 5 || (v14 = 0x4000000LL, (qword_18044F238 & 0x4000000) == 0) )
    {
LABEL_11:
      *(_OWORD *)a2 = v18;
      *(_OWORD *)(a2 + 16) = v19;
      *(_QWORD *)&v19 = 0LL;
      *((_QWORD *)&v19 + 1) = 7LL;
      LOWORD(v18) = 0;
LABEL_12:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v18);
      return a2;
    }
LABEL_17:
    if ( (v14 & qword_18044F240) == qword_18044F240 )
    {
      v15 = &v18;
      if ( *((_QWORD *)&v19 + 1) >= 8uLL )
        v15 = (__int128 *)v18;
      v16[0] = v15;
      LOWORD(v16[1]) = 2 * v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v11,
        (int)&unk_1803E44FD,
        v12,
        v13,
        (__int64 *)v16);
    }
    goto LABEL_11;
  }
  if ( (unsigned int)dword_18044F228 > 5
    && (qword_18044F238 & 0x4000000) != 0
    && (qword_18044F240 & 0x4000000) == qword_18044F240 )
  {
    v16[0] = *(void **)a4;
    LOWORD(v7) = 2 * v7;
    LOWORD(v16[1]) = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      a1,
      (int)&unk_1803E4545,
      v7,
      a4,
      (__int64 *)v16);
  }
  *((_QWORD *)&v17 + 1) = 7LL;
  *(_QWORD *)&v17 = 2LL;
  v16[0] = (void *)3801197;
  *(_OWORD *)a2 = *(_OWORD *)v16;
  *(_OWORD *)(a2 + 16) = v17;
  *(_QWORD *)&v17 = 0LL;
  *((_QWORD *)&v17 + 1) = 7LL;
  LOWORD(v16[0]) = 0;
  std::wstring::append((void *)a2, *(void **)a4);
  if ( *((_QWORD *)&v17 + 1) >= 8uLL )
  {
    v8 = 2LL * *((_QWORD *)&v17 + 1) + 2;
    v9 = v16[0];
    if ( v8 >= 0x1000 )
    {
      v8 = 2LL * *((_QWORD *)&v17 + 1) + 41;
      v9 = (void *)*((_QWORD *)v16[0] - 1);
      if ( (unsigned __int64)((char *)v16[0] - (char *)v9 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v8);
        goto LABEL_17;
      }
    }
    operator delete(v9, v8);
  }
  return a2;
}
