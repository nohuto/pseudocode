/*
 * XREFs of ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 * Callers:
 *     ?GetAccessibilityAudioMonoMixState@CWindowsPolicyManager@@UEAAHXZ
 *     ?HasAccessibilityAudioStateChanged@CWindowsPolicyManager@@UEAA?AW4AccessibilityStateChange@@XZ
 *     ?RpcGetProcess@CWindowsPolicyManager@@UEAAJPEAXPEAPEAUIAudioProcess@@@Z
 *     PbmCastingAppStateChanged
 *     PbmGetSoundLevel
 *     PbmIsPlaying
 *     PbmPlayToStreamStateChanged
 *     PbmRegisterAppClosureNotification
 *     PbmRegisterAppManagerNotification
 *     PbmRegisterPlaybackManagerNotifications
 *     PbmSetScreenReaderState
 *     PbmSetSmtcSubscriptionState
 *     PbmUnregisterAppClosureNotification
 *     PbmUnregisterAppManagerNotification
 *     PbmUnregisterPlaybackManagerNotifications
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??0CProcess@@QEAA@XZ
 *     ??1?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioSessionPropertyStore@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddHead@?$CAtlList@PEAVCHostedAppInteractivity@@V?$CElementTraits@PEAVCHostedAppInteractivity@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCHostedAppInteractivity@@@Z
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetTokenInformation@@YAKPEAXPEAPEAGPEAK12@Z
 *     ?ReadBackgroundAudioPlaybackCapability@CApplicationManager@@QEAAJPEAXPEAH1@Z
 *     ?ReadBackgroundAudioTaskCapability@CApplicationManager@@QEAAJPEAXPEAH1@Z
 *     ?ReadBackgroundMediaRecordingCapability@CApplicationManager@@QEAAJPEAXPEAH@Z
 *     ?ReadUserSigninSupportCapability@CApplicationManager@@QEAAJPEAXPEAH@Z
 *     ?ReadVoipCallCapability@CApplicationManager@@QEAAJPEAXPEAH@Z
 *     ?Register@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioProcess@@UIAudioProcessInternal@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?RuntimeClassInitialize@CProcess@@QEAAJPEAXKKPEBG1_K1H1HHHHHHHH_NHH@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Unregister@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     __security_check_cookie
 *     GetAssignedAccessTypeForUser
 *     memset_0
 *     wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CApplicationManager::RpcGetProcess(CApplicationManager *this, void *a2, struct CProcess **a3)
{
  struct CProcess **v3; // r14
  CApplicationManager *v5; // rsi
  void *v6; // r15
  RPC_STATUS v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  _QWORD *v10; // rax
  signed __int32 *v11; // rdx
  signed __int32 i; // eax
  _RTL_CRITICAL_SECTION *v14; // r12
  unsigned int v15; // ebx
  _QWORD *v16; // rcx
  signed __int32 *v17; // rdx
  signed __int32 j; // eax
  unsigned __int32 v19; // eax
  HANDLE CurrentThread; // rax
  const char *v21; // r9
  unsigned int v22; // eax
  char *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  _WORD *v26; // rsi
  void *v27; // rdi
  HLOCAL v28; // r14
  int InformationProcess; // eax
  signed __int32 v30; // eax
  int v31; // r13d
  bool v32; // r15
  int v33; // r13d
  HANDLE v34; // r14
  const char *v35; // r9
  unsigned int v36; // r14d
  const unsigned __int16 **v37; // r13
  HLOCAL v38; // r14
  int AssignedAccessTypeForUser; // eax
  const char *v40; // r9
  unsigned int v41; // r15d
  PSID *v42; // r15
  int v43; // r13d
  const char *v44; // r9
  signed __int32 v45; // eax
  bool v46; // sf
  signed __int32 v47; // eax
  bool v48; // sf
  CProcess *v49; // rax
  int LastError; // ebx
  HLOCAL v51; // rcx
  HLOCAL v52; // rcx
  HANDLE v53; // rax
  const char *v54; // r9
  __int64 v55; // rdx
  __int64 v56; // rcx
  unsigned __int16 **v57; // r8
  __int64 v58; // rdx
  __int64 v59; // rcx
  _PS_PKG_CLAIM v60; // rax
  DWORD v61; // r15d
  NTSTATUS v62; // eax
  unsigned __int32 v63; // eax
  CApplicationManager *v64; // rcx
  ULONG v65; // eax
  int v66; // eax
  CApplicationManager *v67; // rcx
  unsigned int v68; // r14d
  int v69; // eax
  CApplicationManager *v70; // rcx
  HLOCAL v71; // rcx
  int v72; // eax
  CApplicationManager *v73; // rcx
  HLOCAL v74; // rcx
  int v75; // eax
  LONG v76; // eax
  bool v77; // sf
  DWORD v78; // r14d
  const char *v79; // r9
  int v80; // eax
  unsigned int v81; // r15d
  const char *v82; // r9
  HLOCAL v83; // rcx
  CProcess *v84; // r15
  volatile int *v85; // rdx
  CApplicationManager *v86; // r13
  int v87; // eax
  RTL_SRWLOCK *v88; // r15
  volatile int *v89; // rdx
  ULONG *v90; // rbx
  __int64 v91; // [rsp+0h] [rbp-328h] BYREF
  PDWORD ReturnLength; // [rsp+20h] [rbp-308h]
  DWORD v93; // [rsp+90h] [rbp-298h]
  char v94; // [rsp+B0h] [rbp-278h] BYREF
  char v95; // [rsp+B1h] [rbp-277h]
  struct CProcess *v96; // [rsp+B8h] [rbp-270h] BYREF
  bool v97; // [rsp+C0h] [rbp-268h]
  HANDLE TokenHandle; // [rsp+C8h] [rbp-260h] BYREF
  HLOCAL v99; // [rsp+D0h] [rbp-258h] BYREF
  HANDLE hObject; // [rsp+D8h] [rbp-250h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+E0h] [rbp-248h] BYREF
  int v102; // [rsp+E8h] [rbp-240h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+ECh] [rbp-23Ch] BYREF
  char *v104; // [rsp+F0h] [rbp-238h] BYREF
  ULONG TokenInformationLength[2]; // [rsp+F8h] [rbp-230h] BYREF
  HLOCAL SidSubAuthorityCount; // [rsp+100h] [rbp-228h] BYREF
  unsigned int Pid; // [rsp+108h] [rbp-220h] BYREF
  HLOCAL v108; // [rsp+110h] [rbp-218h] BYREF
  int v109; // [rsp+118h] [rbp-210h] BYREF
  unsigned int v110; // [rsp+11Ch] [rbp-20Ch] BYREF
  HLOCAL hMem; // [rsp+120h] [rbp-208h]
  int TokenInformation; // [rsp+128h] [rbp-200h] BYREF
  BOOL HasCapability; // [rsp+12Ch] [rbp-1FCh] BYREF
  ULONG v114; // [rsp+130h] [rbp-1F8h]
  int v115; // [rsp+134h] [rbp-1F4h] BYREF
  int v116; // [rsp+138h] [rbp-1F0h] BYREF
  unsigned int v117; // [rsp+13Ch] [rbp-1ECh] BYREF
  BOOL v118; // [rsp+140h] [rbp-1E8h]
  DWORD v119; // [rsp+144h] [rbp-1E4h] BYREF
  unsigned __int16 *v120; // [rsp+148h] [rbp-1E0h]
  PSRWLOCK SRWLock; // [rsp+150h] [rbp-1D8h] BYREF
  HLOCAL v122; // [rsp+158h] [rbp-1D0h]
  _WORD *v123; // [rsp+160h] [rbp-1C8h]
  struct CProcess **v124; // [rsp+168h] [rbp-1C0h]
  unsigned __int64 HostId; // [rsp+170h] [rbp-1B8h] BYREF
  CApplicationManager *v126; // [rsp+178h] [rbp-1B0h]
  void *v127; // [rsp+180h] [rbp-1A8h]
  _RTL_CRITICAL_SECTION *v128; // [rsp+188h] [rbp-1A0h]
  CApplicationManager *v129; // [rsp+190h] [rbp-198h]
  struct CProcess **v130; // [rsp+198h] [rbp-190h]
  char *v131; // [rsp+1A0h] [rbp-188h]
  CProcess *v132; // [rsp+1A8h] [rbp-180h]
  ATL::CAtlException *v133[3]; // [rsp+1B0h] [rbp-178h] BYREF
  char v134; // [rsp+1C8h] [rbp-160h]
  WCHAR packageFamilyName[2]; // [rsp+1D0h] [rbp-158h] BYREF
  _BYTE v136[140]; // [rsp+1D4h] [rbp-154h] BYREF
  WCHAR packageRelativeApplicationId[2]; // [rsp+260h] [rbp-C8h] BYREF
  _BYTE v138[140]; // [rsp+264h] [rbp-C4h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v3 = a3;
  v124 = a3;
  v130 = a3;
  v5 = g_ApplicationManager;
  v126 = g_ApplicationManager;
  v129 = g_ApplicationManager;
  v6 = 0LL;
  *a3 = 0LL;
  Pid = 0;
  v7 = I_RpcBindingInqLocalClientPID(a2, &Pid);
  v8 = v7;
  if ( v7 > 0 )
  {
    v8 = (unsigned __int16)v7 | 0x80070000;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( v8 == -2147023171 )
    {
      return 2147944125LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      793LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)v8);
    return v8;
  }
  v9 = Pid;
  v96 = 0LL;
  SRWLock = (PSRWLOCK)((char *)v5 + 120);
  AcquireSRWLockShared((PSRWLOCK)v5 + 15);
  v10 = (_QWORD *)*((_QWORD *)v5 + 16);
  while ( v10 )
  {
    v11 = (signed __int32 *)v10[2];
    v10 = (_QWORD *)*v10;
    if ( !v11[114] && v11[40] == v9 )
    {
      for ( i = v11[5]; i != 0x7FFFFFFF; i = v11[5] )
      {
        if ( i == _InterlockedCompareExchange(v11 + 5, i + 1, i) )
        {
          break;
        }
      }
      v96 = (struct CProcess *)v11;
      break;
    }
  }
  if ( v5 != (CApplicationManager *)-120LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)v5 + 15);
  }
  if ( v96 )
  {
    goto LABEL_14;
  }
  v14 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 32);
  v128 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v5 + 32));
  v131 = (char *)v5 + 32;
  v15 = Pid;
  v96 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)v5 + 15);
  v16 = (_QWORD *)*((_QWORD *)v5 + 16);
  while ( v16 )
  {
    v17 = (signed __int32 *)v16[2];
    v16 = (_QWORD *)*v16;
    if ( !v17[114] && v17[40] == v15 )
    {
      for ( j = v17[5]; j != 0x7FFFFFFF; j = v17[5] )
      {
        if ( j == _InterlockedCompareExchange(v17 + 5, j + 1, j) )
        {
          break;
        }
      }
      v96 = (struct CProcess *)v17;
      break;
    }
  }
  if ( v5 != (CApplicationManager *)-120LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)v5 + 15);
  }
  if ( v96 )
  {
    goto LABEL_295;
  }
  v19 = RpcImpersonateClient(a2);
  if ( v19 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  810LL,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  (const char *)v19);
    if ( v5 == (CApplicationManager *)-32LL )
    {
LABEL_150:
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v96);
      return (unsigned int)LastError;
    }
LABEL_149:
    LeaveCriticalSection(v14);
    goto LABEL_150;
  }
  v95 = 1;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x32E,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  v21);
    goto LABEL_153;
  }
  v110 = 0;
  v117 = 0;
  v99 = 0LL;
  v108 = 0LL;
  v22 = GetTokenInformation(TokenHandle, &v108, &v110, &v99, &v117);
  if ( v22 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  820LL,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  (const char *)v22);
    v51 = v99;
    if ( !v99 )
    {
      goto LABEL_157;
    }
    goto LABEL_156;
  }
  v23 = (char *)OpenProcess(0x101000u, 0, Pid);
  v104 = v23;
  if ( !v23 && GetLastError() == 5 )
  {
    v53 = OpenProcess(0x100400u, 0, Pid);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&v104,
      v53);
    v23 = v104;
    if ( (unsigned __int64)(v104 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x344,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        v54);
    }
  }
  v118 = 0;
  TokenInformation = 0;
  v119 = 0;
  if ( GetTokenInformation(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &v119) )
  {
    v118 = TokenInformation != 0;
  }
  HostId = -1LL;
  v26 = 0LL;
  v123 = 0LL;
  v27 = 0LL;
  v122 = 0LL;
  TokenInformationLength[0] = 0;
  hMem = 0LL;
  v28 = 0LL;
  SidSubAuthorityCount = 0LL;
  PkgClaim = 0LL;
  if ( !v23 )
  {
    goto LABEL_165;
  }
  InformationProcess = NtQueryInformationProcess(v23, ProcessImageFileName, 0LL, 0, TokenInformationLength);
  if ( (int)(InformationProcess + 0x80000000) >= 0 && InformationProcess != -1073741820 )
  {
    goto LABEL_34;
  }
  v37 = (const unsigned __int16 **)LocalAlloc(0x40u, TokenInformationLength[0]);
  hMem = v37;
  if ( !v37 )
  {
    v31 = -2147024882;
    CoTaskMemFree(0LL);
    CoTaskMemFree(0LL);
    LocalFree(hMem);
LABEL_64:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_59e035d602913b4e0b92a83edb8064c8_Traceguids, v31);
    }
    AudPolicyLogError("GetProcessModuleNameAndAppId", 354, v31);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      858LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)(unsigned int)v31);
    if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v23);
    }
    if ( v99 )
    {
      LocalFree(v99);
    }
    if ( v108 )
    {
      LocalFree(v108);
    }
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(TokenHandle);
    }
    RpcRevertToSelf();
    if ( v14 )
    {
      LeaveCriticalSection(v14);
    }
    return (unsigned int)v31;
  }
  InformationProcess = NtQueryInformationProcess(
                         v23,
                         ProcessImageFileName,
                         v37,
                         TokenInformationLength[0],
                         TokenInformationLength);
  if ( InformationProcess < 0 )
  {
LABEL_34:
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(InformationProcess);
    v30 = GetLastError();
    v31 = v30;
    if ( v30 > 0 )
    {
      v31 = (unsigned __int16)v30 | 0x80070000;
    }
    goto LABEL_36;
  }
  v31 = _AllocStringWorker<CTCoAllocPolicy>(
          v56,
          v55,
          v37[1],
          (unsigned __int64)*((unsigned __int16 *)v37 + 1) >> 1,
          (__int64)ReturnLength,
          (char **)&SidSubAuthorityCount);
  if ( v31 < 0 )
  {
    goto LABEL_172;
  }
  v28 = SidSubAuthorityCount;
  if ( !SidSubAuthorityCount )
  {
LABEL_165:
    v31 = _AllocStringWorker<CTCoAllocPolicy>(
            v25,
            v24,
            word_180058860,
            0LL,
            (__int64)ReturnLength,
            (char **)&SidSubAuthorityCount);
    if ( v31 >= 0 )
    {
      v28 = SidSubAuthorityCount;
      goto LABEL_167;
    }
LABEL_172:
    v28 = SidSubAuthorityCount;
    goto LABEL_36;
  }
LABEL_167:
  CallerIdentity::GetProcessAppId(v23, &PkgClaim, v57);
  v60 = PkgClaim;
  if ( PkgClaim )
  {
LABEL_170:
    v27 = v28;
    v122 = v28;
    v26 = (_WORD *)v60;
    v123 = (_WORD *)v60;
    CoTaskMemFree(0LL);
    CoTaskMemFree(0LL);
    LocalFree(hMem);
    goto LABEL_37;
  }
  v31 = _AllocStringWorker<CTCoAllocPolicy>(v59, v58, word_180058860, 0LL, (__int64)ReturnLength, (char **)&PkgClaim);
  if ( v31 >= 0 )
  {
    v60 = PkgClaim;
    goto LABEL_170;
  }
  v6 = (void *)PkgClaim;
LABEL_36:
  CoTaskMemFree(v28);
  CoTaskMemFree(v6);
  LocalFree(hMem);
  if ( v31 < 0 )
  {
    goto LABEL_64;
  }
LABEL_37:
  v102 = 0;
  hObject = 0LL;
  PkgClaim = 0LL;
  SidSubAuthorityCount = 0LL;
  if ( (int)AppModelPolicy_GetPolicy_Internal(
              (void *)0xFFFFFFFFFFFFFFFALL,
              1,
              &v102,
              (_PS_PKG_CLAIM *)&SidSubAuthorityCount,
              (unsigned __int64 *)&PkgClaim) < 0
    || (LODWORD(hMem) = 1, (unsigned int)(v102 - 65537) > 1) )
  {
    LODWORD(hMem) = 0;
  }
  v102 = 0;
  PkgClaim = 0LL;
  SidSubAuthorityCount = 0LL;
  v32 = (int)AppModelPolicy_GetPolicy_Internal(
               (void *)0xFFFFFFFFFFFFFFFALL,
               14,
               &v102,
               (_PS_PKG_CLAIM *)&SidSubAuthorityCount,
               (unsigned __int64 *)&PkgClaim) >= 0
     && v102 == 917505;
  v97 = v32;
  v33 = 0;
  TokenInformationLength[0] = 0;
  v109 = 0;
  v102 = 0;
  v116 = 0;
  v115 = 0;
  LOBYTE(v114) = 0;
  if ( *v26 )
  {
    v34 = hObject;
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      v61 = GetLastError();
      CloseHandle(v34);
      SetLastError(v61);
      v32 = v97;
    }
    hObject = 0LL;
    if ( !OpenProcessToken(v23, 8u, &hObject) )
    {
      v36 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x376,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
              v35);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(hObject);
      }
      CoTaskMemFree(v26);
      if ( v27 )
      {
        CoTaskMemFree(v27);
      }
      if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(v23);
      }
      if ( v99 )
      {
        LocalFree(v99);
      }
      if ( v108 )
      {
        LocalFree(v108);
      }
      if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(TokenHandle);
      }
      RpcRevertToSelf();
      if ( v14 )
      {
        LeaveCriticalSection(v14);
      }
      return v36;
    }
    v62 = RtlQueryTokenHostIdAsUlong64(hObject, &HostId);
    if ( v62 < 0 )
    {
      LastError = wil::details::in1diag3::Return_NtStatus(
                    retaddr,
                    (void *)0x377,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                    (const char *)(unsigned int)v62);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v26);
      if ( !v27 )
      {
        goto LABEL_180;
      }
      goto LABEL_179;
    }
  }
  if ( v32 && v110 )
  {
    PkgClaim = 0LL;
    v63 = RtlQueryPackageClaims((HANDLE)0xFFFFFFFFFFFFFFFALL, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, 0LL);
    if ( v63 )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    894LL,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                    (const char *)v63);
      goto LABEL_185;
    }
    v65 = PkgClaim.Flags >> 4;
    LOBYTE(v65) = (PkgClaim.Flags & 0x10) != 0;
    v114 = v65;
    v66 = CApplicationManager::ReadVoipCallCapability(v64, -6LL, (int *)TokenInformationLength);
    v68 = v66;
    if ( v66 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        899LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v66);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v26);
      if ( v27 )
      {
        CoTaskMemFree(v27);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
      if ( v99 )
      {
        LocalFree(v99);
      }
      if ( v108 )
      {
        LocalFree(v108);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v94);
      if ( !v14 )
      {
        goto LABEL_196;
      }
LABEL_195:
      LeaveCriticalSection(v14);
LABEL_196:
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v96);
      return v68;
    }
    v69 = CApplicationManager::ReadBackgroundAudioPlaybackCapability(v67, -6LL, &v109, &v102);
    v68 = v69;
    if ( v69 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        904LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v69);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v26);
      if ( v27 )
      {
        CoTaskMemFree(v27);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
      if ( v99 )
      {
        LocalFree(v99);
      }
      v71 = v108;
      if ( v108 )
      {
        goto LABEL_203;
      }
      goto LABEL_204;
    }
    v72 = CApplicationManager::ReadBackgroundMediaRecordingCapability(v70, -6LL, &v116);
    v68 = v72;
    if ( v72 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        908LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v72);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v26);
      if ( v27 )
      {
        CoTaskMemFree(v27);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
      v74 = v99;
      if ( v99 )
      {
LABEL_210:
        LocalFree(v74);
      }
LABEL_211:
      v71 = v108;
      if ( v108 )
      {
LABEL_203:
        LocalFree(v71);
      }
LABEL_204:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v94);
      if ( !v14 )
      {
        goto LABEL_196;
      }
      goto LABEL_195;
    }
    v75 = CApplicationManager::ReadUserSigninSupportCapability(v73, -6LL, &v115);
    v68 = v75;
    if ( v75 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        912LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v75);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v26);
      if ( v27 )
      {
        CoTaskMemFree(v27);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
      v74 = v99;
      if ( v99 )
      {
        goto LABEL_210;
      }
      goto LABEL_211;
    }
    v33 = TokenInformationLength[0];
  }
  if ( !v99 )
  {
    *(_DWORD *)packageFamilyName = 0;
    memset_0(v136, 0, 0x7EuLL);
    *(_DWORD *)packageRelativeApplicationId = 0;
    memset_0(v138, 0, 0x80uLL);
    TokenInformationLength[0] = 65;
    packageRelativeApplicationIdLength = 66;
    v76 = ParseApplicationUserModelId(
            v26,
            TokenInformationLength,
            packageFamilyName,
            &packageRelativeApplicationIdLength,
            packageRelativeApplicationId);
    v77 = v76 < 0;
    if ( v76 > 0 )
    {
      v77 = 1;
    }
    if ( !v77 )
    {
      PkgClaim = 0LL;
      if ( (int)AppContainerDeriveSidFromMoniker((__int64)packageFamilyName, (__int64)&PkgClaim) >= 0 )
      {
        SidSubAuthorityCount = v99;
        if ( v99 )
        {
          v78 = GetLastError();
          LocalFree(SidSubAuthorityCount);
          SetLastError(v78);
        }
        v99 = 0LL;
        if ( !ConvertSidToStringSidW(*(PSID *)&PkgClaim, (LPWSTR *)&v99) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x39F,
                        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                        v79);
          if ( PkgClaim )
          {
            RtlFreeSid(*(PSID *)&PkgClaim);
          }
LABEL_185:
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
          CoTaskMemFree(v26);
          if ( !v27 )
          {
LABEL_180:
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
            v51 = v99;
            if ( !v99 )
            {
LABEL_157:
              v52 = v108;
              if ( v108 )
              {
                goto LABEL_152;
              }
              goto LABEL_153;
            }
LABEL_156:
            LocalFree(v51);
            goto LABEL_157;
          }
LABEL_179:
          CoTaskMemFree(v27);
          goto LABEL_180;
        }
      }
      if ( PkgClaim )
      {
        RtlFreeSid(*(PSID *)&PkgClaim);
      }
    }
  }
  v95 = 0;
  RpcRevertToSelf();
  v38 = v108;
  AssignedAccessTypeForUser = GetAssignedAccessTypeForUser((unsigned __int16 *)v108);
  PkgClaim.Flags = AssignedAccessTypeForUser == 1;
  if ( !v32 || v109 )
  {
    v109 = 1;
  }
  else
  {
    v80 = CApplicationManager::ReadBackgroundAudioTaskCapability(
            (CApplicationManager *)(AssignedAccessTypeForUser == 1),
            hObject,
            &v109,
            &v102);
    v81 = v80;
    if ( v80 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        949LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v80);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v26);
      if ( v27 )
      {
        CoTaskMemFree(v27);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
      if ( v99 )
      {
        LocalFree(v99);
      }
      if ( v38 )
      {
        LocalFree(v38);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v94);
      if ( v14 )
      {
        LeaveCriticalSection(v14);
      }
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v96);
      return v81;
    }
  }
  HasCapability = 0;
  if ( v110 && !CheckTokenCapability(TokenHandle, *((PSID *)v126 + 2), &HasCapability) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3C1,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  v82);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    CoTaskMemFree(v26);
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
    v83 = v99;
    if ( v99 )
    {
      goto LABEL_245;
    }
    goto LABEL_246;
  }
  TokenInformationLength[0] = 0;
  GetTokenInformation(TokenHandle, TokenIntegrityLevel, 0LL, 0, TokenInformationLength);
  if ( GetLastError() != 122 )
  {
    v41 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x3C9,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
            v40);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    CoTaskMemFree(v26);
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
    if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v23);
    }
    if ( v99 )
    {
      LocalFree(v99);
    }
    if ( v38 )
    {
      LocalFree(v38);
    }
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(TokenHandle);
    }
    if ( v14 )
    {
      LeaveCriticalSection(v14);
    }
    return v41;
  }
  v42 = (PSID *)LocalAlloc(0x40u, TokenInformationLength[0]);
  if ( !v42 )
  {
    v43 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      972LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)0x8007000ELL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    CoTaskMemFree(v26);
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
    if ( v99 )
    {
      LocalFree(v99);
    }
    if ( v38 )
    {
      LocalFree(v38);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v94);
    if ( !v14 )
    {
      goto LABEL_131;
    }
    goto LABEL_130;
  }
  if ( !GetTokenInformation(TokenHandle, TokenIntegrityLevel, v42, TokenInformationLength[0], TokenInformationLength) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3CE,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  v44);
    LocalFree(v42);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    CoTaskMemFree(v26);
    if ( !v27 )
    {
      goto LABEL_250;
    }
    goto LABEL_249;
  }
  SidSubAuthorityCount = GetSidSubAuthorityCount(*v42);
  v45 = GetLastError();
  packageRelativeApplicationIdLength = v45;
  v46 = v45 < 0;
  if ( v45 > 0 )
  {
    v45 = (unsigned __int16)v45 | 0x80070000;
    packageRelativeApplicationIdLength = v45;
    v46 = v45 < 0;
  }
  if ( v46 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      979LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)(unsigned int)v45);
    LocalFree(v42);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    CoTaskMemFree(v26);
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
    if ( v99 )
    {
      LocalFree(v99);
    }
    if ( v38 )
    {
      LocalFree(v38);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v94);
    if ( !v14 )
    {
      goto LABEL_260;
    }
    goto LABEL_259;
  }
  if ( SidSubAuthorityCount && *(_BYTE *)SidSubAuthorityCount )
  {
    LODWORD(SidSubAuthorityCount) = *GetSidSubAuthority(*v42, (unsigned __int8)(*(_BYTE *)SidSubAuthorityCount - 1));
    v47 = GetLastError();
    packageRelativeApplicationIdLength = v47;
    v48 = v47 < 0;
    if ( v47 > 0 )
    {
      v47 = (unsigned __int16)v47 | 0x80070000;
      packageRelativeApplicationIdLength = v47;
      v48 = v47 < 0;
    }
    if ( !v48 )
    {
      LODWORD(SidSubAuthorityCount) = (unsigned int)SidSubAuthorityCount < 0x2000;
      LocalFree(v42);
      v120 = (unsigned __int16 *)v99;
      packageRelativeApplicationIdLength = v110 != 0;
      v96 = 0LL;
      v49 = (CProcess *)operator new(0x340uLL, (const struct std::nothrow_t *)&std::nothrow);
      *(_QWORD *)TokenInformationLength = v49;
      v132 = v49;
      if ( !v49 )
      {
        v43 = -2147024882;
        goto LABEL_137;
      }
      v127 = v49;
      v84 = CProcess::CProcess(v49);
      v127 = v84;
      *(_QWORD *)TokenInformationLength = 0LL;
      LOBYTE(v93) = v114;
      v43 = CProcess::RuntimeClassInitialize(
              v84,
              v23,
              Pid,
              v117,
              (unsigned __int16 *)v27,
              v26,
              (HANDLE)HostId,
              (unsigned __int16 *)v38,
              packageRelativeApplicationIdLength,
              v120,
              (int)hMem,
              v97,
              v33,
              v109,
              v102,
              v116,
              v115,
              PkgClaim.Flags,
              v93,
              HasCapability,
              (int)SidSubAuthorityCount);
      if ( v43 < 0 )
      {
        if ( v84 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioProcess,IAudioProcessInternal>::Release((volatile signed __int32 *)v84);
        }
        Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)TokenInformationLength);
LABEL_137:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1010LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
          (const char *)(unsigned int)v43);
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        {
          CloseHandle(hObject);
        }
        CoTaskMemFree(v26);
        if ( v27 )
        {
          CoTaskMemFree(v27);
        }
        if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          CloseHandle(v23);
        }
        if ( v99 )
        {
          LocalFree(v99);
        }
        if ( v38 )
        {
          LocalFree(v38);
        }
        if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        {
          CloseHandle(TokenHandle);
        }
        if ( !v14 )
        {
          goto LABEL_131;
        }
LABEL_130:
        LeaveCriticalSection(v14);
LABEL_131:
        wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v96);
        return (unsigned int)v43;
      }
      if ( v84 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((CProcess *)((char *)v84 + 20), v85);
      }
      v96 = v84;
      if ( v84 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioProcess,IAudioProcessInternal>::Release((volatile signed __int32 *)v84);
      }
      Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)TokenInformationLength);
      *((_DWORD *)v96 + 125) = v118;
      v86 = v126;
      v87 = CApplicationManager::Register(v126, v96);
      LastError = v87;
      if ( v87 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1014LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
          (const char *)(unsigned int)v87);
        goto LABEL_282;
      }
      v133[1] = v86;
      v133[2] = (ATL::CAtlException *)&v96;
      v134 = 1;
      v88 = SRWLock;
      v120 = (unsigned __int16 *)SRWLock;
      AcquireSRWLockExclusive(SRWLock);
      try
      {
        v127 = v88;
        SRWLock = (PSRWLOCK)v96;
        ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::AddHead(
          (_QWORD *)v86 + 16,
          &SRWLock);
        LastError = 0;
      }
      catch ( ATL::CAtlException *v133 )
      {
        v89 = (volatile int *)&v91;
        v90 = (ULONG *)v133[0];
        if ( *(_DWORD *)v133[0] == -1073741571 )
        {
          _o__resetstkoflw();
        }
        PkgClaim.Flags = *v90;
        v38 = v108;
        v27 = v122;
        v26 = v123;
        LastError = PkgClaim.Flags;
        v14 = v128;
        v88 = (RTL_SRWLOCK *)v120;
        v86 = v129;
        v124 = v130;
      }
      if ( v88 )
      {
        ReleaseSRWLockExclusive(v88);
      }
      if ( LastError < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1023LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
          (const char *)(unsigned int)LastError);
        CApplicationManager::Unregister(v86, v96);
LABEL_282:
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
        CoTaskMemFree(v26);
        if ( !v27 )
        {
LABEL_250:
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
          v83 = v99;
          if ( v99 )
          {
LABEL_245:
            LocalFree(v83);
          }
LABEL_246:
          if ( v38 )
          {
            v52 = v38;
LABEL_152:
            LocalFree(v52);
          }
LABEL_153:
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
          wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v94);
          if ( !v14 )
          {
            goto LABEL_150;
          }
          goto LABEL_149;
        }
LABEL_249:
        CoTaskMemFree(v27);
        goto LABEL_250;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((struct CProcess *)((char *)v96 + 20), v89);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v26);
      if ( v27 )
      {
        CoTaskMemFree(v27);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
      if ( v99 )
      {
        LocalFree(v99);
      }
      if ( v38 )
      {
        LocalFree(v38);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v94);
      v3 = v124;
LABEL_295:
      if ( v14 )
      {
        LeaveCriticalSection(v14);
      }
LABEL_14:
      *v3 = v96;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      985LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)(unsigned int)v47);
    LocalFree(v42);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    CoTaskMemFree(v26);
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
    if ( v99 )
    {
      LocalFree(v99);
    }
    if ( v38 )
    {
      LocalFree(v38);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v94);
    if ( !v14 )
    {
LABEL_260:
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v96);
      return packageRelativeApplicationIdLength;
    }
LABEL_259:
    LeaveCriticalSection(v14);
    goto LABEL_260;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    980LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
    (const char *)0x8000FFFFLL);
  LocalFree(v42);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
  CoTaskMemFree(v26);
  if ( v27 )
  {
    CoTaskMemFree(v27);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
  if ( v99 )
  {
    LocalFree(v99);
  }
  if ( v38 )
  {
    LocalFree(v38);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v94);
  if ( v14 )
  {
    LeaveCriticalSection(v14);
  }
  wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v96);
  return 2147549183LL;
}
