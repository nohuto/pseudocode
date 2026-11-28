/*
 * XREFs of _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800B17DC
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800B1680 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000AE4C (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000AF88 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x18000AFD0 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x1800129F0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001B8A4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x18005E030 (RegDeleteTreeW.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800B6CEC (--1AutoHandle@Common@@QEAA@XZ.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x18015E398 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x18015EA20 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 */

__int64 __fastcall lambda_e855ed27ec0d185802d332c482001451_::operator()(__int64 a1)
{
  signed int EffectiveToken; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdi
  int AppContainerSidFromToken; // eax
  PVOID v6; // rbx
  char *v7; // r9
  struct _GUID *v8; // rcx
  int v9; // eax
  int v10; // edi
  PSID *v11; // rcx
  int v12; // eax
  char *v13; // r14
  HKEY v14; // rdi
  LSTATUS v15; // eax
  signed int v16; // esi
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // eax
  int v21; // r14d
  HANDLE hObject; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+38h] [rbp-18h] BYREF
  int v24; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v26; // [rsp+88h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+40h] BYREF
  PVOID P; // [rsp+98h] [rbp+48h] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v18 = 722LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)EffectiveToken);
LABEL_36:
    Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&hObject);
    return v3;
  }
  EffectiveToken = AppContainerRegistration::IsAppContainerToken(hObject, &v26);
  v3 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v18 = 725LL;
    goto LABEL_21;
  }
  P = 0LL;
  v4 = a1 + 8;
  if ( v26 )
  {
    AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                                 (const struct _GUID *)(*(_QWORD *)v4 + 8LL),
                                 hObject,
                                 &P);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken < 0 )
    {
      v19 = 730LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)AppContainerSidFromToken);
      Common::GlobalHeap::Free(P);
      goto LABEL_36;
    }
    if ( v26 )
      goto LABEL_27;
  }
  AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                               (const struct _GUID *)(*(_QWORD *)v4 + 8LL),
                               hObject,
                               &v26,
                               (struct _SID **)&P);
  v3 = AppContainerSidFromToken;
  if ( AppContainerSidFromToken < 0 )
  {
    v19 = 735LL;
    goto LABEL_25;
  }
  if ( !v26 )
  {
    v6 = P;
    goto LABEL_7;
  }
LABEL_27:
  v6 = P;
  v20 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
          (const struct _GUID *)(*(_QWORD *)v4 + 8LL),
          **(void *const **)a1,
          P,
          (int *)&hKey);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E7,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v20);
    Common::GlobalHeap::Free(v6);
    v3 = v21;
    goto LABEL_36;
  }
  if ( !(_DWORD)hKey )
  {
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E9,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
LABEL_33:
    Common::GlobalHeap::Free(v6);
    v3 = v10;
    goto LABEL_36;
  }
LABEL_7:
  v7 = *(char **)(a1 + 16);
  v8 = (struct _GUID *)(*(_QWORD *)v4 + 8LL);
  hKey = 0LL;
  v9 = AppContainerRegistration::OpenMappingsRegistryKey(v8, v6, &hKey, v7);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2ED,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v9);
LABEL_32:
    Common::RegistryKey::~RegistryKey(&hKey);
    goto LABEL_33;
  }
  v11 = *(PSID **)a1;
  v24 = 0;
  *(_OWORD *)lpSubKey = 0LL;
  v12 = Common::SidHelper::ConvertSidToString(*v11, (struct Common::StringBuffer *)lpSubKey);
  v10 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F0,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v12);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpSubKey);
    goto LABEL_32;
  }
  v13 = (char *)lpSubKey[1];
  v14 = hKey;
  v15 = RegDeleteTreeW(hKey, lpSubKey[1]);
  v16 = v15;
  if ( v15 > 0 )
    v16 = (unsigned __int16)v15 | 0x80070000;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2F2,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v16,
      (unsigned __int64)"Sid %ws",
      v13);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpSubKey);
    Common::RegistryKey::~RegistryKey(&hKey);
    Common::GlobalHeap::Free(v6);
    v3 = v16;
    goto LABEL_36;
  }
  if ( v13 )
    Common::GlobalHeap::Free(v13);
  if ( (unsigned __int64)v14 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v14);
  Common::GlobalHeap::Free(v6);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
