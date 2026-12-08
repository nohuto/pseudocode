/*
 * XREFs of ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 * Callers:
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
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddHead@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcess@@@Z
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
 *     _guard_xfg_dispatch_icall_nop
 *     GetAssignedAccessTypeForUser
 *     memset_0
 *     wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CApplicationManager::RpcGetProcess(CApplicationManager *this, void *a2, struct CProcess **a3)
{
  struct CProcess **v3; // rdi
  CApplicationManager *v5; // r15
  int v6; // r12d
  RPC_STATUS v7; // eax
  unsigned int v8; // ebx
  unsigned int v10; // r14d
  RTL_SRWLOCK *v11; // r13
  _QWORD *v12; // rax
  signed __int32 *v13; // rdx
  signed __int32 i; // eax
  _RTL_CRITICAL_SECTION *v15; // r14
  _QWORD *v16; // rcx
  signed __int32 *v17; // rdx
  signed __int32 j; // eax
  unsigned __int32 v19; // eax
  unsigned int LastError; // ebx
  _RTL_CRITICAL_SECTION *v21; // rcx
  HANDLE CurrentThread; // rax
  const char *v23; // r9
  unsigned int v24; // eax
  HLOCAL v25; // rcx
  char *v26; // rbx
  HANDLE v27; // rax
  const char *v28; // r9
  __int64 v29; // rdx
  SIZE_T v30; // rcx
  _WORD *v31; // rdi
  void *v32; // rsi
  int v33; // eax
  signed __int32 v34; // eax
  HLOCAL v35; // rax
  __int64 v36; // rdx
  unsigned __int16 **v37; // r8
  __int64 v38; // rdx
  SIZE_T v39; // rcx
  _WORD *v40; // rax
  bool v41; // al
  HANDLE v42; // r14
  DWORD v43; // r15d
  const char *v44; // r9
  unsigned int v45; // r14d
  NTSTATUS v46; // eax
  HLOCAL v47; // rcx
  unsigned __int32 v48; // eax
  CApplicationManager *v49; // rcx
  ULONG v50; // eax
  int v51; // eax
  CApplicationManager *v52; // rcx
  int v53; // eax
  CApplicationManager *v54; // rcx
  HLOCAL v55; // rcx
  int v56; // eax
  CApplicationManager *v57; // rcx
  HLOCAL v58; // rcx
  int v59; // eax
  LONG v60; // eax
  bool v61; // sf
  DWORD v62; // r14d
  const char *v63; // r9
  HLOCAL v64; // r14
  char v65; // dl
  int AssignedAccessTypeForUser; // eax
  int v67; // eax
  const char *v68; // r9
  HLOCAL v69; // rcx
  const char *v70; // r9
  PSID *v71; // r15
  const char *v72; // r9
  signed __int32 v73; // eax
  bool v74; // sf
  _RTL_CRITICAL_SECTION *v75; // rcx
  signed __int32 v76; // eax
  bool v77; // sf
  DWORD v78; // r15d
  CProcess *v79; // rax
  int v80; // r15d
  volatile int *v81; // rdx
  _RTL_CRITICAL_SECTION *v82; // rcx
  struct CProcess *v83; // r8
  CApplicationManager *v84; // rbx
  int v85; // eax
  __int64 v86; // r8
  volatile int *v87; // rdx
  UINT32 *v88; // rbx
  __int64 v89; // [rsp+0h] [rbp-358h] BYREF
  PDWORD ReturnLength; // [rsp+20h] [rbp-338h]
  DWORD v91; // [rsp+90h] [rbp-2C8h]
  char v92; // [rsp+B0h] [rbp-2A8h] BYREF
  char v93; // [rsp+B1h] [rbp-2A7h]
  struct CProcess *v94; // [rsp+B8h] [rbp-2A0h] BYREF
  bool v95; // [rsp+C0h] [rbp-298h]
  HANDLE TokenHandle; // [rsp+C8h] [rbp-290h] BYREF
  HLOCAL hMem; // [rsp+D0h] [rbp-288h] BYREF
  char *v98; // [rsp+D8h] [rbp-280h] BYREF
  HANDLE hObject; // [rsp+E0h] [rbp-278h] BYREF
  int v100; // [rsp+E8h] [rbp-270h] BYREF
  char *v101; // [rsp+F0h] [rbp-268h] BYREF
  ULONG ProcessInformationLength; // [rsp+F8h] [rbp-260h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+100h] [rbp-258h]
  _PS_PKG_CLAIM PkgClaim; // [rsp+108h] [rbp-250h] BYREF
  HLOCAL v105; // [rsp+110h] [rbp-248h] BYREF
  HLOCAL v106; // [rsp+118h] [rbp-240h] BYREF
  int v107; // [rsp+120h] [rbp-238h] BYREF
  unsigned int Pid; // [rsp+124h] [rbp-234h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+128h] [rbp-230h] BYREF
  LPVOID pv; // [rsp+130h] [rbp-228h] BYREF
  HLOCAL v111; // [rsp+138h] [rbp-220h]
  unsigned int v112; // [rsp+140h] [rbp-218h]
  unsigned int v113; // [rsp+144h] [rbp-214h] BYREF
  UINT32 packageRelativeApplicationIdLength[2]; // [rsp+148h] [rbp-210h] BYREF
  int v115; // [rsp+150h] [rbp-208h] BYREF
  int TokenInformation; // [rsp+154h] [rbp-204h] BYREF
  int v117; // [rsp+158h] [rbp-200h] BYREF
  int v118; // [rsp+15Ch] [rbp-1FCh] BYREF
  ULONG v119; // [rsp+160h] [rbp-1F8h]
  BOOL HasCapability; // [rsp+164h] [rbp-1F4h] BYREF
  CApplicationManager *v121; // [rsp+168h] [rbp-1F0h] BYREF
  unsigned int v122; // [rsp+170h] [rbp-1E8h] BYREF
  int v123; // [rsp+174h] [rbp-1E4h] BYREF
  DWORD v124; // [rsp+178h] [rbp-1E0h] BYREF
  unsigned __int64 HostId; // [rsp+180h] [rbp-1D8h] BYREF
  LPVOID v126; // [rsp+188h] [rbp-1D0h]
  _WORD *v127; // [rsp+190h] [rbp-1C8h]
  struct CProcess **v128; // [rsp+198h] [rbp-1C0h]
  CApplicationManager *v129; // [rsp+1A0h] [rbp-1B8h]
  struct CProcess **v130; // [rsp+1A8h] [rbp-1B0h]
  int v131[2]; // [rsp+1B0h] [rbp-1A8h] BYREF
  _PS_PKG_CLAIM v132[2]; // [rsp+1B8h] [rbp-1A0h] BYREF
  unsigned __int64 v133; // [rsp+1C8h] [rbp-190h] BYREF
  _PS_PKG_CLAIM v134; // [rsp+1D0h] [rbp-188h] BYREF
  ATL::CAtlException *v135[3]; // [rsp+1D8h] [rbp-180h] BYREF
  char v136; // [rsp+1F0h] [rbp-168h]
  WCHAR packageFamilyName[72]; // [rsp+200h] [rbp-158h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+290h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  v3 = a3;
  v128 = a3;
  v130 = a3;
  v5 = g_ApplicationManager;
  v121 = g_ApplicationManager;
  v129 = g_ApplicationManager;
  v6 = 0;
  *a3 = 0LL;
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
      790LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)v8);
    return v8;
  }
  v10 = Pid;
  v94 = 0LL;
  v11 = (RTL_SRWLOCK *)((char *)v5 + 120);
  AcquireSRWLockShared((PSRWLOCK)v5 + 15);
  v12 = (_QWORD *)*((_QWORD *)v5 + 16);
  while ( v12 )
  {
    v13 = (signed __int32 *)v12[2];
    v12 = (_QWORD *)*v12;
    if ( !v13[104] && v13[40] == v10 )
    {
      for ( i = v13[5]; i != 0x7FFFFFFF; i = v13[5] )
      {
        if ( i == _InterlockedCompareExchange(v13 + 5, i + 1, i) )
        {
          break;
        }
      }
      v94 = (struct CProcess *)v13;
      break;
    }
  }
  if ( v5 != (CApplicationManager *)-120LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)v5 + 15);
  }
  if ( v94 )
  {
LABEL_267:
    *v3 = v94;
    return 0LL;
  }
  v15 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 32);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)v5 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v5 + 32));
  v132[1] = (_PS_PKG_CLAIM)((char *)v5 + 32);
  v112 = Pid;
  v94 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)v5 + 15);
  v16 = (_QWORD *)*((_QWORD *)v5 + 16);
  while ( v16 )
  {
    v17 = (signed __int32 *)v16[2];
    v16 = (_QWORD *)*v16;
    if ( !v17[104] && v17[40] == v112 )
    {
      for ( j = v17[5]; j != 0x7FFFFFFF; j = v17[5] )
      {
        if ( j == _InterlockedCompareExchange(v17 + 5, j + 1, j) )
        {
          break;
        }
      }
      v94 = (struct CProcess *)v17;
      break;
    }
  }
  if ( v5 != (CApplicationManager *)-120LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)v5 + 15);
  }
  if ( v94 )
  {
LABEL_265:
    if ( v15 )
    {
      LeaveCriticalSection(v15);
    }
    goto LABEL_267;
  }
  v19 = RpcImpersonateClient(a2);
  if ( v19 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  807LL,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  (const char *)v19);
    if ( v5 == (CApplicationManager *)-32LL )
    {
LABEL_33:
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v94);
      return LastError;
    }
    goto LABEL_31;
  }
  v93 = 1;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x32B,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  v23);
    goto LABEL_36;
  }
  hMem = 0LL;
  v105 = 0LL;
  v24 = GetTokenInformation(TokenHandle, &v105, &v113, &hMem, &v122);
  if ( v24 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  817LL,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  (const char *)v24);
    v25 = hMem;
    if ( !hMem )
    {
      goto LABEL_41;
    }
    goto LABEL_40;
  }
  v26 = (char *)OpenProcess(0x101000u, 0, Pid);
  v101 = v26;
  if ( !v26 && GetLastError() == 5 )
  {
    v27 = OpenProcess(0x100400u, 0, Pid);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&v101,
      v27);
    v26 = v101;
    if ( (unsigned __int64)(v101 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x341,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        v28);
    }
  }
  v112 = 0;
  TokenInformation = 0;
  v124 = 0;
  if ( GetTokenInformation(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &v124) )
  {
    v112 = TokenInformation != 0;
  }
  HostId = -1LL;
  v31 = 0LL;
  v127 = 0LL;
  v32 = 0LL;
  v126 = 0LL;
  v111 = 0LL;
  pv = 0LL;
  v106 = 0LL;
  if ( !v26 )
  {
    goto LABEL_67;
  }
  v33 = NtQueryInformationProcess(v26, ProcessImageFileName, 0LL, 0, &ProcessInformationLength);
  if ( (int)(v33 + 0x80000000) >= 0 && v33 != -1073741820 )
  {
    goto LABEL_52;
  }
  v35 = LocalAlloc(0x40u, ProcessInformationLength);
  v111 = v35;
  if ( !v35 )
  {
    LastError = -2147024882;
    CoTaskMemFree(pv);
    CoTaskMemFree(v106);
    LocalFree(v111);
LABEL_56:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, &WPP_7bcb4e64156732b2305239eaa24ad5b8_Traceguids, LastError);
    }
    AudPolicyLogError("GetProcessModuleNameAndAppId", 351, LastError);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      855LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)LastError);
    goto LABEL_61;
  }
  v33 = NtQueryInformationProcess(v26, ProcessImageFileName, v35, ProcessInformationLength, &ProcessInformationLength);
  if ( v33 < 0 )
  {
LABEL_52:
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v33);
    v34 = GetLastError();
    LODWORD(v98) = v34;
    if ( v34 > 0 )
    {
      LODWORD(v98) = (unsigned __int16)v34 | 0x80070000;
    }
    goto LABEL_54;
  }
  LODWORD(v98) = _AllocStringWorker<CTCoAllocPolicy>(
                   (SIZE_T)&pv,
                   v36,
                   *((const unsigned __int16 **)v111 + 1),
                   (unsigned __int64)*((unsigned __int16 *)v111 + 1) >> 1,
                   (__int64)ReturnLength,
                   (char **)&pv);
  if ( (int)v98 < 0 )
  {
    goto LABEL_54;
  }
  if ( !pv )
  {
LABEL_67:
    LODWORD(v98) = _AllocStringWorker<CTCoAllocPolicy>(
                     v30,
                     v29,
                     word_1800522F8,
                     0LL,
                     (__int64)ReturnLength,
                     (char **)&pv);
    if ( (int)v98 < 0 )
    {
      goto LABEL_54;
    }
  }
  CallerIdentity::GetProcessAppId(v26, &v106, v37);
  v40 = v106;
  if ( v106 )
  {
LABEL_71:
    v32 = pv;
    v126 = pv;
    v31 = v40;
    v127 = v40;
    pv = 0LL;
    v106 = 0LL;
    CoTaskMemFree(0LL);
    CoTaskMemFree(0LL);
    LocalFree(v111);
    goto LABEL_72;
  }
  LODWORD(v98) = _AllocStringWorker<CTCoAllocPolicy>(
                   v39,
                   v38,
                   word_1800522F8,
                   0LL,
                   (__int64)ReturnLength,
                   (char **)&v106);
  if ( (int)v98 >= 0 )
  {
    v40 = v106;
    goto LABEL_71;
  }
LABEL_54:
  CoTaskMemFree(pv);
  CoTaskMemFree(v106);
  LocalFree(v111);
  if ( (int)v98 < 0 )
  {
    LastError = (unsigned int)v98;
    goto LABEL_56;
  }
LABEL_72:
  hObject = 0LL;
  if ( AppModelPolicy_GetPolicy_Internal((void *)0xFFFFFFFFFFFFFFFALL, 1, &v123, &v134, &v133) < 0
    || (LODWORD(v111) = 1, (unsigned int)(v123 - 65537) > 1) )
  {
    LODWORD(v111) = 0;
  }
  v41 = AppModelPolicy_GetPolicy_Internal((void *)0xFFFFFFFFFFFFFFFALL, 14, &v100, v132, (unsigned __int64 *)v131) >= 0
     && v100 == 917505;
  v95 = v41;
  v115 = 0;
  v107 = 0;
  LODWORD(v98) = 0;
  v117 = 0;
  v118 = 0;
  LOBYTE(v119) = 0;
  if ( *v31 )
  {
    v42 = hObject;
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      v43 = GetLastError();
      CloseHandle(v42);
      SetLastError(v43);
      v5 = v121;
    }
    hObject = 0LL;
    if ( !OpenProcessToken(v26, 8u, &hObject) )
    {
      v45 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x373,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
              v44);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(hObject);
      }
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
      if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(v26);
      }
      if ( hMem )
      {
        LocalFree(hMem);
      }
      if ( v105 )
      {
        LocalFree(v105);
      }
      if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(TokenHandle);
      }
      RpcRevertToSelf();
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      return v45;
    }
    v46 = RtlQueryTokenHostIdAsUlong64(hObject, &HostId);
    if ( v46 < 0 )
    {
      LastError = wil::details::in1diag3::Return_NtStatus(
                    retaddr,
                    (void *)0x374,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                    (const char *)(unsigned int)v46);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
      if ( hMem )
      {
        LocalFree(hMem);
      }
      v47 = v105;
      if ( v105 )
      {
        goto LABEL_105;
      }
      goto LABEL_106;
    }
    v15 = lpCriticalSection;
    v41 = v95;
  }
  if ( v41 && v113 )
  {
    PkgClaim = 0LL;
    v48 = RtlQueryPackageClaims((HANDLE)0xFFFFFFFFFFFFFFFALL, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, 0LL);
    if ( v48 )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    891LL,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                    (const char *)v48);
LABEL_113:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
LABEL_61:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
      v25 = hMem;
      if ( !hMem )
      {
LABEL_41:
        if ( v105 )
        {
          LocalFree(v105);
        }
LABEL_36:
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
        wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v92);
        if ( !v15 )
        {
          goto LABEL_33;
        }
LABEL_31:
        v21 = v15;
LABEL_32:
        LeaveCriticalSection(v21);
        goto LABEL_33;
      }
LABEL_40:
      LocalFree(v25);
      goto LABEL_41;
    }
    v50 = PkgClaim.Flags >> 4;
    LOBYTE(v50) = (PkgClaim.Flags & 0x10) != 0;
    v119 = v50;
    v51 = CApplicationManager::ReadVoipCallCapability(v49, -6LL, &v115);
    v100 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        896LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v51);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
      if ( hMem )
      {
        LocalFree(hMem);
      }
      if ( v105 )
      {
        LocalFree(v105);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v92);
      if ( !v15 )
      {
        goto LABEL_124;
      }
LABEL_123:
      LeaveCriticalSection(v15);
LABEL_124:
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v94);
      return (unsigned int)v100;
    }
    v53 = CApplicationManager::ReadBackgroundAudioPlaybackCapability(v52, -6LL, &v107, (int *)&v98);
    v100 = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        901LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v53);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
      if ( hMem )
      {
        LocalFree(hMem);
      }
      v55 = v105;
      if ( v105 )
      {
        goto LABEL_131;
      }
      goto LABEL_132;
    }
    v56 = CApplicationManager::ReadBackgroundMediaRecordingCapability(v54, -6LL, &v117);
    v100 = v56;
    if ( v56 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        905LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v56);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
      v58 = hMem;
      if ( hMem )
      {
LABEL_138:
        LocalFree(v58);
      }
LABEL_139:
      v55 = v105;
      if ( v105 )
      {
LABEL_131:
        LocalFree(v55);
      }
LABEL_132:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v92);
      if ( !v15 )
      {
        goto LABEL_124;
      }
      goto LABEL_123;
    }
    v59 = CApplicationManager::ReadUserSigninSupportCapability(v57, -6LL, &v118);
    v100 = v59;
    if ( v59 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        909LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v59);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
      v58 = hMem;
      if ( hMem )
      {
        goto LABEL_138;
      }
      goto LABEL_139;
    }
  }
  if ( !hMem )
  {
    memset_0(packageFamilyName, 0, 0x82uLL);
    memset_0(packageRelativeApplicationId, 0, 0x84uLL);
    packageFamilyNameLength[0] = 65;
    packageRelativeApplicationIdLength[0] = 66;
    v60 = ParseApplicationUserModelId(
            v31,
            packageFamilyNameLength,
            packageFamilyName,
            packageRelativeApplicationIdLength,
            packageRelativeApplicationId);
    v61 = v60 < 0;
    if ( v60 > 0 )
    {
      v61 = 1;
    }
    if ( !v61 )
    {
      PkgClaim = 0LL;
      if ( (int)AppContainerDeriveSidFromMoniker((__int64)packageFamilyName, (__int64)&PkgClaim) >= 0 )
      {
        v106 = hMem;
        if ( hMem )
        {
          v62 = GetLastError();
          LocalFree(v106);
          SetLastError(v62);
          v15 = lpCriticalSection;
        }
        hMem = 0LL;
        if ( !ConvertSidToStringSidW(*(PSID *)&PkgClaim, (LPWSTR *)&hMem) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x39C,
                        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                        v63);
          if ( PkgClaim )
          {
            RtlFreeSid(*(PSID *)&PkgClaim);
          }
          goto LABEL_113;
        }
      }
      if ( PkgClaim )
      {
        RtlFreeSid(*(PSID *)&PkgClaim);
      }
    }
  }
  v93 = 0;
  RpcRevertToSelf();
  v64 = v105;
  AssignedAccessTypeForUser = GetAssignedAccessTypeForUser((unsigned __int16 *)v105, v65);
  v100 = AssignedAccessTypeForUser == 1;
  if ( !v95 || v107 )
  {
    v107 = 1;
  }
  else
  {
    v67 = CApplicationManager::ReadBackgroundAudioTaskCapability(
            (CApplicationManager *)(AssignedAccessTypeForUser == 1),
            hObject,
            &v107,
            (int *)&v98);
    packageFamilyNameLength[0] = v67;
    if ( v67 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        946LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v67);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
      if ( hMem )
      {
        LocalFree(hMem);
      }
      if ( v64 )
      {
        LocalFree(v64);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v92);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v94);
      return packageFamilyNameLength[0];
    }
  }
  HasCapability = 0;
  if ( v113 && !CheckTokenCapability(TokenHandle, *((PSID *)v5 + 2), &HasCapability) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3BE,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  v68);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    CoTaskMemFree(v31);
    if ( v32 )
    {
      CoTaskMemFree(v32);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
    v69 = hMem;
    if ( hMem )
    {
      goto LABEL_176;
    }
    goto LABEL_177;
  }
  packageRelativeApplicationIdLength[0] = 0;
  GetTokenInformation(TokenHandle, TokenIntegrityLevel, 0LL, 0, packageRelativeApplicationIdLength);
  if ( GetLastError() != 122 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3C6,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  v70);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    CoTaskMemFree(v31);
    if ( !v32 )
    {
      goto LABEL_182;
    }
    goto LABEL_181;
  }
  v71 = (PSID *)LocalAlloc(0x40u, packageRelativeApplicationIdLength[0]);
  if ( !v71 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      969LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)0x8007000ELL);
LABEL_279:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    CoTaskMemFree(v31);
    if ( !v32 )
    {
LABEL_182:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
      v69 = hMem;
      if ( hMem )
      {
LABEL_176:
        LocalFree(v69);
      }
LABEL_177:
      if ( v64 )
      {
        v47 = v64;
LABEL_105:
        LocalFree(v47);
      }
LABEL_106:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v92);
      v21 = lpCriticalSection;
      if ( !lpCriticalSection )
      {
        goto LABEL_33;
      }
      goto LABEL_32;
    }
LABEL_181:
    CoTaskMemFree(v32);
    goto LABEL_182;
  }
  if ( !GetTokenInformation(
          TokenHandle,
          TokenIntegrityLevel,
          v71,
          packageRelativeApplicationIdLength[0],
          packageRelativeApplicationIdLength) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3CB,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  v72);
    LocalFree(v71);
    goto LABEL_279;
  }
  PkgClaim = (_PS_PKG_CLAIM)GetSidSubAuthorityCount(*v71);
  v73 = GetLastError();
  ProcessInformationLength = v73;
  v74 = v73 < 0;
  if ( v73 > 0 )
  {
    v73 = (unsigned __int16)v73 | 0x80070000;
    ProcessInformationLength = v73;
    v74 = v73 < 0;
  }
  if ( v74 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      976LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)(unsigned int)v73);
    LocalFree(v71);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    CoTaskMemFree(v31);
    if ( v32 )
    {
      CoTaskMemFree(v32);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
    if ( hMem )
    {
      LocalFree(hMem);
    }
    if ( v64 )
    {
      LocalFree(v64);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v92);
    v75 = lpCriticalSection;
    if ( !lpCriticalSection )
    {
      goto LABEL_197;
    }
    goto LABEL_196;
  }
  if ( *(_QWORD *)&PkgClaim && *(_BYTE *)PkgClaim.Flags )
  {
    packageFamilyNameLength[0] = *GetSidSubAuthority(*v71, (unsigned __int8)(*(_BYTE *)PkgClaim.Flags - 1));
    v76 = GetLastError();
    ProcessInformationLength = v76;
    v77 = v76 < 0;
    if ( v76 > 0 )
    {
      v76 = (unsigned __int16)v76 | 0x80070000;
      ProcessInformationLength = v76;
      v77 = v76 < 0;
    }
    if ( v77 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        982LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v76);
      LocalFree(v71);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
      if ( hMem )
      {
        LocalFree(hMem);
      }
      if ( v64 )
      {
        LocalFree(v64);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v92);
      v75 = lpCriticalSection;
      if ( !lpCriticalSection )
      {
        goto LABEL_197;
      }
LABEL_196:
      LeaveCriticalSection(v75);
LABEL_197:
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v94);
      return ProcessInformationLength;
    }
    packageFamilyNameLength[0] = packageFamilyNameLength[0] < 0x2000;
    LocalFree(v71);
    pv = hMem;
    v78 = v113 != 0;
    v94 = 0LL;
    v79 = (CProcess *)operator new(0x318uLL, (const struct std::nothrow_t *)&std::nothrow);
    PkgClaim = (_PS_PKG_CLAIM)v79;
    v132[0] = (_PS_PKG_CLAIM)v79;
    if ( !v79 )
    {
      v80 = -2147024882;
      goto LABEL_217;
    }
    *(_QWORD *)v131 = v79;
    v106 = CProcess::CProcess(v79);
    *(_QWORD *)packageRelativeApplicationIdLength = v106;
    PkgClaim = 0LL;
    LOBYTE(v91) = v119;
    v80 = CProcess::RuntimeClassInitialize(
            (CProcess *)v106,
            v26,
            Pid,
            v122,
            (const unsigned __int16 *)v32,
            v31,
            (HANDLE)HostId,
            (const unsigned __int16 *)v64,
            v78,
            (const unsigned __int16 *)pv,
            (int)v111,
            v95,
            v115,
            v107,
            (int)v98,
            v117,
            v118,
            v100,
            v91,
            HasCapability,
            packageFamilyNameLength[0]);
    if ( v80 < 0 )
    {
      if ( v106 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioProcess,IAudioProcessInternal>::Release((volatile signed __int32 *)v106);
      }
      Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)&PkgClaim);
LABEL_217:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1007LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v80);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(hObject);
      }
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
      if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(v26);
      }
      if ( hMem )
      {
        LocalFree(hMem);
      }
      if ( v64 )
      {
        LocalFree(v64);
      }
      if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(TokenHandle);
      }
      v82 = lpCriticalSection;
      if ( !lpCriticalSection )
      {
        goto LABEL_231;
      }
      goto LABEL_230;
    }
    v83 = (struct CProcess *)v106;
    if ( v106 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v106 + 20), v81);
    }
    v94 = v83;
    if ( v83 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioProcess,IAudioProcessInternal>::Release((volatile signed __int32 *)v83);
    }
    Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)&PkgClaim);
    *((_DWORD *)v94 + 115) = v112;
    v84 = v121;
    v85 = CApplicationManager::Register(v121, v94);
    v80 = v85;
    if ( v85 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1011LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v85);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
      if ( hMem )
      {
        LocalFree(hMem);
      }
      if ( v64 )
      {
        LocalFree(v64);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v92);
      v82 = lpCriticalSection;
      if ( !lpCriticalSection )
      {
        goto LABEL_231;
      }
LABEL_230:
      LeaveCriticalSection(v82);
LABEL_231:
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v94);
      return (unsigned int)v80;
    }
    v135[1] = v84;
    v135[2] = (ATL::CAtlException *)&v94;
    v136 = 1;
    PkgClaim = (_PS_PKG_CLAIM)v11;
    AcquireSRWLockExclusive(v11);
    try
    {
      *(_QWORD *)packageFamilyNameLength = v11;
      v121 = v94;
      ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::AddHead((__int64 *)v84 + 16, (__int64 *)&v121, v86);
    }
    catch ( ATL::CAtlException *v135 )
    {
      v87 = (volatile int *)&v89;
      v88 = (UINT32 *)v135[0];
      if ( *(_DWORD *)v135[0] == -1073741571 )
      {
        _o__resetstkoflw();
      }
      packageFamilyNameLength[0] = *v88;
      v64 = v105;
      v32 = v126;
      v31 = v127;
      v6 = packageFamilyNameLength[0];
      v11 = (RTL_SRWLOCK *)PkgClaim;
      v84 = v129;
      v128 = v130;
    }
    if ( v11 )
    {
      ReleaseSRWLockExclusive(v11);
    }
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1020LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v6);
      CApplicationManager::Unregister(v84, v94);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      CoTaskMemFree(v31);
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
      if ( hMem )
      {
        LocalFree(hMem);
      }
      if ( v64 )
      {
        LocalFree(v64);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v92);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v94);
      return (unsigned int)v6;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((struct CProcess *)((char *)v94 + 20), v87);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    CoTaskMemFree(v31);
    if ( v32 )
    {
      CoTaskMemFree(v32);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
    if ( hMem )
    {
      LocalFree(hMem);
    }
    if ( v64 )
    {
      LocalFree(v64);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v92);
    v3 = v128;
    v15 = lpCriticalSection;
    goto LABEL_265;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    977LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
    (const char *)0x8000FFFFLL);
  LocalFree(v71);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
  CoTaskMemFree(v31);
  if ( v32 )
  {
    CoTaskMemFree(v32);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v101);
  if ( hMem )
  {
    LocalFree(hMem);
  }
  if ( v64 )
  {
    LocalFree(v64);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v92);
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v94);
  return 2147549183LL;
}
