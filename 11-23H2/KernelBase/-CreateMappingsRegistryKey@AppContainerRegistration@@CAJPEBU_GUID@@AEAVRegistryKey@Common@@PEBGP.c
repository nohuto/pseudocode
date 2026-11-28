/*
 * XREFs of ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18015E1B8
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x1800129F0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 * Callees:
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180015B84 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015BBC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x18005E030 (RegDeleteTreeW.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800AB810 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800ABF04 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___ @ 0x18015E178 (wil--details--ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___--_ThreadFailur.c)
 */

__int64 __fastcall AppContainerRegistration::CreateMappingsRegistryKey(
        struct _GUID *a1,
        struct Common::RegistryKey *a2,
        const unsigned __int16 *a3,
        void *a4,
        struct Common::RegistryKey *a5,
        unsigned __int16 *a6)
{
  __int64 v8; // r9
  int SubKey; // ebx
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  LSTATUS v13; // eax
  HKEY v15; // rbx
  struct Common::RegistryKey *v16; // rdi
  HKEY v17; // rcx
  struct _SECURITY_ATTRIBUTES *v18; // [rsp+28h] [rbp-39h]
  HKEY hKey; // [rsp+48h] [rbp-19h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp+7h] BYREF
  int v23; // [rsp+80h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+4Fh]
  struct _GUID *v25; // [rsp+B8h] [rbp+57h] BYREF
  const unsigned __int16 *SecurityInformation; // [rsp+C8h] [rbp+67h] BYREF

  SecurityInformation = a3;
  v25 = a1;
  v21[0] = off_18027D140;
  v21[1] = &v25;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v22,
    (struct wil::details::IFailureCallback *)v21,
    0LL,
    1);
  hKey = 0LL;
  SubKey = Common::RegistryKey::CreateSubKey(
             a2,
             L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
             0xF003Fu,
             v8,
             v18,
             (struct Common::AutoHandleHKEY *)&hKey);
  if ( SubKey < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x141,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)SubKey,
      (unsigned __int64)"Key %ws",
      (const char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
LABEL_10:
    Common::RegistryKey::~RegistryKey(&hKey);
    wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___((__int64)v21);
    return (unsigned int)SubKey;
  }
  pSecurityDescriptor = 0LL;
  v10 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
          v25,
          a4,
          0LL,
          0LL,
          0,
          (unsigned int *)&SecurityInformation,
          &pSecurityDescriptor,
          (char *)a6);
  SubKey = v10;
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v12 = 338LL;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v11);
    RegDeleteTreeW(
      *(HKEY *)a2,
      L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15B,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)SubKey);
    Common::GlobalHeap::Free(pSecurityDescriptor);
    goto LABEL_10;
  }
  v13 = RegSetKeySecurity(hKey, (SECURITY_INFORMATION)SecurityInformation, pSecurityDescriptor);
  SubKey = v13;
  if ( v13 > 0 )
    SubKey = (unsigned __int16)v13 | 0x80070000;
  if ( SubKey < 0 )
  {
    v11 = (unsigned int)SubKey;
    v12 = 341LL;
    goto LABEL_9;
  }
  v15 = hKey;
  v16 = a5;
  hKey = 0LL;
  v17 = *(HKEY *)a5;
  if ( *(HKEY *)a5 != v15 )
  {
    if ( (unsigned __int64)v17 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v17);
    *(_QWORD *)v16 = v15;
  }
  Common::GlobalHeap::Free(pSecurityDescriptor);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v23 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  return 0LL;
}
