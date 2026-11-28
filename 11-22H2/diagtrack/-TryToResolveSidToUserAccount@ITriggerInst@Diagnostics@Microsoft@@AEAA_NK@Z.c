/*
 * XREFs of ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180095AD0
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180127EDC (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemp.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@4@Z @ 0x180001100 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001524 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18002BA20 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180096130 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180096A30 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800972C0 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(
        Microsoft::Diagnostics::ITriggerInst *this,
        unsigned int a2,
        __int64 a3,
        const char *a4)
{
  signed __int64 v4; // rbx
  char *v5; // r15
  __int64 v6; // r13
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // r14d
  unsigned int i; // r8d
  int *v12; // rdx
  __int64 v13; // r9
  const wchar_t *j; // rax
  wchar_t v15; // r10
  __int64 v16; // r14
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // esi
  unsigned int k; // edx
  int *v22; // rcx
  __int64 v23; // r8
  const wchar_t *m; // rax
  wchar_t v25; // r10
  void **v26; // rsi
  void **v27; // rdi
  int v28; // eax
  __int64 v29; // r11
  _QWORD *n; // r10
  char *v31; // r9
  char *v32; // rcx
  void **v33; // rax
  int v34; // r8d
  int v35; // r9d
  signed __int64 v37; // r9
  unsigned __int16 v38; // dx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  unsigned __int64 v42; // rdx
  void *v43; // rcx
  void **v44; // rax
  void **v45; // rax
  __int64 v46; // r8
  const WCHAR *v47; // rcx
  BOOL v48; // esi
  __int64 v49; // r8
  __int64 v50; // r9
  char IsSidALoggedInUser; // di
  LPCWSTR *v52; // rcx
  __int64 v53; // rcx
  LPCWSTR *v54; // rax
  _QWORD *v55; // rax
  char v56[4]; // [rsp+40h] [rbp-69h] BYREF
  unsigned int v57; // [rsp+44h] [rbp-65h] BYREF
  BOOL v58; // [rsp+48h] [rbp-61h] BYREF
  __int128 v59; // [rsp+50h] [rbp-59h] BYREF
  PSID Sid; // [rsp+60h] [rbp-49h] BYREF
  __int128 v61; // [rsp+70h] [rbp-39h] BYREF
  LPCWSTR StringSid[3]; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v63; // [rsp+98h] [rbp-11h]
  void *v64[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v65; // [rsp+B0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v57 = a2;
  v4 = (signed __int64)this;
  v5 = 0LL;
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804591E0 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v6 = *((_QWORD *)&xmmword_1804591E0 + 1);
  v7 = 0;
  if ( !*((_DWORD *)this + 6) )
    goto LABEL_31;
  v8 = *((_QWORD *)this + 2);
  if ( *(_BYTE *)(v8 + 7) >= 0xFEu )
  {
    v9 = (2 * (*(_DWORD *)(v8 + 4) & 0xFFFFFFu) + 15) >> 2;
    v10 = *(_DWORD *)(v8 + 8);
    if ( (_DWORD)v9 != v10 )
    {
      for ( i = *(_DWORD *)(v8 + 4 * v9); ; i = *v12 )
      {
        v12 = (int *)(v8 + 4LL * i);
        if ( *((_BYTE *)v12 + 7) != 0xFD && (v12[1] & 0xFFFFFF) == 4LL )
        {
          v13 = 4LL;
          for ( j = L"data"; ; ++j )
          {
            v15 = *(const wchar_t *)((char *)j + (char *)(v12 + 3) - (char *)L"data");
            if ( v15 < *j || v15 > *j )
              break;
            if ( v13 == 1 )
            {
              v7 = i;
              goto LABEL_17;
            }
            --v13;
          }
        }
        if ( i == v10 )
          break;
      }
    }
  }
LABEL_17:
  LODWORD(v16) = 0;
  v17 = *(_QWORD *)(v4 + 16);
  v18 = v8 + 4LL * v7;
  if ( *(_BYTE *)(v18 + 7) >= 0xFEu )
  {
    v19 = v7 + ((2 * (*(_DWORD *)(v18 + 4) & 0xFFFFFFu) + 15) >> 2);
    v20 = *(_DWORD *)(v18 + 8);
    if ( (_DWORD)v19 != v20 )
    {
      for ( k = *(_DWORD *)(v17 + 4 * v19); ; k = *v22 )
      {
        v22 = (int *)(v17 + 4LL * k);
        if ( *((_BYTE *)v22 + 7) != 0xFD && (v22[1] & 0xFFFFFF) == 0xDLL )
        {
          v23 = 13LL;
          for ( m = L"PartA_UserSid"; ; ++m )
          {
            v25 = *(const wchar_t *)((char *)m + (char *)(v22 + 3) - (char *)L"PartA_UserSid");
            if ( v25 < *m || v25 > *m )
              break;
            if ( v23 == 1 )
            {
              LODWORD(v16) = k;
              goto LABEL_30;
            }
            --v23;
          }
        }
        if ( k == v20 )
          break;
      }
    }
  }
LABEL_30:
  if ( (_DWORD)v16 )
    goto LABEL_80;
  while ( 1 )
  {
LABEL_31:
    v26 = (void **)(v4 + 304);
    v27 = (void **)(v4 + 304);
    if ( *(_QWORD *)(v4 + 328) >= 8uLL )
      v27 = (void **)*v26;
    v5 = *(char **)(v4 + 320);
    v28 = _Mtx_lock((_Mtx_t)(v6 + 8));
    if ( v28 )
    {
      std::_Throw_C_error(v28);
      __debugbreak();
LABEL_57:
      if ( (unsigned int)dword_18044F228 > 5
        && (qword_18044F238 & 0x101) != 0
        && (qword_18044F240 & 0x101) == qword_18044F240 )
      {
        if ( (unsigned __int64)v26[3] >= 8 )
          v26 = (void **)*v26;
        *(_QWORD *)&v59 = v26;
        v57 = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
          v39,
          (int)&unk_1803F6302,
          v40,
          v41,
          (__int64)&v57,
          (const WCHAR **)&v59);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
      return 0;
    }
    v29 = *(_QWORD *)(v6 + 256);
    v16 = *(_QWORD *)(v6 + 264);
LABEL_35:
    if ( v29 != v16 )
      break;
    _Mtx_unlock((_Mtx_t)(v6 + 8));
    v4 = v57;
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(v6, v64, v57);
    if ( !(_QWORD)v65 )
      goto LABEL_57;
    if ( (unsigned int)dword_18044F228 > 5
      && (qword_18044F238 & 0x101) != 0
      && (qword_18044F240 & 0x101) == qword_18044F240 )
    {
      v44 = v64;
      if ( *((_QWORD *)&v65 + 1) >= 8uLL )
        v44 = (void **)v64[0];
      *(_QWORD *)&v59 = v44;
      v45 = v26;
      if ( (unsigned __int64)v26[3] >= 8 )
        v45 = (void **)*v26;
      *(_QWORD *)&v61 = v45;
      v57 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        v39,
        (int)&unk_1803F635C,
        v40,
        v41,
        (__int64)&v57,
        (const WCHAR **)&v61,
        (const WCHAR **)&v59);
    }
    if ( v26 != v64 )
    {
      std::wstring::_Tidy_deallocate((__int64)v26);
      *(_OWORD *)v26 = *(_OWORD *)v64;
      *((_OWORD *)v26 + 1) = v65;
      return 1;
    }
    if ( *((_QWORD *)&v65 + 1) < 8uLL )
      return 1;
    v42 = 2LL * *((_QWORD *)&v65 + 1) + 2;
    v43 = v64[0];
    if ( v42 < 0x1000
      || (v42 = 2LL * *((_QWORD *)&v65 + 1) + 41,
          v43 = (void *)*((_QWORD *)v64[0] - 1),
          (unsigned __int64)((char *)v64[0] - (char *)v43 - 8) <= 0x1F) )
    {
      operator delete(v43, v42);
      return 1;
    }
    _o__invalid_parameter_noinfo_noreturn(v43, v42);
    __debugbreak();
LABEL_80:
    v46 = v17 + 4LL * (unsigned int)v16;
    if ( *(_BYTE *)(v46 + 7) == 0xF5 )
    {
      std::wstring::wstring(
        StringSid,
        (const void *)(v46 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v46 + 4) & 0xFFFFFF) + 15) >> 2)),
        (unsigned __int64)*(unsigned int *)(v46 + 8) >> 1);
      if ( !(_DWORD)v16 )
        __int2c();
      *(_BYTE *)(*(_QWORD *)(v4 + 16) + 4LL * (unsigned int)v16 + 7) = -3;
      Sid = v5;
      v47 = (const WCHAR *)StringSid;
      if ( v63 >= 8 )
        v47 = StringSid[0];
      v48 = ConvertStringSidToSidW(v47, &Sid);
      IsSidALoggedInUser = 0;
      if ( v48 )
      {
        v52 = StringSid;
        if ( v63 >= 8 )
          v52 = (LPCWSTR *)StringSid[0];
        *(_QWORD *)&v61 = v52;
        *((LPCWSTR *)&v61 + 1) = StringSid[2];
        v59 = v61;
        IsSidALoggedInUser = Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(v6, &v59);
      }
      if ( (unsigned int)dword_18044F228 > 5 && (qword_18044F238 & 0x101) != 0 )
      {
        v53 = qword_18044F240 & 0x101;
        if ( v53 == qword_18044F240 )
        {
          v56[0] = IsSidALoggedInUser;
          v58 = v48;
          v54 = StringSid;
          if ( v63 >= 8 )
            v54 = (LPCWSTR *)StringSid[0];
          *(_QWORD *)&v61 = v54;
          v55 = (_QWORD *)(v4 + 304);
          if ( *(_QWORD *)(v4 + 328) >= 8uLL )
            v55 = (_QWORD *)*v55;
          *(_QWORD *)&v59 = v55;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            v53,
            (int)&unk_1803F63AC,
            v49,
            v50,
            (const WCHAR **)&v59,
            (const WCHAR **)&v61,
            (__int64)&v58,
            (__int64)v56);
        }
      }
      if ( v48 )
      {
        std::wstring::operator=(v4 + 304, (__int64)StringSid);
        if ( Sid )
          LocalFree(Sid);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)StringSid);
        return IsSidALoggedInUser;
      }
      if ( Sid )
        LocalFree(Sid);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)StringSid);
    }
  }
  for ( n = *(_QWORD **)(v29 + 8); ; n += 14 )
  {
    if ( n == *(_QWORD **)(v29 + 16) )
    {
      v29 += 32LL;
      goto LABEL_35;
    }
    v31 = (char *)(n + 1);
    if ( n[4] >= 8uLL )
      v31 = *(char **)v31;
    v32 = (char *)n[3];
    if ( v32 == v5 )
      break;
LABEL_72:
    ;
  }
  v33 = v27;
  if ( v32 )
  {
    v37 = v31 - (char *)v27;
    while ( 1 )
    {
      v38 = *(_WORD *)((char *)v33 + v37);
      if ( v38 > *(_WORD *)v33 || v38 < *(_WORD *)v33 )
        goto LABEL_72;
      if ( v32 == (char *)1 )
        break;
      --v32;
      v33 = (void **)((char *)v33 + 2);
    }
  }
  _Mtx_unlock((_Mtx_t)(v6 + 8));
  if ( (unsigned int)dword_18044F228 > 5
    && (qword_18044F238 & 0x101) != 0
    && (qword_18044F240 & 0x101) == qword_18044F240 )
  {
    if ( *(_QWORD *)(v4 + 328) >= 8uLL )
      v26 = (void **)*v26;
    *(_QWORD *)&v59 = v26;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (unsigned int)&dword_18044F228,
      (unsigned int)&unk_1803F640B,
      v34,
      v35,
      (__int64)&v59);
  }
  return 1;
}
