/*
 * XREFs of ?Initialize@CPenSession@@UEAAHXZ @ 0x180034430
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001100 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000149C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180002B00 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     _tlgKeywordOn @ 0x18000EEB0 (_tlgKeywordOn.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18000FD10 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000FF20 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x180010B00 (-GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z.c)
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x180016404 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x1800169AC (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180016B74 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     WPP_SF_sd @ 0x180030CB8 (WPP_SF_sd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CPenSession::Initialize(CPenSession *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  const unsigned __int16 *v7; // rdx
  signed int LogonSessionSid; // esi
  const unsigned __int16 *v9; // rdx
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rbx
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rdi
  __int64 v14; // r8
  HANDLE EventInSession; // rax
  signed int LastError; // eax
  const unsigned __int16 *v17; // rdx
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rax
  __int64 v20; // r8
  HANDLE v21; // rax
  signed int v22; // eax
  const unsigned __int16 *v23; // rdx
  unsigned __int16 *v24; // rax
  __int64 v25; // r8
  HANDLE v26; // rax
  signed int v27; // eax
  const unsigned __int16 *v28; // rdx
  unsigned __int16 *v29; // rax
  unsigned __int16 *v30; // rax
  __int64 v31; // r8
  HANDLE v32; // rax
  signed int v33; // eax
  const unsigned __int16 *v34; // rdx
  unsigned __int16 *v35; // rax
  unsigned __int16 *v36; // rax
  __int64 v37; // r8
  HANDLE v38; // rax
  signed int v39; // eax
  const unsigned __int16 *v40; // rdx
  unsigned __int16 *v41; // rax
  unsigned __int16 *v42; // rax
  __int64 v43; // r8
  HANDLE v44; // rax
  signed int v45; // eax
  const unsigned __int16 *v46; // rdx
  unsigned __int16 *v47; // rax
  unsigned __int16 *v48; // rax
  __int64 v49; // r8
  HANDLE v50; // rax
  signed int v51; // eax
  int v52; // [rsp+20h] [rbp-38h]
  WCHAR *v53; // [rsp+38h] [rbp-20h] BYREF
  __int64 v54; // [rsp+40h] [rbp-18h]
  __int16 v55; // [rsp+48h] [rbp-10h]
  HLOCAL hMem; // [rsp+A0h] [rbp+48h] BYREF
  HLOCAL v57; // [rsp+A8h] [rbp+50h] BYREF
  HANDLE phToken; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int16 *v59; // [rsp+B8h] [rbp+60h]

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    v52 = *((_DWORD *)this + 3);
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      10LL,
      (__int64)&WPP_804f3c95faa9385c714cd669a7cf754c_Traceguids,
      (__int64)"PENSERVICE_CPenSession::Initialize");
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      (__int64)&unk_180044DEE);
  phToken = 0LL;
  if ( !WTSQueryUserToken(*((_DWORD *)this + 3), &phToken) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    {
      GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        11LL,
        (__int64)&WPP_804f3c95faa9385c714cd669a7cf754c_Traceguids,
        (__int64)"PENSERVICE_CPenSession::Initialize");
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      LODWORD(hMem) = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v3,
        byte_180044DA5,
        v4,
        v5,
        (__int64)&hMem);
    }
    return 0LL;
  }
  v57 = 0LL;
  LogonSessionSid = GetLogonSessionSid(phToken, (LPWSTR *)&v57);
  if ( LogonSessionSid >= 0 )
  {
    if ( !*((_QWORD *)this + 6) )
    {
      v53 = 0LL;
      v54 = 0LL;
      v55 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v53, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v53, v9);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v10 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = v10;
      v59 = v10;
      if ( !v10 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v10);
      if ( LogonSessionSid < 0 )
        goto LABEL_132;
      v12 = StringAce::Allow((StringAce *)v57, (const unsigned __int16 *)2);
      v13 = v12;
      if ( !v12 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_136;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v12);
      if ( LogonSessionSid < 0 )
        goto LABEL_136;
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v53, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_139;
      EventInSession = CreateEventInSession(
                         *((_DWORD *)this + 3),
                         L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request",
                         v14,
                         0,
                         v52,
                         hMem);
      *((_QWORD *)this + 6) = EventInSession;
      if ( !EventInSession )
      {
        LastError = GetLastError();
        LogonSessionSid = LastError;
        if ( LastError > 0 )
          LogonSessionSid = (unsigned __int16)LastError | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_139;
      }
      LocalFree(hMem);
      operator delete[](v13);
      operator delete[](v11);
      operator delete(v53);
    }
    if ( !*((_QWORD *)this + 7) )
    {
      v53 = 0LL;
      v54 = 0LL;
      v55 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v53, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v53, v17);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v18 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = v18;
      v59 = v18;
      if ( !v18 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v18);
      if ( LogonSessionSid < 0 )
        goto LABEL_132;
      v19 = StringAce::Allow((StringAce *)v57, (const unsigned __int16 *)0x100000);
      v13 = v19;
      if ( !v19 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_136;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v19);
      if ( LogonSessionSid < 0 )
        goto LABEL_136;
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v53, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_139;
      v21 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
              v20,
              0,
              v52,
              hMem);
      *((_QWORD *)this + 7) = v21;
      if ( !v21 )
      {
        v22 = GetLastError();
        LogonSessionSid = v22;
        if ( v22 > 0 )
          LogonSessionSid = (unsigned __int16)v22 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_139;
      }
      LocalFree(hMem);
      operator delete[](v13);
      operator delete[](v11);
      operator delete(v53);
    }
    if ( !*((_QWORD *)this + 10) )
    {
      v53 = 0LL;
      v54 = 0LL;
      v55 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v53, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v53, v23);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v24 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = v24;
      v59 = v24;
      if ( !v24 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v24);
      if ( LogonSessionSid < 0 )
        goto LABEL_132;
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v53, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_63;
      v26 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
              v25,
              0,
              v52,
              hMem);
      *((_QWORD *)this + 10) = v26;
      if ( !v26 )
      {
        v27 = GetLastError();
        LogonSessionSid = v27;
        if ( v27 > 0 )
          LogonSessionSid = (unsigned __int16)v27 | 0x80070000;
        if ( LogonSessionSid < 0 )
        {
LABEL_63:
          LocalFree(hMem);
LABEL_132:
          operator delete[](v11);
LABEL_18:
          operator delete(v53);
          goto LABEL_146;
        }
      }
      LocalFree(hMem);
      operator delete[](v11);
      operator delete(v53);
    }
    if ( !*((_QWORD *)this + 12) )
    {
      v53 = 0LL;
      v54 = 0LL;
      v55 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v53, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v53, v28);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v29 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = v29;
      v59 = v29;
      if ( !v29 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v29);
      if ( LogonSessionSid < 0 )
        goto LABEL_132;
      v30 = StringAce::Allow((StringAce *)v57, (const unsigned __int16 *)2);
      v13 = v30;
      if ( !v30 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_136;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v30);
      if ( LogonSessionSid < 0 )
        goto LABEL_136;
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v53, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_139;
      v32 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed",
              v31,
              0,
              v52,
              hMem);
      *((_QWORD *)this + 12) = v32;
      if ( !v32 )
      {
        v33 = GetLastError();
        LogonSessionSid = v33;
        if ( v33 > 0 )
          LogonSessionSid = (unsigned __int16)v33 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_139;
      }
      LocalFree(hMem);
      operator delete[](v13);
      operator delete[](v11);
      operator delete(v53);
    }
    if ( !*((_QWORD *)this + 13) )
    {
      v53 = 0LL;
      v54 = 0LL;
      v55 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v53, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v53, v34);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v35 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = v35;
      v59 = v35;
      if ( !v35 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v35);
      if ( LogonSessionSid < 0 )
        goto LABEL_132;
      v36 = StringAce::Allow((StringAce *)v57, (const unsigned __int16 *)2);
      v13 = v36;
      if ( !v36 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_136;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v36);
      if ( LogonSessionSid < 0 )
        goto LABEL_136;
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v53, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_139;
      v38 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer",
              v37,
              0,
              v52,
              hMem);
      *((_QWORD *)this + 13) = v38;
      if ( !v38 )
      {
        v39 = GetLastError();
        LogonSessionSid = v39;
        if ( v39 > 0 )
          LogonSessionSid = (unsigned __int16)v39 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_139;
      }
      LocalFree(hMem);
      operator delete[](v13);
      operator delete[](v11);
      operator delete(v53);
    }
    if ( !*((_QWORD *)this + 14) )
    {
      v53 = 0LL;
      v54 = 0LL;
      v55 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v53, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v53, v40);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v41 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = v41;
      v59 = v41;
      if ( !v41 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v41);
      if ( LogonSessionSid < 0 )
        goto LABEL_132;
      v42 = StringAce::Allow((StringAce *)v57, (const unsigned __int16 *)2);
      v13 = v42;
      if ( !v42 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_136;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v42);
      if ( LogonSessionSid < 0 )
        goto LABEL_136;
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v53, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_139;
      v44 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer",
              v43,
              0,
              v52,
              hMem);
      *((_QWORD *)this + 14) = v44;
      if ( !v44 )
      {
        v45 = GetLastError();
        LogonSessionSid = v45;
        if ( v45 > 0 )
          LogonSessionSid = (unsigned __int16)v45 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_139;
      }
      LocalFree(hMem);
      operator delete[](v13);
      operator delete[](v11);
      operator delete(v53);
    }
    if ( *((_QWORD *)this + 15) )
    {
LABEL_145:
      LogonSessionSid = (*(unsigned int (__fastcall **)(CPenSession *))(*(_QWORD *)this + 8LL))(this) == 0
                      ? 0x80004005
                      : 0;
      goto LABEL_146;
    }
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0;
    LogonSessionSid = StringSd::SetOwner((StringSd *)&v53, v7);
    if ( LogonSessionSid < 0 )
      goto LABEL_18;
    LogonSessionSid = StringSd::SetGroup((StringSd *)&v53, v46);
    if ( LogonSessionSid < 0 )
      goto LABEL_18;
    v47 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
    v11 = v47;
    v59 = v47;
    if ( !v47 )
    {
      LogonSessionSid = -2147024882;
      goto LABEL_132;
    }
    LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v47);
    if ( LogonSessionSid < 0 )
      goto LABEL_132;
    v48 = StringAce::Allow((StringAce *)v57, (const unsigned __int16 *)2);
    v13 = v48;
    if ( !v48 )
    {
      LogonSessionSid = -2147024882;
LABEL_136:
      operator delete[](v13);
      goto LABEL_132;
    }
    LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v53, v48);
    if ( LogonSessionSid < 0 )
      goto LABEL_136;
    hMem = 0LL;
    LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v53, &hMem);
    if ( LogonSessionSid >= 0 )
    {
      v50 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request",
              v49,
              0,
              v52,
              hMem);
      *((_QWORD *)this + 15) = v50;
      if ( v50 )
        goto LABEL_144;
      v51 = GetLastError();
      LogonSessionSid = v51;
      if ( v51 > 0 )
        LogonSessionSid = (unsigned __int16)v51 | 0x80070000;
      if ( LogonSessionSid >= 0 )
      {
LABEL_144:
        LocalFree(hMem);
        operator delete[](v13);
        operator delete[](v11);
        operator delete(v53);
        goto LABEL_145;
      }
    }
LABEL_139:
    LocalFree(hMem);
    goto LABEL_136;
  }
LABEL_146:
  if ( phToken )
    CloseHandle(phToken);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      12LL,
      (__int64)&WPP_804f3c95faa9385c714cd669a7cf754c_Traceguids,
      (__int64)"PENSERVICE_CPenSession::Initialize");
  LocalFree(v57);
  return LogonSessionSid >= 0;
}
