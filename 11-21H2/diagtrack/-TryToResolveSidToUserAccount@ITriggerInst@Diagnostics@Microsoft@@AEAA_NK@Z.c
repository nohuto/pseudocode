/*
 * XREFs of ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180045A20
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180040CB0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001350 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@4@Z @ 0x180001544 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001954 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemp.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001A4C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003D860 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800F0078 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F4CE0 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(
        Microsoft::Diagnostics::ITriggerInst *this,
        int a2,
        __int64 a3,
        const char *a4)
{
  int IsSidALoggedInUser; // ebx
  __int64 v6; // r13
  unsigned int v7; // esi
  __int64 v8; // r10
  __int64 v9; // rax
  int v10; // r14d
  unsigned int i; // edi
  int *v12; // r11
  __int64 v13; // r8
  const wchar_t *j; // rdx
  wchar_t v15; // ax
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // esi
  unsigned int k; // r11d
  int *v22; // r10
  __int64 v23; // r8
  const wchar_t *m; // rdx
  wchar_t v25; // ax
  char *v26; // r15
  __int64 v27; // rsi
  unsigned __int16 *v28; // rdi
  int v29; // eax
  __int64 v30; // r11
  _QWORD *n; // r10
  __int64 v32; // rcx
  char *v33; // r9
  unsigned __int16 *v34; // rax
  __int64 v35; // r8
  __int64 v36; // r9
  char *v38; // r9
  unsigned __int16 v39; // dx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int128 *v43; // rax
  char *v44; // rax
  __int64 v45; // rcx
  const WCHAR *v46; // rcx
  BOOL v47; // edi
  __int64 v48; // r8
  __int64 v49; // r9
  LPCWSTR *v50; // rcx
  __int64 v51; // rcx
  LPCWSTR *v52; // rax
  _QWORD *v53; // rax
  char v54[4]; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v55[3]; // [rsp+44h] [rbp-65h] BYREF
  __int128 v56; // [rsp+50h] [rbp-59h] BYREF
  BOOL v57; // [rsp+60h] [rbp-49h] BYREF
  PSID Sid; // [rsp+68h] [rbp-41h] BYREF
  __int128 v59; // [rsp+70h] [rbp-39h] BYREF
  LPCWSTR StringSid[3]; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v61; // [rsp+98h] [rbp-11h]
  __int128 v62; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v63; // [rsp+B0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v55[0] = a2;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AD0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x64,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v6 = xmmword_180404AD0;
  v7 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v8 = *((_QWORD *)this + 1);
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
                goto LABEL_16;
              }
              --v13;
            }
          }
          if ( i == v10 )
            break;
        }
      }
    }
  }
LABEL_16:
  v16 = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    v17 = *((_QWORD *)this + 1);
    v18 = v17 + 4LL * v7;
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
                v16 = k;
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
    {
      v45 = v17 + 4 * v16;
      if ( *(_BYTE *)(v45 + 7) == 0xF5 )
      {
        std::wstring::wstring(
          StringSid,
          v45 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v45 + 4) & 0xFFFFFF) + 15) >> 2),
          (unsigned __int64)*(unsigned int *)(v45 + 8) >> 1);
        *(_BYTE *)(*((_QWORD *)this + 1) + 4 * v16 + 7) = -3;
        Sid = 0LL;
        v46 = (const WCHAR *)StringSid;
        if ( v61 >= 8 )
          v46 = StringSid[0];
        v47 = ConvertStringSidToSidW(v46, &Sid);
        LOBYTE(IsSidALoggedInUser) = 0;
        if ( v47 )
        {
          v50 = StringSid;
          if ( v61 >= 8 )
            v50 = (LPCWSTR *)StringSid[0];
          *(_QWORD *)&v59 = v50;
          *((LPCWSTR *)&v59 + 1) = StringSid[2];
          v56 = v59;
          IsSidALoggedInUser = (unsigned __int8)Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(v6, &v56);
        }
        if ( (unsigned int)dword_1803FB270 > 5 && (qword_1803FB280 & 0x101) != 0 )
        {
          v51 = qword_1803FB288 & 0x101;
          if ( v51 == qword_1803FB288 )
          {
            v54[0] = IsSidALoggedInUser;
            v57 = v47;
            v52 = StringSid;
            if ( v61 >= 8 )
              v52 = (LPCWSTR *)StringSid[0];
            *(_QWORD *)&v59 = v52;
            v53 = (_QWORD *)((char *)this + 288);
            if ( *((_QWORD *)this + 39) >= 8uLL )
              v53 = (_QWORD *)*v53;
            *(_QWORD *)&v56 = v53;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
              v51,
              (int)&unk_1803AB77F,
              v48,
              v49,
              (const WCHAR **)&v56,
              (const WCHAR **)&v59,
              (__int64)&v57,
              (__int64)v54);
          }
        }
        if ( v47 )
        {
          std::wstring::operator=((__int64)this + 288, (__int64)StringSid);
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
  }
  v26 = (char *)this + 288;
  v27 = *((_QWORD *)v26 + 2);
  v28 = (unsigned __int16 *)v26;
  if ( *((_QWORD *)v26 + 3) >= 8uLL )
    v28 = *(unsigned __int16 **)v26;
  v29 = _Mtx_lock((_Mtx_t)(v6 + 8));
  if ( v29 )
  {
    std::_Throw_C_error(v29);
    __debugbreak();
    goto LABEL_71;
  }
  v30 = *(_QWORD *)(v6 + 256);
LABEL_35:
  if ( v30 != *(_QWORD *)(v6 + 264) )
  {
    for ( n = *(_QWORD **)(v30 + 8); ; n += 14 )
    {
      if ( n == *(_QWORD **)(v30 + 16) )
      {
        v30 += 32LL;
        goto LABEL_35;
      }
      v32 = n[3];
      v33 = (char *)(n + 1);
      if ( n[4] >= 8uLL )
        v33 = *(char **)v33;
      if ( v32 == v27 )
      {
        v34 = v28;
        if ( !v32 )
        {
LABEL_42:
          _Mtx_unlock((_Mtx_t)(v6 + 8));
          if ( (unsigned int)dword_1803FB270 > 5
            && (qword_1803FB280 & 0x101) != 0
            && (qword_1803FB288 & 0x101) == qword_1803FB288 )
          {
            if ( *((_QWORD *)v26 + 3) >= 8uLL )
              v26 = *(char **)v26;
            *(_QWORD *)&v56 = v26;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (__int64)&dword_1803FB270,
              byte_1803AB7DE,
              v35,
              v36,
              (const WCHAR **)&v56);
          }
          return 1;
        }
        v38 = (char *)(v33 - (char *)v28);
        while ( 1 )
        {
          v39 = *(_WORD *)&v38[(_QWORD)v34];
          if ( v39 < *v34 || v39 > *v34 )
            break;
          if ( v32 == 1 )
            goto LABEL_42;
          --v32;
          ++v34;
        }
      }
    }
  }
  _Mtx_unlock((_Mtx_t)(v6 + 8));
  IsSidALoggedInUser = v55[0];
  Microsoft::Diagnostics::UserManager::GetUserSidForSession(v6, &v62, v55[0]);
  if ( !(_QWORD)v63 )
  {
    if ( (unsigned int)dword_1803FB270 <= 5 )
    {
LABEL_57:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v62);
      return 0;
    }
LABEL_71:
    if ( (qword_1803FB280 & 0x101) != 0 && (qword_1803FB288 & 0x101) == qword_1803FB288 )
    {
      if ( *((_QWORD *)v26 + 3) >= 8uLL )
        v26 = *(char **)v26;
      *(_QWORD *)&v56 = v26;
      v55[0] = IsSidALoggedInUser;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
        v40,
        (int)&unk_1803AB821,
        v41,
        v42,
        (__int64)v55,
        (const WCHAR **)&v56);
    }
    goto LABEL_57;
  }
  if ( (unsigned int)dword_1803FB270 > 5
    && (qword_1803FB280 & 0x101) != 0
    && (qword_1803FB288 & 0x101) == qword_1803FB288 )
  {
    v43 = &v62;
    if ( *((_QWORD *)&v63 + 1) >= 8uLL )
      v43 = (__int128 *)v62;
    *(_QWORD *)&v56 = v43;
    v44 = v26;
    if ( *((_QWORD *)v26 + 3) >= 8uLL )
      v44 = *(char **)v26;
    *(_QWORD *)&v59 = v44;
    v55[0] = IsSidALoggedInUser;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
      v40,
      (int)&unk_1803AB72F,
      v41,
      v42,
      (__int64)v55,
      (const WCHAR **)&v59,
      (const WCHAR **)&v56);
  }
  if ( v26 != (char *)&v62 )
  {
    std::wstring::_Tidy_deallocate((__int64)v26);
    *(_OWORD *)v26 = v62;
    *((_OWORD *)v26 + 1) = v63;
    *(_QWORD *)&v63 = 0LL;
    *((_QWORD *)&v63 + 1) = 7LL;
    LOWORD(v62) = 0;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v62);
  return 1;
}
