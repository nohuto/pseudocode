/*
 * XREFs of ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000E068
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180012C00 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18000DB80 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18000F580 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18000F780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x180012CE8 (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180015B84 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015BBC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001B024 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001B8A4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?RtlFreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C17C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-RtlFreeSid@@YAPEAX0@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18015E048 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___ @ 0x18015E178 (wil--details--ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___--_ThreadFailur.c)
 */

__int64 __fastcall AppContainerRegistration::OpenAppContainerKey(struct _GUID *a1, void *a2, HKEY *a3)
{
  int CurrentUserSid; // eax
  unsigned int v6; // edi
  int v7; // eax
  char *v8; // r15
  int inserted; // eax
  int appended; // eax
  int IsChildAppContainerSid; // eax
  __int64 v12; // rcx
  int v13; // eax
  char *v14; // rdi
  int v15; // eax
  const char *v16; // rsi
  HKEY v18; // rsi
  HKEY v19; // rcx
  HKEY v20; // rdx
  __int64 v21; // rdx
  NTSTATUS AppContainerParent; // eax
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  PVOID *v27; // [rsp+20h] [rbp-99h]
  PVOID v28[2]; // [rsp+40h] [rbp-79h] BYREF
  int v29; // [rsp+50h] [rbp-69h]
  PVOID v30[2]; // [rsp+58h] [rbp-61h] BYREF
  int v31; // [rsp+68h] [rbp-51h]
  void **v32; // [rsp+70h] [rbp-49h] BYREF
  PVOID *v33; // [rsp+78h] [rbp-41h]
  PVOID *v34; // [rsp+80h] [rbp-39h]
  PVOID v35[2]; // [rsp+88h] [rbp-31h] BYREF
  int v36; // [rsp+98h] [rbp-21h]
  PVOID P; // [rsp+A0h] [rbp-19h] BYREF
  PVOID v38; // [rsp+A8h] [rbp-11h] BYREF
  _QWORD v39[2]; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v40[24]; // [rsp+C0h] [rbp+7h] BYREF
  int v41; // [rsp+D8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  struct _GUID *v43; // [rsp+120h] [rbp+67h] BYREF
  PSID AppContainerSidParent; // [rsp+130h] [rbp+77h] BYREF
  HKEY v45; // [rsp+138h] [rbp+7Fh] BYREF

  v43 = a1;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      (int)v27);
    return 2147942487LL;
  }
  v39[0] = &off_1801AE210;
  v39[1] = &v43;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v40,
    (struct wil::details::IFailureCallback *)v39,
    0LL,
    1);
  P = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
  v6 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE2,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)CurrentUserSid,
      (int)v27);
    goto LABEL_16;
  }
  v31 = 0;
  *(_OWORD *)v30 = 0LL;
  v7 = Common::SidHelper::ConvertSidToString(P, (struct Common::StringBuffer *)v30);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE5,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v7,
      (int)v27);
LABEL_37:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v30);
    goto LABEL_16;
  }
  v8 = (char *)v30[1];
  v29 = 0;
  v33 = v28;
  v32 = &Common::StringBufferBuilder::`vftable';
  v34 = v28;
  *(_OWORD *)v28 = 0LL;
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v32,
               _mm_cvtsi128_si32((__m128i)0LL),
               (const unsigned __int16 *)v30[1],
               (unsigned int)v30[0]);
  v6 = inserted;
  if ( inserted < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE9,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)inserted,
      (int)"Key %ws",
      v8);
LABEL_36:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v28);
    goto LABEL_37;
  }
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v32, 0x5Cu);
  v6 = appended;
  if ( appended < 0 )
  {
    v21 = 234LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)appended,
      (int)v27);
    goto LABEL_36;
  }
  appended = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v32,
               *(_DWORD *)v33,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
               0x5Fu);
  v6 = appended;
  if ( appended < 0 )
  {
    v21 = 235LL;
    goto LABEL_40;
  }
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v32, 0x5Cu);
  v6 = appended;
  if ( appended < 0 )
  {
    v21 = 236LL;
    goto LABEL_40;
  }
  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(v43, a2, (int *)&AppContainerSidParent);
  v6 = IsChildAppContainerSid;
  if ( IsChildAppContainerSid < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xF0,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)IsChildAppContainerSid,
      (int)"Key %ws",
      (const char *)v28[1]);
    goto LABEL_36;
  }
  if ( v43 && (unsigned int)dword_180375290 > 5 )
  {
    v38 = v28[1];
    v27 = &v38;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v12,
      &unk_18033E0E9);
  }
  v36 = 0;
  *(_OWORD *)v35 = 0LL;
  if ( !(_DWORD)AppContainerSidParent )
    goto LABEL_11;
  AppContainerSidParent = 0LL;
  AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
  if ( AppContainerParent < 0 )
  {
    v6 = wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0xFD,
           (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)(unsigned int)AppContainerParent,
           (int)"Key %ws",
           (const char *)v28[1]);
LABEL_48:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&AppContainerSidParent);
LABEL_50:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v35);
    goto LABEL_36;
  }
  v23 = Common::SidHelper::ConvertSidToString(AppContainerSidParent, (struct Common::StringBuffer *)v35);
  v6 = v23;
  if ( v23 < 0 )
  {
    v24 = 254LL;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v23,
      (int)v27);
    goto LABEL_48;
  }
  v23 = Common::StringBuilder::InsertChars(
          (Common::StringBuilder *)&v32,
          *(_DWORD *)v33,
          (const unsigned __int16 *)v35[1],
          (unsigned int)v35[0]);
  v6 = v23;
  if ( v23 < 0 )
  {
    v24 = 255LL;
    goto LABEL_54;
  }
  v25 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v32, 0x5Cu);
  v6 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x100,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v25,
      (int)"Key %ws",
      (const char *)v28[1]);
    goto LABEL_48;
  }
  v23 = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v32, *(_DWORD *)v33, L"Children", 8u);
  v6 = v23;
  if ( v23 < 0 )
  {
    v24 = 257LL;
    goto LABEL_54;
  }
  v26 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v32, 0x5Cu);
  v6 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x102,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v26,
      (int)"Key %ws",
      (const char *)v28[1]);
    if ( AppContainerSidParent )
      RtlFreeSid(AppContainerSidParent);
    goto LABEL_50;
  }
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
LABEL_11:
  v13 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)v35);
  v6 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x106,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v13,
      (int)"Key %ws",
      (const char *)v35[1]);
    goto LABEL_50;
  }
  v14 = (char *)v35[1];
  v15 = Common::StringBuilder::InsertChars(
          (Common::StringBuilder *)&v32,
          *(_DWORD *)v33,
          (const unsigned __int16 *)v35[1],
          (unsigned int)v35[0]);
  LODWORD(v16) = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x108,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v15,
      (int)"Key %ws",
      v14);
    goto LABEL_15;
  }
  v45 = 0LL;
  v16 = (const char *)(unsigned int)Common::RegistryKey::Open(
                                      (Common::RegistryKey *)&v45,
                                      HKEY_USERS,
                                      (PCWSTR)v33[1],
                                      0x20019u);
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x110,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    v16,
    0,
    (__int64)"Open %ws",
    (const char *)v33[1]);
  if ( (int)v16 < 0 )
  {
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v45);
LABEL_15:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v35);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v28);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v30);
    v6 = (unsigned int)v16;
LABEL_16:
    Common::GlobalHeap::Free(P);
    wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___(v39);
    return v6;
  }
  v18 = v45;
  v19 = 0LL;
  v20 = *a3;
  v45 = 0LL;
  if ( v20 != v18 )
  {
    if ( (unsigned __int64)v20 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      RegCloseKey(v20);
      v19 = v45;
    }
    *a3 = v18;
  }
  if ( (unsigned __int64)v19 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v19);
  if ( v14 )
    Common::GlobalHeap::Free(v14);
  if ( v28[1] )
    Common::GlobalHeap::Free(v28[1]);
  if ( v8 )
    Common::GlobalHeap::Free(v8);
  Common::GlobalHeap::Free(P);
  if ( v41 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v40);
  return 0LL;
}
