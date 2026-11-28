/*
 * XREFs of _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x1800AFE44
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800AFC50 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001803C (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180018110 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001A518 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D4AC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     RegSetKeySecurity @ 0x180061580 (RegSetKeySecurity.c)
 *     RegDeleteTreeW @ 0x18006B0C0 (RegDeleteTreeW.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18008BEF8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x1800B02CC (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800B04E4 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x1800B0564 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800B070C (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x1800B0B80 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x1800B0C3C (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800B0C7C (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?Free@GlobalHeap@Common@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B0D18 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-Free@GlobalHeap@Common@@SAX0@ZU-$integra.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800B0FB4 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x18012FC4C (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x1801302B0 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 */

__int64 __fastcall lambda_9073771774db34276c44eea49def1564_::operator()(__int64 a1)
{
  int EffectiveToken; // eax
  int v3; // esi
  PVOID v4; // rbx
  int IsAppContainerToken; // eax
  __int64 *v6; // r12
  int AppContainerSidFromToken; // eax
  unsigned __int16 *v8; // r9
  const struct _GUID *v9; // rcx
  int v10; // eax
  PSID *v11; // rcx
  int v12; // eax
  const char *v13; // rdi
  unsigned int v14; // eax
  int v15; // edi
  char v16; // dl
  unsigned int v17; // r9d
  int v18; // eax
  int CurrentUserSid; // eax
  unsigned int v21; // r9d
  HKEY v22; // rdi
  int SubKey; // eax
  void **v24; // rax
  const struct _GUID *v25; // rcx
  int v26; // eax
  LSTATUS v27; // eax
  unsigned int v28; // r9d
  unsigned int v29; // r9d
  unsigned int v30; // eax
  unsigned int v31; // r9d
  int v32; // eax
  PSECURITY_DESCRIPTOR v33; // r13
  ULONG LastError; // esi
  void **v35; // rax
  const struct _GUID *v36; // rcx
  int v37; // eax
  LSTATUS v38; // eax
  char v39; // r14
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rdx
  int v43; // eax
  __int64 v44; // rdx
  unsigned __int64 v45; // r9
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  int v49; // eax
  unsigned int v50; // r9d
  __int64 v51; // rdx
  struct _SECURITY_ATTRIBUTES *v52; // [rsp+20h] [rbp-59h]
  struct _SECURITY_ATTRIBUTES *const v53; // [rsp+20h] [rbp-59h]
  unsigned int *v54; // [rsp+30h] [rbp-49h]
  unsigned int *v55; // [rsp+30h] [rbp-49h]
  unsigned __int16 *v56; // [rsp+38h] [rbp-41h]
  HKEY hKey; // [rsp+40h] [rbp-39h] BYREF
  PVOID P; // [rsp+48h] [rbp-31h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-29h] BYREF
  HKEY v60; // [rsp+58h] [rbp-21h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-19h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+68h] [rbp-11h] BYREF
  int v63; // [rsp+78h] [rbp-1h]
  PVOID v64[2]; // [rsp+80h] [rbp+7h] BYREF
  int v65; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  int v67; // [rsp+E8h] [rbp+6Fh] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+F0h] [rbp+77h] BYREF
  HKEY v69; // [rsp+F8h] [rbp+7Fh] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken >= 0 )
  {
    v4 = 0LL;
    P = 0LL;
    IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(hObject, &v67);
    v3 = IsAppContainerToken;
    if ( IsAppContainerToken < 0 )
    {
      v40 = (unsigned int)IsAppContainerToken;
      v41 = 581LL;
LABEL_59:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v41,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v40);
      goto LABEL_20;
    }
    v6 = (__int64 *)(a1 + 24);
    if ( v67 )
    {
      AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                                   (const struct _GUID *)(*v6 + 8),
                                   hObject,
                                   &P);
      v3 = AppContainerSidFromToken;
      if ( AppContainerSidFromToken < 0 )
      {
        v42 = 585LL;
        goto LABEL_56;
      }
      if ( v67 )
      {
LABEL_53:
        v4 = P;
        v43 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
                (const struct _GUID *)(*v6 + 8),
                **(void *const **)a1,
                P,
                (int *)&v69);
        v3 = v43;
        if ( v43 >= 0 )
        {
          if ( (_DWORD)v69 )
          {
LABEL_7:
            v8 = *(unsigned __int16 **)(a1 + 32);
            v9 = (const struct _GUID *)(*v6 + 8);
            v60 = 0LL;
            v10 = AppContainerRegistration::OpenMappingsRegistryKey(v9, v4, (struct Common::RegistryKey *)&v60, v8);
            v3 = v10;
            if ( v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x25B,
                (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v10);
LABEL_18:
              if ( (unsigned __int64)v60 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v60);
              goto LABEL_20;
            }
            v11 = *(PSID **)a1;
            v63 = 0;
            *(_OWORD *)lpSubKey = 0LL;
            v12 = Common::SidHelper::ConvertSidToString(*v11, (struct Common::StringBuffer *)lpSubKey);
            v3 = v12;
            if ( v12 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x25E,
                (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v12);
LABEL_16:
              if ( lpSubKey[1] )
                Common::GlobalHeap::Free((PVOID)lpSubKey[1]);
              goto LABEL_18;
            }
            v13 = (const char *)lpSubKey[1];
            v14 = StringCchPrintfA(*(char **)(a1 + 32), 260LL, "SidKeyPath %ws", lpSubKey[1]);
            wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x262,
              (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)v14,
              (int)&stru_1802612C0,
              v13);
            hKey = 0LL;
            v15 = Common::RegistryKey::OpenSubKey(
                    (Common::RegistryKey *)&v60,
                    lpSubKey[1],
                    0x2001Fu,
                    (struct Common::AutoHandleHKEY *)&hKey);
            if ( (int)(v15 + 0x80000000) < 0 || (v16 = 1, v15 == -2147024894) )
              v16 = 0;
            wil::details::in1diag3::Log_HrIfMsg(
              retaddr,
              (void *)0x26A,
              (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v15,
              v16,
              (bool)"OpenSubKey %ws",
              (const char *)lpSubKey[1]);
            if ( v15 >= 0 )
            {
              v18 = Common::RegistryKey::SetStringValue(
                      (Common::RegistryKey *)&hKey,
                      L"DisplayName",
                      **(const struct Common::COMMON_STRING ***)(a1 + 16),
                      v17);
              v3 = v18;
              if ( v18 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x26E,
                  (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)v18);
              else
                v3 = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x270,
                       (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       (const char *)0xB7);
LABEL_14:
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              goto LABEL_16;
            }
            v69 = 0LL;
            CurrentUserSid = Common::SidHelper::GetCurrentUserSid((void **)&v69);
            v22 = v69;
            v3 = CurrentUserSid;
            if ( CurrentUserSid < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x274,
                (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)CurrentUserSid);
            }
            else
            {
              SubKey = Common::RegistryKey::CreateSubKey(
                         (Common::RegistryKey *)&v60,
                         lpSubKey[1],
                         0xF003Fu,
                         v21,
                         v52,
                         (struct Common::AutoHandleHKEY *)&hKey,
                         v54);
              v3 = SubKey;
              if ( SubKey >= 0 )
              {
                v24 = *(void ***)a1;
                v56 = *(unsigned __int16 **)(a1 + 32);
                v25 = (const struct _GUID *)(*v6 + 8);
                pSecurityDescriptor = 0LL;
                v26 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                        v25,
                        v22,
                        v4,
                        *v24,
                        0x20019u,
                        &SecurityInformation,
                        &pSecurityDescriptor,
                        v56);
                v3 = v26;
                if ( v26 < 0 )
                {
                  v44 = 647LL;
                }
                else
                {
                  v27 = RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
                  v3 = v27;
                  if ( v27 > 0 )
                    v3 = (unsigned __int16)v27 | 0x80070000;
                  if ( v3 < 0 )
                  {
                    v45 = (unsigned int)v3;
                    v44 = 649LL;
LABEL_70:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v44,
                      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)v45);
                    goto LABEL_83;
                  }
                  v26 = Common::RegistryKey::SetStringValue(
                          (Common::RegistryKey *)&hKey,
                          L"DisplayName",
                          **(const struct Common::COMMON_STRING ***)(a1 + 16),
                          v28);
                  v3 = v26;
                  if ( v26 < 0 )
                  {
                    v44 = 651LL;
                  }
                  else
                  {
                    v26 = Common::RegistryKey::SetStringValue(
                            (Common::RegistryKey *)&hKey,
                            L"Moniker",
                            **(const struct Common::COMMON_STRING ***)(a1 + 8),
                            v29);
                    v3 = v26;
                    if ( v26 >= 0 )
                    {
                      if ( v67 )
                      {
                        v48 = *v6;
                        v65 = 0;
                        *(_OWORD *)v64 = 0LL;
                        v49 = AppContainerRegistration::LookupStringValue(
                                (struct _GUID *)(v48 + 8),
                                v4,
                                L"Moniker",
                                0x7Fu,
                                (struct Common::StringBuffer *)v64);
                        v3 = v49;
                        if ( v49 >= 0 )
                        {
                          v49 = Common::RegistryKey::SetStringValue(
                                  (Common::RegistryKey *)&hKey,
                                  L"ParentMoniker",
                                  (const struct Common::COMMON_STRING *)v64,
                                  v50);
                          v3 = v49;
                          if ( v49 >= 0 )
                          {
                            if ( v64[1] )
                              Common::GlobalHeap::Free(v64[1]);
                            goto LABEL_42;
                          }
                          v51 = 691LL;
                        }
                        else
                        {
                          v51 = 689LL;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v51,
                          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)(unsigned int)v49);
                        if ( v64[1] )
                          Common::GlobalHeap::Free(v64[1]);
                      }
                      else
                      {
                        v30 = StringCchPrintfA(*(char **)(a1 + 32), 260LL, "CreateRACRegKey %ws", L"Children");
                        wil::details::in1diag3::Log_IfFailedMsg(
                          retaddr,
                          (void *)0x293,
                          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)v30,
                          (int)&stru_1802612C0,
                          L"Children");
                        v69 = 0LL;
                        v32 = Common::RegistryKey::CreateSubKey(
                                (Common::RegistryKey *)&hKey,
                                L"Children",
                                0xF003Fu,
                                v31,
                                v53,
                                (struct Common::AutoHandleHKEY *)&v69,
                                v55);
                        v3 = v32;
                        if ( v32 < 0 )
                        {
                          wil::details::in1diag3::Return_HrMsg(
                            retaddr,
                            (void *)0x29B,
                            (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                            (const char *)(unsigned int)v32,
                            (unsigned __int64)"Key %ws",
                            L"Children");
                        }
                        else
                        {
                          v33 = pSecurityDescriptor;
                          P = *(PVOID *)(a1 + 32);
                          if ( pSecurityDescriptor )
                          {
                            LastError = GetLastError();
                            Common::GlobalHeap::Free(v33);
                            RtlSetLastWin32Error(LastError);
                          }
                          v35 = *(void ***)a1;
                          v36 = (const struct _GUID *)(*v6 + 8);
                          pSecurityDescriptor = 0LL;
                          v37 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                                  v36,
                                  v22,
                                  v4,
                                  *v35,
                                  0xF003Fu,
                                  &SecurityInformation,
                                  &pSecurityDescriptor,
                                  (unsigned __int16 *)P);
                          v3 = v37;
                          if ( v37 < 0 )
                          {
                            v46 = (unsigned int)v37;
                            v47 = 677LL;
                          }
                          else
                          {
                            v38 = RegSetKeySecurity(v69, SecurityInformation, pSecurityDescriptor);
                            v3 = v38;
                            if ( v38 > 0 )
                              v3 = (unsigned __int16)v38 | 0x80070000;
                            if ( v3 >= 0 )
                            {
                              if ( (unsigned __int64)v69 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                                RegCloseKey(v69);
LABEL_42:
                              v39 = 0;
                              v3 = 0;
                              goto LABEL_43;
                            }
                            v46 = (unsigned int)v3;
                            v47 = 679LL;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)v47,
                            (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                            (const char *)v46);
                        }
                        if ( (unsigned __int64)v69 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                          RegCloseKey(v69);
                      }
LABEL_83:
                      v39 = 1;
LABEL_43:
                      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&public: static void Common::GlobalHeap::Free(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&public: static void Common::GlobalHeap::Free(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&pSecurityDescriptor);
                      if ( v39 )
                        RegDeleteTreeW(v60, lpSubKey[1]);
                      goto LABEL_45;
                    }
                    v44 = 653LL;
                  }
                }
                v45 = (unsigned int)v26;
                goto LABEL_70;
              }
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0x276,
                (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)SubKey,
                (unsigned __int64)"Sid %ws",
                (const char *)lpSubKey[1]);
            }
LABEL_45:
            Common::GlobalHeap::Free(v22);
            goto LABEL_14;
          }
          v3 = -2147024809;
          v41 = 599LL;
          v40 = 2147942487LL;
        }
        else
        {
          v40 = (unsigned int)v43;
          v41 = 598LL;
        }
        goto LABEL_59;
      }
    }
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                 (const struct _GUID *)(*v6 + 8),
                                 hObject,
                                 &v67,
                                 (struct _SID **)&P);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken >= 0 )
    {
      if ( !v67 )
      {
        v4 = P;
        goto LABEL_7;
      }
      goto LABEL_53;
    }
    v42 = 590LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)AppContainerSidFromToken);
    v4 = P;
LABEL_20:
    Common::GlobalHeap::Free(v4);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x241,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)EffectiveToken);
LABEL_21:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v3;
}
