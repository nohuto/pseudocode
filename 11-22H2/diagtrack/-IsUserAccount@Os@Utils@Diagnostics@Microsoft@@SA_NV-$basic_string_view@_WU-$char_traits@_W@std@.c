/*
 * XREFs of ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_tlgProvider_t@@@Z @ 0x18009119C
 * Callers:
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180090DD4 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800030A4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180091BC0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800F0358 (--1-$unique_storage@U-$resource_policy@PEAX$$A6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_con.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180146FFC (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::Utils::Os::IsUserAccount(__m128i *a1)
{
  const WCHAR *v2; // rax
  bool v3; // bl
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v14; // rbx
  const wchar_t *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+20h] [rbp-60h]
  const wchar_t *v23; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-48h]
  PSID Sid; // [rsp+40h] [rbp-40h] BYREF
  int v26; // [rsp+48h] [rbp-38h] BYREF
  int v27; // [rsp+4Ch] [rbp-34h] BYREF
  _OWORD v28[2]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  Sid = 0LL;
  v2 = (const WCHAR *)std::wstring::wstring(v28, a1);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const WCHAR **)v2;
  v3 = !ConvertStringSidToSidW(v2, &Sid);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
  if ( !v3 )
  {
    v26 = 0;
    v4 = LsaLookupUserAccountType(Sid, &v26);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Log_NtStatus(retaddr, v5, v6, (const char *)(unsigned int)v4, v22);
    }
    else
    {
      if ( v26 )
      {
        if ( (unsigned int)dword_18044F228 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 0x20000LL) )
        {
          v27 = v11;
          v23 = (const wchar_t *)a1->m128i_i64[0];
          LOWORD(v24) = 2 * a1->m128i_i16[4];
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
            v10,
            (int)&unk_1803EE313,
            v11,
            v12,
            (__int64 *)&v23,
            (__int64)&v27);
        }
        if ( Sid )
          LocalFree(Sid);
        return 1;
      }
      if ( (unsigned int)dword_18044F228 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 0x20000LL) )
      {
        v23 = (const wchar_t *)a1->m128i_i64[0];
        LOWORD(v24) = 2 * a1->m128i_i16[4];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v7,
          (int)&unk_1803EE360,
          v8,
          v9,
          (__int64 *)&v23);
      }
    }
    v14 = a1->m128i_i64[1];
    v15 = (const wchar_t *)a1->m128i_i64[0];
    if ( std::_Traits_find<std::char_traits<wchar_t>>(a1->m128i_i64[0], v14, 0, (unsigned int)L"S-1-5-21-", 9LL)
      || (v23 = L"S-1-5-21-2702878673-795188819-444038987-503",
          v24 = 43LL,
          v28[0] = *a1,
          !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v28, &v23)) )
    {
      if ( std::_Traits_find<std::char_traits<wchar_t>>((_DWORD)v15, v14, 0, (unsigned int)L"S-1-12-1-", 9LL) )
      {
        if ( (unsigned int)dword_18044F228 > 3 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 0x20000LL) )
        {
          v23 = v15;
          LOWORD(v24) = 2 * v14;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v19,
            (int)&unk_1803EE3A2,
            v20,
            v21,
            (__int64 *)&v23);
        }
        if ( Sid )
          LocalFree(Sid);
        return 0;
      }
    }
    if ( (unsigned int)dword_18044F228 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 0x20000LL) )
    {
      v23 = v15;
      LOWORD(v24) = 2 * v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v16,
        (int)&unk_1803EE3E7,
        v17,
        v18,
        (__int64 *)&v23);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Sid);
    return 1;
  }
  if ( Sid )
    LocalFree(Sid);
  return 0;
}
