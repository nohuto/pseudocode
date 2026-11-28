/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x1800B02CC
 * Callers:
 *     _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800AFA3C (_lambda_e855ed27ec0d185802d332c482001451_--operator().c)
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x1800AFE44 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 * Callees:
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800181E4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180018698 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001A518 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001A780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001B2D0 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D4AC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D990 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18001E008 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18008BEF8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800B04E4 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?GetHResultFromError@Common@@YAJK@Z @ 0x1800BEC28 (-GetHResultFromError@Common@@YAJK@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18012FA88 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 */

__int64 __fastcall AppContainerRegistration::OpenMappingsRegistryKey(struct _GUID *a1, void *a2, HKEY *a3, char *a4)
{
  int CurrentUserSid; // eax
  int MappingsRegistryKey; // edi
  int v9; // eax
  int v10; // eax
  int inserted; // eax
  const char *v12; // rdi
  unsigned int v13; // eax
  unsigned int v14; // edx
  HKEY v15; // rdi
  HKEY v16; // rcx
  int appended; // eax
  int v19; // eax
  PVOID v20; // r14
  __int64 v21; // rdx
  int v22; // eax
  const unsigned __int16 *v23; // r8
  HKEY hKey; // [rsp+38h] [rbp-49h] BYREF
  PVOID Sid; // [rsp+40h] [rbp-41h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-39h] BYREF
  int v27; // [rsp+58h] [rbp-29h]
  const int *v28; // [rsp+60h] [rbp-21h] BYREF
  unsigned int *v29; // [rsp+68h] [rbp-19h]
  PVOID *v30; // [rsp+70h] [rbp-11h]
  PVOID v31[2]; // [rsp+78h] [rbp-9h] BYREF
  int v32; // [rsp+88h] [rbp+7h]
  _QWORD v33[2]; // [rsp+90h] [rbp+Fh] BYREF
  _BYTE v34[24]; // [rsp+A0h] [rbp+1Fh] BYREF
  int v35; // [rsp+B8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  struct _GUID *v37; // [rsp+E8h] [rbp+67h] BYREF
  HKEY v38; // [rsp+F8h] [rbp+77h] BYREF

  v37 = a1;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v33[0] = off_180181560;
  v33[1] = &v37;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v34,
    (struct wil::details::IFailureCallback *)v33,
    0LL,
    1);
  Sid = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sid);
  MappingsRegistryKey = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    v27 = 0;
    *(_OWORD *)P = 0LL;
    v9 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)P);
    MappingsRegistryKey = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v9);
LABEL_17:
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
      goto LABEL_19;
    }
    hKey = 0LL;
    v10 = Common::RegistryKey::Open(&hKey, HKEY_USERS, (PCWSTR)P[1]);
    MappingsRegistryKey = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xAD,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v10,
        (unsigned __int64)"Key %ws",
        (const char *)P[1]);
    }
    else
    {
      Common::StringBuffer::Clear((Common::StringBuffer *)P);
      v28 = &Common::StringBufferBuilder::`vftable';
      v29 = (unsigned int *)P;
      v30 = P;
      inserted = Common::StringBuilder::InsertChars(
                   (Common::StringBuilder *)&v28,
                   (unsigned int)P[0],
                   L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
                   0x5Fu);
      MappingsRegistryKey = inserted;
      if ( inserted >= 0 )
      {
        v12 = (const char *)P[1];
        v13 = StringCchPrintfA(a4, 260LL, "OpenMappingsRegistryKey %d %ws", a2 != 0LL, P[1]);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0xB5,
          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)v13,
          (int)&stru_1802612C0,
          v12);
        v38 = 0LL;
        if ( !a2 )
        {
          MappingsRegistryKey = Common::RegistryKey::OpenSubKey(
                                  (Common::RegistryKey *)&hKey,
                                  (const unsigned __int16 *)P[1],
                                  0xF003Fu,
                                  (struct Common::AutoHandleHKEY *)&v38);
          if ( MappingsRegistryKey >= 0 )
          {
LABEL_8:
            v15 = v38;
            v38 = 0LL;
            v16 = *a3;
            if ( *a3 != v15 )
            {
              if ( (unsigned __int64)v16 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v16);
              *a3 = v15;
            }
            MappingsRegistryKey = 0;
            goto LABEL_13;
          }
          if ( MappingsRegistryKey == (unsigned int)Common::GetHResultFromError((Common *)2, v14) )
          {
            MappingsRegistryKey = AppContainerRegistration::CreateMappingsRegistryKey(
                                    v37,
                                    (struct Common::RegistryKey *)&hKey,
                                    v23,
                                    Sid,
                                    (struct Common::RegistryKey *)&v38,
                                    (unsigned __int16 *)a4);
            if ( MappingsRegistryKey >= 0 )
              goto LABEL_8;
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0xCC,
              (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)MappingsRegistryKey,
              (unsigned __int64)"Key %ws",
              (const char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
          }
          else
          {
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0xC9,
              (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)MappingsRegistryKey,
              (unsigned __int64)"Key %ws",
              (const char *)P[1]);
          }
LABEL_13:
          if ( (unsigned __int64)v38 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v38);
          goto LABEL_15;
        }
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v28, 92);
        MappingsRegistryKey = appended;
        if ( appended < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBA,
            (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)appended);
          goto LABEL_13;
        }
        v32 = 0;
        *(_OWORD *)v31 = 0LL;
        v19 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)v31);
        v20 = v31[1];
        MappingsRegistryKey = v19;
        if ( v19 >= 0 )
        {
          v19 = Common::StringBuilder::InsertChars(
                  (Common::StringBuilder *)&v28,
                  *v29,
                  (const unsigned __int16 *)v31[1],
                  (unsigned int)v31[0]);
          MappingsRegistryKey = v19;
          if ( v19 >= 0 )
          {
            v19 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v28, 92);
            MappingsRegistryKey = v19;
            if ( v19 >= 0 )
            {
              v19 = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v28, *v29, L"Children", 8u);
              MappingsRegistryKey = v19;
              if ( v19 >= 0 )
              {
                v22 = Common::RegistryKey::OpenSubKey(
                        (Common::RegistryKey *)&hKey,
                        (const unsigned __int16 *)P[1],
                        0xF003Fu,
                        (struct Common::AutoHandleHKEY *)&v38);
                MappingsRegistryKey = v22;
                if ( v22 >= 0 )
                {
                  if ( v20 )
                    Common::GlobalHeap::Free(v20);
                  goto LABEL_8;
                }
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0xC1,
                  (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)v22,
                  (unsigned __int64)"Key %ws",
                  (const char *)P[1]);
LABEL_40:
                if ( v20 )
                  Common::GlobalHeap::Free(v20);
                goto LABEL_13;
              }
              v21 = 191LL;
            }
            else
            {
              v21 = 190LL;
            }
          }
          else
          {
            v21 = 189LL;
          }
        }
        else
        {
          v21 = 188LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v19);
        goto LABEL_40;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)inserted);
    }
LABEL_15:
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA7,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)CurrentUserSid);
LABEL_19:
  Common::GlobalHeap::Free(Sid);
  if ( v35 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v34);
  return (unsigned int)MappingsRegistryKey;
}
