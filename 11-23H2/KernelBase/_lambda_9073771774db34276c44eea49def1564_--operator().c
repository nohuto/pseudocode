/*
 * XREFs of _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x18000DBA8
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000ABB4 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000AE4C (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000AF08 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000AF88 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x18000AFD0 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18000C0BC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x18000D928 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18000DB80 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x1800129F0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180012C00 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001B024 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001B8A4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800AB810 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800ABF04 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800B6CEC (--1AutoHandle@Common@@QEAA@XZ.c)
 *     wil::details::ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___::_ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___ @ 0x18015E148 (wil--details--ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___--_ScopeExitFn__lambda_63a1.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?Free@GlobalHeap@Common@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015E198 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-Free@GlobalHeap@Common@@.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x18015E398 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x18015EA20 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 */

__int64 __fastcall lambda_9073771774db34276c44eea49def1564_::operator()(__int64 a1)
{
  signed int EffectiveToken; // eax
  int SubKey; // edi
  int IsAppContainerToken; // eax
  __int64 *v5; // r12
  int AppContainerSidFromToken; // eax
  PVOID v7; // rbx
  unsigned __int16 *v8; // r9
  const struct _GUID *v9; // rcx
  int v10; // eax
  PSID *v11; // rcx
  int v12; // eax
  const char *v13; // rdi
  unsigned int v14; // eax
  int v15; // edi
  char v16; // dl
  int CurrentUserSid; // eax
  unsigned int v18; // r9d
  HKEY v19; // rdi
  const struct _GUID *v20; // rcx
  void **v21; // rax
  int v22; // esi
  LSTATUS v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // r9d
  int v26; // eax
  PSECURITY_DESCRIPTOR v27; // r13
  ULONG LastError; // esi
  void **v29; // rax
  const struct _GUID *v30; // rcx
  int v31; // eax
  LSTATUS v32; // eax
  LSTATUS v34; // eax
  PVOID v35; // rcx
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // eax
  LSTATUS v43; // eax
  int v44; // [rsp+20h] [rbp-69h]
  struct _SECURITY_ATTRIBUTES *v45; // [rsp+20h] [rbp-69h]
  int v46; // [rsp+20h] [rbp-69h]
  struct _SECURITY_ATTRIBUTES *const v47; // [rsp+20h] [rbp-69h]
  int v48; // [rsp+20h] [rbp-69h]
  int v49; // [rsp+20h] [rbp-69h]
  unsigned int *v50; // [rsp+30h] [rbp-59h]
  unsigned int *v51; // [rsp+30h] [rbp-59h]
  unsigned __int16 *v52; // [rsp+38h] [rbp-51h]
  HKEY hKey; // [rsp+40h] [rbp-49h] BYREF
  HKEY v54; // [rsp+48h] [rbp-41h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-39h] BYREF
  PVOID v56; // [rsp+58h] [rbp-31h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-29h] BYREF
  int v58; // [rsp+70h] [rbp-19h]
  HANDLE hObject; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v60[2]; // [rsp+80h] [rbp-9h] BYREF
  char v61; // [rsp+90h] [rbp+7h]
  PVOID v62[2]; // [rsp+98h] [rbp+Fh] BYREF
  int v63; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  int v65; // [rsp+F8h] [rbp+6Fh] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+100h] [rbp+77h] BYREF
  HKEY v67; // [rsp+108h] [rbp+7Fh] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  SubKey = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x241,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)EffectiveToken,
      v44);
    goto LABEL_50;
  }
  v56 = 0LL;
  IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(hObject, &v65);
  SubKey = IsAppContainerToken;
  if ( IsAppContainerToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x245,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)IsAppContainerToken,
      v44);
    v35 = 0LL;
    goto LABEL_49;
  }
  v5 = (__int64 *)(a1 + 24);
  if ( v65 )
  {
    AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                                 (const struct _GUID *)(*v5 + 8),
                                 hObject,
                                 &v56);
    SubKey = AppContainerSidFromToken;
    if ( AppContainerSidFromToken < 0 )
    {
      v36 = 585LL;
LABEL_56:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)AppContainerSidFromToken,
        v44);
      v35 = v56;
      goto LABEL_49;
    }
    if ( v65 )
      goto LABEL_58;
  }
  AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                               (const struct _GUID *)(*v5 + 8),
                               hObject,
                               &v65,
                               (struct _SID **)&v56);
  SubKey = AppContainerSidFromToken;
  if ( AppContainerSidFromToken < 0 )
  {
    v36 = 590LL;
    goto LABEL_56;
  }
  if ( !v65 )
  {
    v7 = v56;
    goto LABEL_7;
  }
LABEL_58:
  v7 = v56;
  v37 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
          (const struct _GUID *)(*v5 + 8),
          **(void *const **)a1,
          v56,
          (int *)&v67);
  SubKey = v37;
  if ( v37 < 0 )
  {
    v38 = (unsigned int)v37;
    v39 = 598LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v39,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v38,
      v44);
    goto LABEL_48;
  }
  if ( !(_DWORD)v67 )
  {
    SubKey = -2147024809;
    v39 = 599LL;
    v38 = 2147942487LL;
    goto LABEL_60;
  }
LABEL_7:
  v8 = *(unsigned __int16 **)(a1 + 32);
  v9 = (const struct _GUID *)(*v5 + 8);
  v54 = 0LL;
  v10 = AppContainerRegistration::OpenMappingsRegistryKey(v9, v7, (struct Common::RegistryKey *)&v54, v8);
  SubKey = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25B,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v10,
      v44);
    goto LABEL_47;
  }
  v11 = *(PSID **)a1;
  v58 = 0;
  *(_OWORD *)P = 0LL;
  v12 = Common::SidHelper::ConvertSidToString(*v11, (struct Common::StringBuffer *)P);
  SubKey = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25E,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v12,
      v44);
    goto LABEL_46;
  }
  v13 = (const char *)P[1];
  v14 = StringCchPrintfA(*(char **)(a1 + 32), 260LL, "SidKeyPath %ws", P[1]);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x262,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)v14,
    (__int64)&stru_180292868,
    v13);
  hKey = 0LL;
  v15 = Common::RegistryKey::OpenSubKey(&v54, (const unsigned __int16 *)P[1], 131103LL, &hKey);
  if ( (int)(v15 + 0x80000000) < 0 || (v16 = 1, v15 == -2147024894) )
    v16 = 0;
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x26A,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v15,
    v16,
    (__int64)"OpenSubKey %ws",
    (const char *)P[1]);
  if ( v15 >= 0 )
  {
    v34 = Common::RegistryKey::SetStringValue(
            &hKey,
            L"DisplayName",
            **(const struct Common::COMMON_STRING ***)(a1 + 16));
    SubKey = v34;
    if ( v34 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26E,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v34,
        (int)v45);
    else
      SubKey = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x270,
                 (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                 (const char *)0xB7,
                 (unsigned int)v45);
    goto LABEL_45;
  }
  v67 = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid((void **)&v67);
  SubKey = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x274,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)CurrentUserSid,
      (int)v45);
LABEL_68:
    Common::GlobalHeap::Free(v67);
LABEL_45:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
LABEL_46:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
LABEL_47:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v54);
LABEL_48:
    v35 = v7;
LABEL_49:
    Common::GlobalHeap::Free(v35);
LABEL_50:
    Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&hObject);
    return (unsigned int)SubKey;
  }
  SubKey = Common::RegistryKey::CreateSubKey(
             (Common::RegistryKey *)&v54,
             (const unsigned __int16 *)P[1],
             0xF003Fu,
             v18,
             v45,
             (struct Common::AutoHandleHKEY *)&hKey,
             v50);
  if ( SubKey < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x276,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)SubKey,
      (int)"Sid %ws",
      (const char *)P[1]);
    goto LABEL_68;
  }
  v19 = v67;
  v20 = (const struct _GUID *)(*v5 + 8);
  v52 = *(unsigned __int16 **)(a1 + 32);
  v60[0] = &v54;
  v60[1] = P;
  v21 = *(void ***)a1;
  v61 = 1;
  pSecurityDescriptor = 0LL;
  v22 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
          v20,
          v67,
          v7,
          *v21,
          0x20019u,
          &SecurityInformation,
          &pSecurityDescriptor,
          v52);
  if ( v22 < 0 )
  {
    v40 = 647LL;
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v40,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v22,
      v46);
LABEL_84:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&public: static void Common::GlobalHeap::Free(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&public: static void Common::GlobalHeap::Free(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSecurityDescriptor);
    wil::details::ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___::_ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___(v60);
    Common::GlobalHeap::Free(v19);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v54);
    Common::GlobalHeap::Free(v7);
    SubKey = v22;
    goto LABEL_50;
  }
  v23 = RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
  v22 = v23;
  if ( v23 > 0 )
    v22 = (unsigned __int16)v23 | 0x80070000;
  if ( v22 < 0 )
  {
    v40 = 649LL;
    goto LABEL_71;
  }
  v22 = Common::RegistryKey::SetStringValue(&hKey, L"DisplayName", **(const struct Common::COMMON_STRING ***)(a1 + 16));
  if ( v22 < 0 )
  {
    v40 = 651LL;
    goto LABEL_71;
  }
  v22 = Common::RegistryKey::SetStringValue(&hKey, L"Moniker", **(const struct Common::COMMON_STRING ***)(a1 + 8));
  if ( v22 < 0 )
  {
    v40 = 653LL;
    goto LABEL_71;
  }
  if ( v65 )
  {
    v41 = *v5;
    v63 = 0;
    *(_OWORD *)v62 = 0LL;
    v42 = AppContainerRegistration::LookupStringValue(
            (const struct _GUID *)(v41 + 8),
            v7,
            L"Moniker",
            0x7Fu,
            (struct Common::StringBuffer *)v62);
    v22 = v42;
    if ( v42 >= 0 )
    {
      v43 = Common::RegistryKey::SetStringValue(&hKey, L"ParentMoniker", (const struct Common::COMMON_STRING *)v62);
      v22 = v43;
      if ( v43 >= 0 )
      {
        if ( v62[1] )
          Common::GlobalHeap::Free(v62[1]);
        goto LABEL_30;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B3,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v43,
        v49);
      if ( v62[1] )
        Common::GlobalHeap::Free(v62[1]);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B1,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v42,
        v49);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v62);
    }
    goto LABEL_84;
  }
  v24 = StringCchPrintfA(*(char **)(a1 + 32), 260LL, "CreateRACRegKey %ws", L"Children");
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x293,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)v24,
    (__int64)&stru_180292868,
    L"Children");
  v67 = 0LL;
  v26 = Common::RegistryKey::CreateSubKey(
          (Common::RegistryKey *)&hKey,
          L"Children",
          0xF003Fu,
          v25,
          v47,
          (struct Common::AutoHandleHKEY *)&v67,
          v51);
  v22 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x29B,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v26,
      (int)"Key %ws",
      L"Children");
LABEL_76:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v67);
    goto LABEL_84;
  }
  v27 = pSecurityDescriptor;
  v56 = *(PVOID *)(a1 + 32);
  if ( pSecurityDescriptor )
  {
    LastError = GetLastError();
    Common::GlobalHeap::Free(v27);
    RtlSetLastWin32Error(LastError);
  }
  v29 = *(void ***)a1;
  v30 = (const struct _GUID *)(*v5 + 8);
  pSecurityDescriptor = 0LL;
  v31 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
          v30,
          v19,
          v7,
          *v29,
          0xF003Fu,
          &SecurityInformation,
          &pSecurityDescriptor,
          (unsigned __int16 *)v56);
  v22 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A5,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v31,
      v48);
    goto LABEL_76;
  }
  v32 = RegSetKeySecurity(v67, SecurityInformation, pSecurityDescriptor);
  v22 = v32;
  if ( v32 > 0 )
    v22 = (unsigned __int16)v32 | 0x80070000;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A7,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v22,
      v48);
    if ( (unsigned __int64)v67 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v67);
    goto LABEL_84;
  }
  if ( (unsigned __int64)v67 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v67);
LABEL_30:
  if ( pSecurityDescriptor )
    Common::GlobalHeap::Free(pSecurityDescriptor);
  Common::GlobalHeap::Free(v19);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  if ( (unsigned __int64)v54 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v54);
  Common::GlobalHeap::Free(v7);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
