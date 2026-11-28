/*
 * XREFs of _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800AFA3C
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800AF8E0 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D4AC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x18006B0C0 (RegDeleteTreeW.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x1800B02CC (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x1800B0B80 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x1800B0C3C (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800B0C7C (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x18012FC4C (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x1801302B0 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 */

__int64 __fastcall lambda_e855ed27ec0d185802d332c482001451_::operator()(__int64 a1)
{
  int EffectiveToken; // eax
  unsigned int v3; // esi
  __int64 v4; // rdi
  int AppContainerSidFromToken; // eax
  PVOID v6; // rbx
  unsigned __int16 *v7; // r9
  const struct _GUID *v8; // rcx
  int v9; // eax
  HKEY v10; // rdi
  PSID *v11; // rcx
  int v12; // eax
  char *v13; // r14
  LSTATUS v14; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  HANDLE hObject; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+38h] [rbp-18h] BYREF
  int v23; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v25; // [rsp+88h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+40h] BYREF
  PVOID P; // [rsp+98h] [rbp+48h] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v16 = 722LL;
  }
  else
  {
    EffectiveToken = AppContainerRegistration::IsAppContainerToken(hObject, &v25);
    v3 = EffectiveToken;
    if ( EffectiveToken >= 0 )
    {
      P = 0LL;
      v4 = a1 + 8;
      if ( v25 )
      {
        AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                                     (const struct _GUID *)(*(_QWORD *)v4 + 8LL),
                                     hObject,
                                     &P);
        v3 = AppContainerSidFromToken;
        if ( AppContainerSidFromToken < 0 )
        {
          v17 = 730LL;
          goto LABEL_30;
        }
        if ( v25 )
        {
LABEL_27:
          v6 = P;
          v18 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
                  (const struct _GUID *)(*(_QWORD *)v4 + 8LL),
                  **(void *const **)a1,
                  P,
                  (int *)&hKey);
          v3 = v18;
          if ( v18 >= 0 )
          {
            if ( (_DWORD)hKey )
              goto LABEL_7;
            v3 = -2147024809;
            v20 = 745LL;
            v19 = 2147942487LL;
          }
          else
          {
            v19 = (unsigned int)v18;
            v20 = 743LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)v19);
LABEL_17:
          Common::GlobalHeap::Free(v6);
          goto LABEL_18;
        }
      }
      AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                   (const struct _GUID *)(*(_QWORD *)v4 + 8LL),
                                   hObject,
                                   &v25,
                                   (struct _SID **)&P);
      v3 = AppContainerSidFromToken;
      if ( AppContainerSidFromToken >= 0 )
      {
        if ( !v25 )
        {
          v6 = P;
LABEL_7:
          v7 = *(unsigned __int16 **)(a1 + 16);
          v8 = (const struct _GUID *)(*(_QWORD *)v4 + 8LL);
          hKey = 0LL;
          v9 = AppContainerRegistration::OpenMappingsRegistryKey(v8, v6, (struct Common::RegistryKey *)&hKey, v7);
          v10 = hKey;
          v3 = v9;
          if ( v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2ED,
              (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v9);
          }
          else
          {
            v11 = *(PSID **)a1;
            v23 = 0;
            *(_OWORD *)lpSubKey = 0LL;
            v12 = Common::SidHelper::ConvertSidToString(*v11, (struct Common::StringBuffer *)lpSubKey);
            v13 = (char *)lpSubKey[1];
            v3 = v12;
            if ( v12 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2F0,
                (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v12);
            }
            else
            {
              v14 = RegDeleteTreeW(v10, lpSubKey[1]);
              v3 = v14;
              if ( v14 > 0 )
                v3 = (unsigned __int16)v14 | 0x80070000;
              if ( (v3 & 0x80000000) != 0 )
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0x2F2,
                  (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)v3,
                  (unsigned __int64)"Sid %ws",
                  v13);
              else
                v3 = 0;
            }
            if ( v13 )
              Common::GlobalHeap::Free(v13);
          }
          if ( (unsigned __int64)v10 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v10);
          goto LABEL_17;
        }
        goto LABEL_27;
      }
      v17 = 735LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)AppContainerSidFromToken);
      v6 = P;
      goto LABEL_17;
    }
    v16 = 725LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)EffectiveToken);
LABEL_18:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v3;
}
