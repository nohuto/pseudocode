/*
 * XREFs of ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z
 * Callers:
 *     ?Start@CPenProcess@@QEAAHXZ
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ
 *     ??_V@YAXPEAX@Z
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     memset_0
 *     WPP_SF_sl
 *     WPP_SF_sSSS
 */

__int64 __fastcall CPenProcess::CreateProcessW(CPenProcess *this, HKEY a2)
{
  HKEY v2; // r14
  __int64 v4; // rcx
  wchar_t *v6; // rdi
  __int64 v7; // r8
  char *v8; // r9
  __int128 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  CPenProcess *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  CPenProcess *v16; // rax
  const wchar_t *v17; // rdx
  int v18; // r12d
  PSID *v19; // r15
  bool v20; // r14
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx
  _QWORD *v23; // rdx
  _QWORD *v24; // rdx
  signed __int64 v25; // r8
  unsigned __int16 *v26; // rcx
  __int64 v27; // rdx
  unsigned __int16 v28; // ax
  unsigned __int16 *v29; // rax
  __int64 v30; // rdx
  WCHAR *v31; // rcx
  WCHAR v32; // ax
  WCHAR *v33; // rax
  __int64 v34; // rcx
  WCHAR *v35; // rax
  int v36; // eax
  __int64 v37; // rdx
  WCHAR *v38; // rcx
  __int64 v39; // rbx
  WCHAR v40; // ax
  WCHAR *v41; // rax
  LSTATUS v42; // eax
  bool v43; // sf
  unsigned int v44; // ebx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  void *v48; // rcx
  PDWORD ReturnLength; // [rsp+20h] [rbp-E0h]
  PDWORD ReturnLengtha; // [rsp+20h] [rbp-E0h]
  DWORD TokenInformationLength; // [rsp+60h] [rbp-A0h] BYREF
  DWORD dwDisposition[2]; // [rsp+68h] [rbp-98h] BYREF
  DWORD LastError; // [rsp+70h] [rbp-90h] BYREF
  LPWSTR lpCommandLine; // [rsp+78h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-80h] BYREF
  LPVOID Environment; // [rsp+88h] [rbp-78h] BYREF
  LPWSTR StringSid; // [rsp+90h] [rbp-70h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+98h] [rbp-68h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v60[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v61; // [rsp+E8h] [rbp-18h]
  _STARTUPINFOW StartupInfo; // [rsp+F0h] [rbp-10h] BYREF
  void **v63; // [rsp+160h] [rbp+60h] BYREF
  char pSid2[80]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v65; // [rsp+1B8h] [rbp+B8h]
  __int64 v66; // [rsp+1C0h] [rbp+C0h]
  __int64 v67; // [rsp+1C8h] [rbp+C8h]
  __int64 v68; // [rsp+1D0h] [rbp+D0h]
  __int128 v69; // [rsp+1E0h] [rbp+E0h] BYREF
  wchar_t v70; // [rsp+1F0h] [rbp+F0h]
  char v71[510]; // [rsp+1F2h] [rbp+F2h] BYREF
  WCHAR SubKey[264]; // [rsp+3F0h] [rbp+2F0h] BYREF
  unsigned __int16 v73[264]; // [rsp+600h] [rbp+500h] BYREF

  v2 = a2;
  hKey = a2;
  *(_QWORD *)dwDisposition = 0LL;
  lpCommandLine = 0LL;
  if ( (unsigned int)StringAllocateAndCopyCore((unsigned __int16 **)dwDisposition, (char *)this + 36) )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)this;
  *(_QWORD *)&SecurityAttributes.nLength = *((_QWORD *)this + 139);
  SecurityAttributes.lpSecurityDescriptor = (LPVOID)*((_QWORD *)this + 140);
  SecurityAttributes.bInheritHandle = *((_DWORD *)this + 3);
  *(&SecurityAttributes.bInheritHandle + 1) = *((_DWORD *)this + 5);
  if ( !(*(unsigned int (__fastcall **)(__int64, LPWSTR *, _SECURITY_ATTRIBUTES *))(*(_QWORD *)v4 + 40LL))(
          v4,
          &lpCommandLine,
          &SecurityAttributes) )
  {
    operator delete[](*(void **)dwDisposition);
    return 0LL;
  }
  v6 = *(wchar_t **)dwDisposition;
  if ( !*(_QWORD *)dwDisposition )
  {
    return 0LL;
  }
  memset(&StartupInfo, 0, sizeof(StartupInfo));
  StartupInfo.cb = 104;
  v70 = aWinsta0[8];
  v69 = *(_OWORD *)L"winsta0\\";
  memset_0(v71, 0, 0x1F6uLL);
  v9 = &v69;
  v10 = 260LL;
  do
  {
    if ( !*(_WORD *)v9 )
    {
      break;
    }
    v9 = (__int128 *)((char *)v9 + 2);
    --v10;
  }
  while ( v10 );
  v11 = 260 - v10;
  v12 = 2147483646LL;
  if ( v10 )
  {
    v13 = (CPenProcess *)((char *)&v69 + 2 * v11);
    v14 = 260 - v11;
    if ( v11 != 260 )
    {
      v15 = 2147483646LL;
      v8 = (char *)((CPenProcess *)((char *)this + 558) - v13);
      do
      {
        if ( !v15 )
        {
          break;
        }
        v7 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v8);
        if ( !(_WORD)v7 )
        {
          break;
        }
        *(_WORD *)v13 = v7;
        --v15;
        v13 = (CPenProcess *)((char *)v13 + 2);
        --v14;
      }
      while ( v14 );
    }
    v16 = (CPenProcess *)((char *)v13 - 2);
    if ( v14 )
    {
      v16 = v13;
    }
    *(_WORD *)v16 = 0;
  }
  StartupInfo.lpDesktop = (LPWSTR)&v69;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    v17 = L"<no command line>";
    if ( lpCommandLine )
    {
      v17 = lpCommandLine;
    }
    WPP_SF_sSSS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      (__int64)v17,
      v7,
      (__int64)v8,
      v6,
      (const wchar_t *)this + 279,
      v17);
  }
  Environment = 0LL;
  if ( !CreateEnvironmentBlock(&Environment, v2, 0)
    && WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    LODWORD(ReturnLength) = GetLastError();
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x11u,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      "PENSERVICE_CPenProcess::CreateProcessW",
      ReturnLength);
  }
  memset_0(v73, 0, 0x208uLL);
  TokenInformationLength = 0;
  StringSid = 0LL;
  v18 = -2147467259;
  GetTokenInformation(v2, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( GetLastError() == 122 )
  {
    v19 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
    if ( v19 )
    {
      if ( GetTokenInformation(v2, TokenUser, v19, TokenInformationLength, &TokenInformationLength) )
      {
        ATL::CSid::CSid((ATL::CSid *)&v63, (struct _SID_IDENTIFIER_AUTHORITY *)&ATL::Sids::SecurityNTAuthority, 1u);
        v20 = !EqualSid(*v19, pSid2) && ConvertSidToStringSidW(*v19, &StringSid);
        v63 = &ATL::CSid::`vftable';
        v21 = (_QWORD *)(v68 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v68 - 24 + 16), 0xFFFFFFFF) <= 1 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 8LL))(*v21);
        }
        v22 = (_QWORD *)(v67 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v67 - 24 + 16), 0xFFFFFFFF) <= 1 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v22 + 8LL))(*v22);
        }
        v23 = (_QWORD *)(v66 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v66 - 24 + 16), 0xFFFFFFFF) <= 1 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v23 + 8LL))(*v23);
        }
        v24 = (_QWORD *)(v65 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v65 - 24 + 16), 0xFFFFFFFF) <= 1 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v24 + 8LL))(*v24);
        }
        if ( v20 )
        {
          v25 = (char *)StringSid - (char *)v73;
          v26 = v73;
          v27 = 260LL;
          do
          {
            if ( v27 == -2147483386 )
            {
              break;
            }
            v28 = *(unsigned __int16 *)((char *)v26 + v25);
            if ( !v28 )
            {
              break;
            }
            *v26++ = v28;
            --v27;
          }
          while ( v27 );
          v29 = v26 - 1;
          v18 = -2147024774;
          if ( v27 )
          {
            v29 = v26;
            v18 = 0;
          }
          *v29 = 0;
        }
        v2 = hKey;
        v6 = *(wchar_t **)dwDisposition;
      }
      LocalFree(v19);
      if ( v18 >= 0 )
      {
        memset_0(SubKey, 0, 0x208uLL);
        v30 = 260LL;
        v31 = SubKey;
        do
        {
          if ( v30 == -2147483386 )
          {
            break;
          }
          v32 = *(WCHAR *)((char *)v31
                         + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\TouchKeyboard\\Users\\"
                         - (char *)SubKey);
          if ( !v32 )
          {
            break;
          }
          *v31++ = v32;
          --v30;
        }
        while ( v30 );
        v33 = v31 - 1;
        if ( v30 )
        {
          v33 = v31;
        }
        *v33 = 0;
        if ( v30 )
        {
          v34 = 260LL;
          v35 = SubKey;
          do
          {
            if ( !*v35 )
            {
              break;
            }
            ++v35;
            --v34;
          }
          while ( v34 );
          v36 = -2147024809;
          v37 = 260 - v34;
          if ( v34 )
          {
            v38 = &SubKey[v37];
            v39 = 260 - v37;
            if ( 260 != v37 )
            {
              v37 = (char *)v73 - (char *)v38;
              do
              {
                if ( !v12 )
                {
                  break;
                }
                v40 = *(WCHAR *)((char *)v38 + v37);
                if ( !v40 )
                {
                  break;
                }
                *v38 = v40;
                --v12;
                ++v38;
                --v39;
              }
              while ( v39 );
            }
            v41 = v38 - 1;
            if ( v39 )
            {
              v41 = v38;
            }
            *v41 = 0;
            v36 = -2147024774;
            if ( v39 )
            {
              v36 = 0;
            }
          }
          else
          {
            v37 = 0LL;
          }
          if ( v36 >= 0 )
          {
            memset(v60, 0, sizeof(v60));
            v61 = 0LL;
            if ( (int)GetCustomSecurityDescriptor(v73, (const unsigned __int16 *)v37, v60) >= 0 )
            {
              SecurityAttributes.nLength = 24;
              SecurityAttributes.lpSecurityDescriptor = v60;
              SecurityAttributes.bInheritHandle = 0;
              v42 = RegCreateKeyExW(
                      HKEY_LOCAL_MACHINE,
                      SubKey,
                      0,
                      (LPWSTR)&Class,
                      0,
                      0x2011Fu,
                      &SecurityAttributes,
                      &hKey,
                      dwDisposition);
              v43 = v42 < 0;
              if ( v42 > 0 )
              {
                v43 = 1;
              }
              if ( !v43 )
              {
                RegCloseKey(hKey);
              }
            }
          }
        }
      }
    }
  }
  v44 = CreateProcessAsUserW(
          v2,
          v6,
          lpCommandLine,
          0LL,
          0LL,
          1,
          0x480u,
          Environment,
          0LL,
          &StartupInfo,
          &ProcessInformation);
  if ( Environment )
  {
    DestroyEnvironmentBlock(Environment);
  }
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    ProcessInformation.hThread = 0LL;
  }
  operator delete[](v6);
  operator delete[](lpCommandLine);
  if ( !v44 )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LODWORD(ReturnLengtha) = GetLastError();
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0x12u,
        (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
        "PENSERVICE_CPenProcess::CreateProcessW",
        ReturnLengtha);
    }
    if ( (unsigned int)dword_18003E180 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        LastError = GetLastError();
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v45,
          byte_18003636F,
          v46,
          v47,
          (__int64)&LastError);
      }
    }
    return 0LL;
  }
  v48 = (void *)*((_QWORD *)this + 136);
  if ( v48 )
  {
    CloseHandle(v48);
  }
  *((_QWORD *)this + 136) = ProcessInformation.hProcess;
  return v44;
}
