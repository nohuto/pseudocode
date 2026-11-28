/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x1800129F0
 * Callers:
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x18000DBA8 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800B17DC (_lambda_e855ed27ec0d185802d332c482001451_--operator().c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000AF08 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18000C0BC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18000F580 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18000F780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180015B84 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015BBC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001B024 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001B8A4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18001D450 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?GetHResultFromError@Common@@YAJK@Z @ 0x1800B8FD8 (-GetHResultFromError@Common@@YAJK@Z.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___ @ 0x18015E178 (wil--details--ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___--_ThreadFailur.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18015E1B8 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 */

__int64 __fastcall AppContainerRegistration::OpenMappingsRegistryKey(struct _GUID *a1, void *a2, HKEY *a3, char *a4)
{
  int CurrentUserSid; // eax
  int MappingsRegistryKey; // esi
  int v9; // eax
  int v10; // eax
  int inserted; // eax
  const char *v12; // rdi
  unsigned int v13; // eax
  unsigned int v14; // edx
  HKEY v15; // rdi
  HKEY v16; // rcx
  HKEY v17; // rdx
  int appended; // eax
  int v20; // eax
  PVOID v21; // rsi
  int v22; // r14d
  __int64 v23; // rdx
  int v24; // eax
  const unsigned __int16 *v25; // r8
  int v26; // [rsp+20h] [rbp-69h]
  int v27; // [rsp+20h] [rbp-69h]
  HKEY v28; // [rsp+30h] [rbp-59h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-51h] BYREF
  int v30; // [rsp+48h] [rbp-41h]
  PVOID Sid; // [rsp+50h] [rbp-39h] BYREF
  void **v32; // [rsp+58h] [rbp-31h] BYREF
  unsigned int *v33; // [rsp+60h] [rbp-29h]
  PVOID *v34; // [rsp+68h] [rbp-21h]
  PVOID v35[2]; // [rsp+70h] [rbp-19h] BYREF
  int v36; // [rsp+80h] [rbp-9h]
  _QWORD v37[2]; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v38[24]; // [rsp+98h] [rbp+Fh] BYREF
  int v39; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct _GUID *v41; // [rsp+F0h] [rbp+67h] BYREF
  HKEY hKey; // [rsp+100h] [rbp+77h] BYREF

  v41 = a1;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      v26);
    return 2147942487LL;
  }
  v37[0] = off_1801AE228;
  v37[1] = &v41;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v38,
    (struct wil::details::IFailureCallback *)v37,
    0LL,
    1);
  Sid = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sid);
  MappingsRegistryKey = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)CurrentUserSid,
      v26);
LABEL_50:
    Common::GlobalHeap::Free(Sid);
    wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___(v37);
    return (unsigned int)MappingsRegistryKey;
  }
  v30 = 0;
  *(_OWORD *)P = 0LL;
  v9 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)P);
  MappingsRegistryKey = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v9,
      v26);
LABEL_49:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    goto LABEL_50;
  }
  hKey = 0LL;
  v10 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, (PCWSTR)P[1], 0x20019u);
  MappingsRegistryKey = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xAD,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v10,
      (int)"Key %ws",
      (const char *)P[1]);
LABEL_48:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    goto LABEL_49;
  }
  Common::StringBuffer::Clear((Common::StringBuffer *)P);
  v32 = &Common::StringBufferBuilder::`vftable';
  v33 = (unsigned int *)P;
  v34 = P;
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v32,
               (unsigned int)P[0],
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
               0x5Fu);
  MappingsRegistryKey = inserted;
  if ( inserted < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)inserted,
      v26);
    goto LABEL_48;
  }
  v12 = (const char *)P[1];
  v13 = StringCchPrintfA(a4, 260LL, "OpenMappingsRegistryKey %d %ws", a2 != 0LL, P[1]);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0xB5,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)v13,
    (__int64)&stru_180292868,
    v12);
  v28 = 0LL;
  if ( a2 )
  {
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v32, 92);
    MappingsRegistryKey = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBA,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)appended,
        v27);
LABEL_47:
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v28);
      goto LABEL_48;
    }
    v36 = 0;
    *(_OWORD *)v35 = 0LL;
    v20 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)v35);
    MappingsRegistryKey = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBC,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v20,
        v27);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v35);
      goto LABEL_47;
    }
    v21 = v35[1];
    v22 = Common::StringBuilder::InsertChars(
            (Common::StringBuilder *)&v32,
            *v33,
            (const unsigned __int16 *)v35[1],
            (unsigned int)v35[0]);
    if ( v22 >= 0 )
    {
      v22 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v32, 92);
      if ( v22 >= 0 )
      {
        v22 = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v32, *v33, L"Children", 8u);
        if ( v22 >= 0 )
        {
          v24 = Common::RegistryKey::OpenSubKey(&hKey, (const unsigned __int16 *)P[1], 983103LL, &v28);
          v22 = v24;
          if ( v24 >= 0 )
          {
            if ( v21 )
              Common::GlobalHeap::Free(v21);
            goto LABEL_8;
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xC1,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)v24,
            (int)"Key %ws",
            (const char *)P[1]);
          if ( v21 )
            Common::GlobalHeap::Free(v21);
          goto LABEL_34;
        }
        v23 = 191LL;
      }
      else
      {
        v23 = 190LL;
      }
    }
    else
    {
      v23 = 189LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v22,
      v27);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v35);
LABEL_34:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v28);
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    MappingsRegistryKey = v22;
    goto LABEL_50;
  }
  MappingsRegistryKey = Common::RegistryKey::OpenSubKey(&hKey, (const unsigned __int16 *)P[1], 983103LL, &v28);
  if ( MappingsRegistryKey < 0 )
  {
    if ( MappingsRegistryKey == (unsigned int)Common::GetHResultFromError((Common *)2, v14) )
    {
      MappingsRegistryKey = AppContainerRegistration::CreateMappingsRegistryKey(
                              v41,
                              (struct Common::RegistryKey *)&hKey,
                              v25,
                              Sid,
                              (struct Common::RegistryKey *)&v28,
                              (unsigned __int16 *)a4);
      if ( MappingsRegistryKey >= 0 )
        goto LABEL_8;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xCC,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)MappingsRegistryKey,
        (int)"Key %ws",
        (const char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)MappingsRegistryKey,
        (int)"Key %ws",
        (const char *)P[1]);
    }
    goto LABEL_47;
  }
LABEL_8:
  v15 = v28;
  v16 = 0LL;
  v17 = *a3;
  v28 = 0LL;
  if ( v17 != v15 )
  {
    if ( (unsigned __int64)v17 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      RegCloseKey(v17);
      v16 = v28;
    }
    *a3 = v15;
  }
  if ( (unsigned __int64)v16 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v16);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  Common::GlobalHeap::Free(Sid);
  if ( v39 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v38);
  return 0LL;
}
