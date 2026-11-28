/*
 * XREFs of ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180006D70
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006340 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?Start@CPenProcess@@QEAAHXZ @ 0x180021DE0 (-Start@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ @ 0x180007560 (--0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ.c)
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180007770 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000F060 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000FF9C (--_V@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     memset_0 @ 0x1800136EE (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 *     WPP_SF_sSSS @ 0x180021E38 (WPP_SF_sSSS.c)
 */

__int64 __fastcall CPenProcess::CreateProcessW(CPenProcess *this, HKEY a2, int a3)
{
  HKEY v3; // r14
  __int64 v5; // rcx
  WCHAR *v7; // rdi
  int v8; // r8d
  char *v9; // r9
  __int128 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rsi
  CPenProcess *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  CPenProcess *v17; // rax
  LPWSTR v18; // rdx
  char LastError; // al
  int v20; // r12d
  PSID *v21; // r15
  bool v22; // r14
  _QWORD *v23; // rdx
  _QWORD *v24; // rdx
  _QWORD *v25; // rdx
  _QWORD *v26; // rdx
  signed __int64 v27; // r8
  unsigned __int16 *v28; // rcx
  __int64 v29; // rdx
  unsigned __int16 v30; // ax
  unsigned __int16 *v31; // rax
  __int64 v32; // rdx
  WCHAR *v33; // rcx
  WCHAR v34; // ax
  WCHAR *v35; // rax
  __int64 v36; // rcx
  WCHAR *v37; // rax
  int v38; // eax
  __int64 v39; // rdx
  WCHAR *v40; // rcx
  __int64 v41; // rbx
  WCHAR v42; // ax
  WCHAR *v43; // rax
  LSTATUS v44; // eax
  bool v45; // sf
  unsigned int v46; // ebx
  char v47; // al
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  void *v51; // rcx
  DWORD TokenInformationLength; // [rsp+60h] [rbp-A0h] BYREF
  DWORD dwDisposition[2]; // [rsp+68h] [rbp-98h] BYREF
  DWORD v54; // [rsp+70h] [rbp-90h] BYREF
  LPWSTR lpCommandLine; // [rsp+78h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-80h] BYREF
  LPVOID Environment; // [rsp+88h] [rbp-78h] BYREF
  LPWSTR StringSid; // [rsp+90h] [rbp-70h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+98h] [rbp-68h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v61[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-18h]
  _STARTUPINFOW StartupInfo; // [rsp+F0h] [rbp-10h] BYREF
  void **v64; // [rsp+160h] [rbp+60h] BYREF
  char pSid2[80]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v66; // [rsp+1B8h] [rbp+B8h]
  __int64 v67; // [rsp+1C0h] [rbp+C0h]
  __int64 v68; // [rsp+1C8h] [rbp+C8h]
  __int64 v69; // [rsp+1D0h] [rbp+D0h]
  __int128 v70; // [rsp+1E0h] [rbp+E0h] BYREF
  wchar_t v71; // [rsp+1F0h] [rbp+F0h]
  char v72[510]; // [rsp+1F2h] [rbp+F2h] BYREF
  WCHAR SubKey[264]; // [rsp+3F0h] [rbp+2F0h] BYREF
  unsigned __int16 v74[264]; // [rsp+600h] [rbp+500h] BYREF

  v3 = a2;
  hKey = a2;
  *(_QWORD *)dwDisposition = 0LL;
  lpCommandLine = 0LL;
  if ( (unsigned int)StringAllocateAndCopyCore((unsigned __int16 **)dwDisposition, (unsigned __int16 *)this + 18, a3) )
    return 0LL;
  v5 = *(_QWORD *)this;
  *(_QWORD *)&SecurityAttributes.nLength = *((_QWORD *)this + 139);
  SecurityAttributes.lpSecurityDescriptor = (LPVOID)*((_QWORD *)this + 140);
  SecurityAttributes.bInheritHandle = *((_DWORD *)this + 3);
  *(&SecurityAttributes.bInheritHandle + 1) = *((_DWORD *)this + 5);
  if ( !(*(unsigned int (__fastcall **)(__int64, LPWSTR *, _SECURITY_ATTRIBUTES *))(*(_QWORD *)v5 + 40LL))(
          v5,
          &lpCommandLine,
          &SecurityAttributes) )
  {
    operator delete[](*(void **)dwDisposition);
    return 0LL;
  }
  v7 = *(WCHAR **)dwDisposition;
  if ( !*(_QWORD *)dwDisposition )
    return 0LL;
  memset(&StartupInfo, 0, sizeof(StartupInfo));
  StartupInfo.cb = 104;
  v71 = aWinsta0[8];
  v70 = *(_OWORD *)L"winsta0\\";
  memset_0(v72, 0, 0x1F6uLL);
  v10 = &v70;
  v11 = 260LL;
  do
  {
    if ( !*(_WORD *)v10 )
      break;
    v10 = (__int128 *)((char *)v10 + 2);
    --v11;
  }
  while ( v11 );
  v12 = 260 - v11;
  v13 = 2147483646LL;
  if ( v11 )
  {
    v14 = (CPenProcess *)((char *)&v70 + 2 * v12);
    v15 = 260 - v12;
    if ( v12 != 260 )
    {
      v16 = 2147483646LL;
      v9 = (char *)((CPenProcess *)((char *)this + 558) - v14);
      do
      {
        if ( !v16 )
          break;
        v8 = *(unsigned __int16 *)((char *)v14 + (_QWORD)v9);
        if ( !(_WORD)v8 )
          break;
        *(_WORD *)v14 = v8;
        --v16;
        v14 = (CPenProcess *)((char *)v14 + 2);
        --v15;
      }
      while ( v15 );
    }
    v17 = (CPenProcess *)((char *)v14 - 2);
    if ( v15 )
      v17 = v14;
    *(_WORD *)v17 = 0;
  }
  StartupInfo.lpDesktop = (LPWSTR)&v70;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    v18 = (LPWSTR)L"<no command line>";
    if ( lpCommandLine )
      v18 = lpCommandLine;
    WPP_SF_sSSS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      (_DWORD)v18,
      v8,
      (_DWORD)v9,
      (__int64)v7,
      (__int64)this + 558,
      (__int64)v18);
  }
  Environment = 0LL;
  if ( !CreateEnvironmentBlock(&Environment, v3, 0)
    && WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      17,
      (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
      (unsigned int)"PENSERVICE_CPenProcess::CreateProcessW",
      LastError);
  }
  memset_0(v74, 0, 0x208uLL);
  TokenInformationLength = 0;
  StringSid = 0LL;
  v20 = -2147467259;
  GetTokenInformation(v3, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( GetLastError() == 122 )
  {
    v21 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
    if ( v21 )
    {
      if ( GetTokenInformation(v3, TokenUser, v21, TokenInformationLength, &TokenInformationLength) )
      {
        ATL::CSid::CSid(
          (ATL::CSid *)&v64,
          (const struct _SID_IDENTIFIER_AUTHORITY *)&ATL::Sids::SecurityNTAuthority,
          1u);
        v22 = !EqualSid(*v21, pSid2) && ConvertSidToStringSidW(*v21, &StringSid);
        v64 = &ATL::CSid::`vftable';
        v23 = (_QWORD *)(v69 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v69 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v23 + 8LL))(*v23);
        v24 = (_QWORD *)(v68 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v68 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v24 + 8LL))(*v24);
        v25 = (_QWORD *)(v67 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v67 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v25 + 8LL))(*v25);
        v26 = (_QWORD *)(v66 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v66 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v26 + 8LL))(*v26);
        if ( v22 )
        {
          v27 = (char *)StringSid - (char *)v74;
          v28 = v74;
          v29 = 260LL;
          do
          {
            if ( v29 == -2147483386 )
              break;
            v30 = *(unsigned __int16 *)((char *)v28 + v27);
            if ( !v30 )
              break;
            *v28++ = v30;
            --v29;
          }
          while ( v29 );
          v31 = v28 - 1;
          v20 = -2147024774;
          if ( v29 )
          {
            v31 = v28;
            v20 = 0;
          }
          *v31 = 0;
        }
        v3 = hKey;
        v7 = *(WCHAR **)dwDisposition;
      }
      LocalFree(v21);
      if ( v20 >= 0 )
      {
        memset_0(SubKey, 0, 0x208uLL);
        v32 = 260LL;
        v33 = SubKey;
        do
        {
          if ( v32 == -2147483386 )
            break;
          v34 = *(WCHAR *)((char *)v33
                         + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\TouchKeyboard\\Users\\"
                         - (char *)SubKey);
          if ( !v34 )
            break;
          *v33++ = v34;
          --v32;
        }
        while ( v32 );
        v35 = v33 - 1;
        if ( v32 )
          v35 = v33;
        *v35 = 0;
        if ( v32 )
        {
          v36 = 260LL;
          v37 = SubKey;
          do
          {
            if ( !*v37 )
              break;
            ++v37;
            --v36;
          }
          while ( v36 );
          v38 = -2147024809;
          v39 = 260 - v36;
          if ( v36 )
          {
            v40 = &SubKey[v39];
            v41 = 260 - v39;
            if ( 260 != v39 )
            {
              v39 = (char *)v74 - (char *)v40;
              do
              {
                if ( !v13 )
                  break;
                v42 = *(WCHAR *)((char *)v40 + v39);
                if ( !v42 )
                  break;
                *v40 = v42;
                --v13;
                ++v40;
                --v41;
              }
              while ( v41 );
            }
            v43 = v40 - 1;
            if ( v41 )
              v43 = v40;
            *v43 = 0;
            v38 = -2147024774;
            if ( v41 )
              v38 = 0;
          }
          else
          {
            v39 = 0LL;
          }
          if ( v38 >= 0 )
          {
            memset(v61, 0, sizeof(v61));
            v62 = 0LL;
            if ( GetCustomSecurityDescriptor(v74, (const unsigned __int16 *)v39, v61) >= 0 )
            {
              SecurityAttributes.nLength = 24;
              SecurityAttributes.lpSecurityDescriptor = v61;
              SecurityAttributes.bInheritHandle = 0;
              v44 = RegCreateKeyExW(
                      HKEY_LOCAL_MACHINE,
                      SubKey,
                      0,
                      (LPWSTR)&Class,
                      0,
                      0x2011Fu,
                      &SecurityAttributes,
                      &hKey,
                      dwDisposition);
              v45 = v44 < 0;
              if ( v44 > 0 )
                v45 = 1;
              if ( !v45 )
                RegCloseKey(hKey);
            }
          }
        }
      }
    }
  }
  v46 = CreateProcessAsUserW(
          v3,
          v7,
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
    DestroyEnvironmentBlock(Environment);
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    ProcessInformation.hThread = 0LL;
  }
  operator delete[](v7);
  operator delete[](lpCommandLine);
  if ( !v46 )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      v47 = GetLastError();
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        18,
        (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
        (unsigned int)"PENSERVICE_CPenProcess::CreateProcessW",
        v47);
    }
    if ( (unsigned int)dword_18003E180 > 5 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v54 = GetLastError();
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v48,
          (int)&unk_18003636F,
          v49,
          v50,
          (__int64)&v54);
      }
    }
    return 0LL;
  }
  v51 = (void *)*((_QWORD *)this + 136);
  if ( v51 )
    CloseHandle(v51);
  *((_QWORD *)this + 136) = ProcessInformation.hProcess;
  return v46;
}
