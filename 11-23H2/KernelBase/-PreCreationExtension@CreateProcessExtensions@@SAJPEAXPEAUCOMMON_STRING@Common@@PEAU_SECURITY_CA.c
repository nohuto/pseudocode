/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800080C4
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 * Callees:
 *     EqualSid @ 0x180008A50 (EqualSid.c)
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x180008E68 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x180008EA0 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180008F64 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009410 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x18000E844 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18000EBC8 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000EC48 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetPackageStatus @ 0x18001C300 (GetPackageStatus.c)
 *     GetPackageStatusForUser @ 0x18001C730 (GetPackageStatusForUser.c)
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180021CC4 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800B6CEC (--1AutoHandle@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?RtlFreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C17C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-RtlFreeSid@@YAPEAX0@Z.c)
 *     ??1?$AutoPtr@VAppXMiniRepository@@$1??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@@Z@Common@@QEAA@XZ @ 0x18015B628 (--1-$AutoPtr@VAppXMiniRepository@@$1--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        void *a1,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  HANDLE v5; // r13
  int EffectivePackageMoniker; // eax
  unsigned int v7; // r15d
  PVOID v8; // rsi
  char *v9; // rdi
  void *v10; // r14
  _QWORD *v11; // r12
  bool v12; // dl
  _QWORD *v13; // rbx
  int v14; // eax
  unsigned int PackageStatusForUser; // eax
  PVOID *v16; // r15
  int PackageInformationForCreateProcess; // r13d
  int v18; // eax
  unsigned int v19; // r13d
  int v20; // eax
  char v21; // dl
  int v22; // ecx
  bool v23; // zf
  unsigned int v24; // r8d
  int v25; // r9d
  unsigned int v26; // r8d
  int v27; // r9d
  unsigned int v28; // r8d
  int v29; // r9d
  void *v30; // rsi
  char *v31; // rsi
  struct CreateProcessExtensions::ErrorContext *v32; // r13
  int v33; // eax
  __int64 v34; // rcx
  unsigned int PackageStatus; // eax
  volatile signed __int32 *v36; // r15
  int v37; // eax
  unsigned int v38; // eax
  PSID *v39; // rax
  _QWORD *v40; // rax
  char v41; // al
  const unsigned __int16 *v42; // r8
  PVOID v43; // rdx
  ARI::CreateProcessExtensions *v44; // rcx
  int ContextForChildProcess; // eax
  unsigned int v46; // r12d
  struct _APPX_PROCESS_CONTEXT **v47; // rax
  struct _APPX_PROCESS_CONTEXT *v48; // rax
  PVOID v49; // rsi
  void *v50; // r15
  HKEY *v51; // rbx
  HKEY v52; // rcx
  HKEY v53; // rcx
  signed int LastError; // eax
  void *v56; // rcx
  __int64 v57; // rdx
  NTSTATUS v58; // r13d
  void *v59; // rcx
  void *v60; // rcx
  ULONG v61; // eax
  ULONG v62; // r15d
  void *v63; // rcx
  void *v64; // rcx
  void *v65; // rdx
  NTSTATUS v66; // esi
  void *v67; // rcx
  unsigned int ReturnLength; // [rsp+20h] [rbp-E0h]
  int ReturnLengtha; // [rsp+20h] [rbp-E0h]
  void **ReturnLengthb; // [rsp+20h] [rbp-E0h]
  int ReturnLengthc; // [rsp+20h] [rbp-E0h]
  void **v72; // [rsp+30h] [rbp-D0h]
  unsigned int v73; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL v75; // [rsp+68h] [rbp-98h] BYREF
  HLOCAL v76; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-88h]
  PSID Sid; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v79[2]; // [rsp+88h] [rbp-78h] BYREF
  int v80; // [rsp+90h] [rbp-70h]
  HANDLE TokenHandle; // [rsp+98h] [rbp-68h] BYREF
  __int128 v82; // [rsp+A0h] [rbp-60h] BYREF
  int v83; // [rsp+B0h] [rbp-50h]
  void **v84; // [rsp+B8h] [rbp-48h] BYREF
  void **v85; // [rsp+C0h] [rbp-40h] BYREF
  PVOID v86[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v87; // [rsp+D8h] [rbp-28h]
  PVOID v88; // [rsp+E0h] [rbp-20h] BYREF
  int v89; // [rsp+E8h] [rbp-18h] BYREF
  bool v90[4]; // [rsp+ECh] [rbp-14h] BYREF
  int v91; // [rsp+F0h] [rbp-10h] BYREF
  int v92; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v93; // [rsp+F8h] [rbp-8h]
  int v94; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v95; // [rsp+100h] [rbp+0h]
  char SystemInformation[4]; // [rsp+104h] [rbp+4h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+108h] [rbp+8h] BYREF
  ULONG v98; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned __int64 v99; // [rsp+110h] [rbp+10h]
  HANDLE v100; // [rsp+118h] [rbp+18h]
  PVOID v101; // [rsp+120h] [rbp+20h] BYREF
  PVOID v102; // [rsp+128h] [rbp+28h] BYREF
  void *v103; // [rsp+130h] [rbp+30h] BYREF
  char *v104; // [rsp+138h] [rbp+38h]
  __int64 v105; // [rsp+140h] [rbp+40h]
  struct CreateProcessExtensions::ErrorContext *v106; // [rsp+148h] [rbp+48h]
  ULONG v107; // [rsp+150h] [rbp+50h] BYREF
  struct _APPX_PROCESS_CONTEXT **v108; // [rsp+158h] [rbp+58h]
  int v109; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v110; // [rsp+168h] [rbp+68h]
  _UNICODE_STRING UnicodeString; // [rsp+170h] [rbp+70h] BYREF
  _BYTE CapabilitySid[80]; // [rsp+180h] [rbp+80h] BYREF
  char CapabilityGroupSid[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  PSID TokenInformation[10]; // [rsp+220h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v106 = a4;
  v100 = a1;
  v108 = a5;
  v5 = a1;
  TokenHandle = 0LL;
  *((_DWORD *)a4 + 1) = 200;
  if ( !a1 )
  {
    if ( !OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &TokenHandle) )
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_123;
    }
    v5 = TokenHandle;
    v100 = TokenHandle;
  }
  v83 = 0;
  v87 = 0;
  LOWORD(v79[1]) = 0;
  v79[0] = 0;
  v82 = 0LL;
  *(_OWORD *)v86 = 0LL;
  EffectivePackageMoniker = VerifyParametersAndGetEffectivePackageMoniker(
                              v5,
                              (__int64)v86,
                              (__int64)v79 + 3,
                              (__int64)&v79[1],
                              (__int64)&v79[1] + 1,
                              (__int64)v79 + 2,
                              (__int64)v79,
                              (__int64)v79 + 1);
  v7 = EffectivePackageMoniker;
  if ( EffectivePackageMoniker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B8,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)EffectivePackageMoniker,
      ReturnLength);
LABEL_122:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v86);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v82);
    goto LABEL_123;
  }
  if ( !(_DWORD)v82 )
  {
    *a5 = 0LL;
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v86);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v82);
    v7 = 0;
LABEL_123:
    Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&TokenHandle);
    return v7;
  }
  v88 = 0LL;
  Sid = 0LL;
  v109 = 0;
  v99 = 0LL;
  v8 = 0LL;
  v110 = 0LL;
  v9 = 0LL;
  P = 0LL;
  v10 = 0LL;
  v80 = 0;
  v89 = 0;
  v92 = 0;
  v91 = 0;
  v75 = 0LL;
  v84 = 0LL;
  v76 = 0LL;
  hMem = 0LL;
  LODWORD(v85) = 0;
  *(_DWORD *)v90 = 0;
  v101 = 0LL;
  Common::GlobalHeap::Alloc(0x60uLL, &v101);
  v11 = v101;
  if ( !v101 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D7,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)0x8007000ELL,
      ReturnLength);
    v67 = 0LL;
    goto LABEL_120;
  }
  memset_0(v101, 0, 0x60uLL);
  v102 = 0LL;
  Common::GlobalHeap::Alloc(0x18uLL, &v102);
  v13 = v102;
  if ( !v102 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DA,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)0x8007000ELL,
      ReturnLength);
    v56 = 0LL;
    goto LABEL_118;
  }
  *(_OWORD *)v102 = 0LL;
  v13[2] = 0LL;
  v14 = AppXMiniRepository::Open(v5, v12, (struct AppXMiniRepository **)&P);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DD,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v14,
      ReturnLength);
LABEL_77:
    v56 = v13;
LABEL_118:
    Common::GlobalHeap::Free(v56);
    v67 = v11;
LABEL_120:
    Common::GlobalHeap::Free(v67);
    LocalFree(hMem);
    LocalFree(v76);
    LocalFree(v75);
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
    Common::GlobalHeap::Free(0LL);
    Common::GlobalHeap::Free(0LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&Sid);
    v64 = 0LL;
    goto LABEL_121;
  }
  BYTE2(v79[1]) = v79[0];
  if ( LOBYTE(v79[0]) )
  {
    v16 = (PVOID *)(v13 + 1);
    goto LABEL_12;
  }
  PackageStatusForUser = GetPackageStatusForUser(v5, *((_QWORD *)&v82 + 1), &v91);
  if ( PackageStatusForUser )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x2E0,
           (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
           (const char *)PackageStatusForUser,
           ReturnLength);
    goto LABEL_77;
  }
  v16 = (PVOID *)(v13 + 1);
  PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                         (AppXMiniRepository *)P,
                                         (const struct Common::COMMON_STRING *)&v82,
                                         (struct Common::COMMON_STRING *)&v109,
                                         (void **)v13,
                                         &v89,
                                         (struct _SID_AND_ATTRIBUTES **)v13 + 1,
                                         (unsigned int *)v13 + 4);
  if ( PackageInformationForCreateProcess < 0 )
  {
    v57 = 744LL;
LABEL_80:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v57,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)PackageInformationForCreateProcess,
      ReturnLengtha);
LABEL_81:
    Common::GlobalHeap::Free(v13);
    Common::GlobalHeap::Free(v11);
    LocalFree(hMem);
    LocalFree(v76);
    LocalFree(v75);
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
    Common::GlobalHeap::Free(0LL);
    Common::GlobalHeap::Free(0LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&Sid);
    Common::GlobalHeap::Free(0LL);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v86);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v82);
    v7 = PackageInformationForCreateProcess;
    goto LABEL_123;
  }
  PackageInformationForCreateProcess = AppXMiniRepository::GetDevelopmentMode(
                                         (AppXMiniRepository *)P,
                                         (const struct Common::COMMON_STRING *)&v82,
                                         &v92);
  if ( PackageInformationForCreateProcess < 0 )
  {
    v57 = 748LL;
    goto LABEL_80;
  }
  v99 = v110;
  v80 = v89;
LABEL_12:
  v73 = 0;
  v72 = (void **)&v85;
  ReturnLengthb = (void **)((char *)&v84 + 4);
  v105 = *((_QWORD *)&v82 + 1);
  v18 = QueryApplicationCapabilitiesEx(*((_QWORD *)&v82 + 1), &v75, &v84, &v76);
  v19 = v18;
  if ( v18 != -2147024444 )
  {
    if ( v18 < 0 )
    {
      Common::GlobalHeap::Free(v13);
      Common::GlobalHeap::Free(v11);
      LocalFree(hMem);
      LocalFree(v76);
      LocalFree(v75);
      Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
      Common::GlobalHeap::Free(0LL);
      Common::GlobalHeap::Free(0LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&Sid);
      Common::GlobalHeap::Free(0LL);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v86);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v82);
      Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&TokenHandle);
      return v19;
    }
    if ( *v16 )
    {
      Common::GlobalHeap::Free(*v16);
      *v16 = 0LL;
    }
    v20 = v80;
    v21 = BYTE1(v79[0]);
    if ( *(_DWORD *)v90 == 2 )
      v20 = 1;
    v80 = v20;
    v89 = v20;
    v22 = HIDWORD(v84) + (_DWORD)v85 + (BYTE1(v79[0]) != 0);
    v23 = (_DWORD)v84 + v22 == 0;
    *((_DWORD *)v13 + 4) = (_DWORD)v84 + v22;
    if ( !v23 )
    {
      LOBYTE(v73) = v21;
      LODWORD(v72) = (_DWORD)v85;
      LODWORD(ReturnLengthb) = HIDWORD(v84);
      PackageInformationForCreateProcess = ReservedForLocalUse::ReallocateCapabilityArray(
                                             (ReservedForLocalUse *)v16,
                                             (struct _SID_AND_ATTRIBUTES **)v75,
                                             (void **)(unsigned int)v84,
                                             (unsigned int)v76,
                                             ReturnLengthb,
                                             (unsigned int)hMem,
                                             v72,
                                             v73,
                                             (bool)v90);
      ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v75, (void **)(unsigned int)v84, v24, v25);
      ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v76, (void **)HIDWORD(v84), v26, v27);
      ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)(unsigned int)v85, v28, v29);
      if ( PackageInformationForCreateProcess < 0 )
      {
        if ( *v16 )
          Common::GlobalHeap::Free(*v16);
        if ( *v13 )
          Common::GlobalHeap::Free((PVOID)*v13);
        goto LABEL_81;
      }
    }
  }
  if ( !BYTE2(v79[1]) )
  {
    v30 = (void *)v99;
    if ( v99 )
    {
      Common::GlobalHeap::Free(0LL);
      v10 = v30;
    }
    Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&v88, *v13);
    v31 = (char *)*v16;
    if ( *v16 )
    {
      Common::GlobalHeap::Free(0LL);
      v9 = v31;
    }
    v8 = v88;
  }
  v32 = v106;
  v33 = v91;
  *((_DWORD *)v106 + 1) = 300;
  if ( (v33 & 0x20) != 0 )
    goto LABEL_88;
  if ( (v33 & 0x800) != 0 )
  {
LABEL_89:
    Common::GlobalHeap::Free(v13);
    Common::GlobalHeap::Free(v11);
    LocalFree(hMem);
    LocalFree(v76);
    LocalFree(v75);
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
    Common::GlobalHeap::Free(v10);
    Common::GlobalHeap::Free(v9);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&Sid);
    Common::GlobalHeap::Free(v8);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v86);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v82);
    v7 = -2147009265;
    goto LABEL_123;
  }
  if ( (v33 & 0x4000307) != 0 )
  {
LABEL_90:
    Common::GlobalHeap::Free(v13);
    Common::GlobalHeap::Free(v11);
    LocalFree(hMem);
    LocalFree(v76);
    LocalFree(v75);
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
    Common::GlobalHeap::Free(v10);
    Common::GlobalHeap::Free(v9);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&Sid);
    Common::GlobalHeap::Free(v8);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v86);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v82);
    v7 = -2147009284;
    goto LABEL_123;
  }
  if ( (v33 & 0x98) != 0 )
  {
LABEL_91:
    Common::GlobalHeap::Free(v13);
    Common::GlobalHeap::Free(v11);
    LocalFree(hMem);
    LocalFree(v76);
    LocalFree(v75);
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
    Common::GlobalHeap::Free(v10);
    Common::GlobalHeap::Free(v9);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&Sid);
    Common::GlobalHeap::Free(v8);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v86);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v82);
    v7 = -2147009190;
    goto LABEL_123;
  }
  v34 = v105;
  *((_DWORD *)v32 + 1) = 400;
  PackageStatus = GetPackageStatus(v34, &v94);
  if ( PackageStatus )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x36A,
           (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
           (const char *)PackageStatus,
           (unsigned int)ReturnLengthb);
    goto LABEL_102;
  }
  if ( (v94 & 0x80000) != 0 )
  {
LABEL_88:
    Common::GlobalHeap::Free(v13);
    Common::GlobalHeap::Free(v11);
    LocalFree(hMem);
    LocalFree(v76);
    LocalFree(v75);
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
    Common::GlobalHeap::Free(v10);
    Common::GlobalHeap::Free(v9);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&Sid);
    Common::GlobalHeap::Free(v8);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v86);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v82);
    v7 = -2147009280;
    goto LABEL_123;
  }
  if ( (v94 & 0x400000) != 0 )
    goto LABEL_89;
  if ( (v94 & 0x4000347) != 0 )
    goto LABEL_90;
  if ( (v94 & 0x98) != 0 )
    goto LABEL_91;
  v23 = BYTE2(v79[0]) == 0;
  *((_DWORD *)v32 + 1) = 500;
  if ( !v23 )
  {
    v98 = 76;
    v58 = NtQueryInformationToken(v100, TokenAppContainerSid, TokenInformation, 0x4Cu, &v98);
    if ( v58 >= 0 )
    {
      v58 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
      if ( v58 >= 0 )
      {
        v59 = (void *)*v13;
        if ( AppContainerSidType == ChildAppContainerSidType )
        {
          if ( RtlIsParentOfChildAppContainer(v59, TokenInformation[0]) )
          {
            *((_DWORD *)v13 + 4) = 0;
            *v16 = 0LL;
            Common::GlobalHeap::Free(v9);
            v9 = 0LL;
            v61 = RtlLengthSid(TokenInformation[0]);
            v103 = 0LL;
            v62 = v61;
            Common::GlobalHeap::Alloc(v61, &v103);
            v63 = v103;
            *v13 = v103;
            if ( v63 )
            {
              Common::GlobalHeap::Free(v8);
              v65 = (void *)*v13;
              v88 = 0LL;
              Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&v88, v65);
              v66 = RtlCopySid(v62, (PSID)*v13, TokenInformation[0]);
              if ( v66 < 0 )
              {
                Common::GlobalHeap::Free(v13);
                Common::GlobalHeap::Free(v11);
                LocalFree(hMem);
                LocalFree(v76);
                LocalFree(v75);
                Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
                Common::GlobalHeap::Free(v10);
                Common::GlobalHeap::Free(0LL);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&Sid);
                Common::GlobalHeap::Free(v88);
                Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v86);
                Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v82);
                Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&TokenHandle);
                return v66 | 0x10000000u;
              }
              v8 = v88;
              goto LABEL_36;
            }
            v7 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3AF,
              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)0x8007000ELL,
              (int)ReturnLengthb);
            Common::GlobalHeap::Free(v13);
            Common::GlobalHeap::Free(v11);
            LocalFree(hMem);
            LocalFree(v76);
            LocalFree(v75);
            Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
            Common::GlobalHeap::Free(v10);
            v60 = 0LL;
            goto LABEL_105;
          }
          v7 = -2147418113;
        }
        else
        {
          if ( RtlEqualSid(v59, TokenInformation[0]) )
            goto LABEL_36;
          v7 = -2147024809;
        }
LABEL_102:
        Common::GlobalHeap::Free(v13);
        Common::GlobalHeap::Free(v11);
        LocalFree(hMem);
        LocalFree(v76);
        LocalFree(v75);
        Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
        Common::GlobalHeap::Free(v10);
        v60 = v9;
LABEL_105:
        Common::GlobalHeap::Free(v60);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&Sid);
        v64 = v8;
LABEL_121:
        Common::GlobalHeap::Free(v64);
        goto LABEL_122;
      }
    }
    Common::GlobalHeap::Free(v13);
    Common::GlobalHeap::Free(v11);
    LocalFree(hMem);
    LocalFree(v76);
    LocalFree(v75);
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
    Common::GlobalHeap::Free(v10);
    Common::GlobalHeap::Free(v9);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&Sid);
    Common::GlobalHeap::Free(v8);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v86);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v82);
    Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&TokenHandle);
    return v58 | 0x10000000u;
  }
LABEL_36:
  *((_BYTE *)v11 + 80) &= ~1u;
  v36 = (volatile signed __int32 *)v11;
  v37 = v80;
  if ( *v13 )
  {
    if ( v80 )
    {
LABEL_66:
      v40 = 0LL;
      goto LABEL_47;
    }
    if ( v9 )
    {
      if ( !v92
        || NtQuerySystemInformation(SystemSecurityModelInformation, SystemInformation, 4u, &v107) < 0
        || (SystemInformation[0] & 2) == 0 )
      {
        *(_DWORD *)&UnicodeString.Length = 1703960;
        UnicodeString.Buffer = L"protectedApp";
        if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) < 0 )
          goto LABEL_45;
        v38 = *((_DWORD *)v13 + 4);
        v93 = 0;
        v95 = v38;
        if ( !v38 )
          goto LABEL_45;
        v39 = (PSID *)v9;
        v104 = v9;
        while ( !EqualSid(*v39, CapabilitySid) )
        {
          v39 = (PSID *)(v104 + 16);
          ++v93;
          v104 += 16;
          if ( v93 >= v95 )
            goto LABEL_45;
        }
        *((_BYTE *)v11 + 80) |= 1u;
      }
      v37 = v80;
    }
  }
  if ( v37 )
    goto LABEL_66;
LABEL_45:
  if ( !HIBYTE(v79[0]) )
    goto LABEL_66;
  v40 = v13;
LABEL_47:
  *v11 = v40;
  v23 = BYTE1(v79[1]) == 0;
  v11[2] = v99 & -(__int64)(LOBYTE(v79[1]) != 0);
  if ( !v23 || v80 )
    v41 = 4;
  else
    v41 = 0;
  *((_BYTE *)v11 + 80) &= ~4u;
  *((_BYTE *)v11 + 80) |= v41;
  v42 = (const unsigned __int16 *)BYTE2(v79[1]);
  v43 = v86[1];
  v44 = (ARI::CreateProcessExtensions *)v100;
  v11[3] = v105;
  *((_DWORD *)v106 + 1) = 600;
  ContextForChildProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(
                             v44,
                             v43,
                             v42,
                             (int)v11,
                             (struct _APPX_PROCESS_CONTEXT *)ReturnLengthb);
  v46 = ContextForChildProcess;
  if ( ContextForChildProcess < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F7,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)ContextForChildProcess,
      ReturnLengthc);
    Common::GlobalHeap::Free(v13);
    Common::GlobalHeap::Free((PVOID)v36);
    LocalFree(hMem);
    LocalFree(v76);
    LocalFree(v75);
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&P);
    Common::GlobalHeap::Free(v10);
    Common::GlobalHeap::Free(v9);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&Sid);
    Common::GlobalHeap::Free(v8);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v86);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v82);
    Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&TokenHandle);
    return v46;
  }
  else
  {
    v47 = v108;
    *v108 = (struct _APPX_PROCESS_CONTEXT *)v36;
    _InterlockedAdd(v36 + 12, 1u);
    v48 = *v47;
    if ( *(_QWORD *)v48 )
    {
      v49 = 0LL;
      v9 = 0LL;
      v13 = 0LL;
    }
    else
    {
      v49 = v88;
    }
    v50 = 0LL;
    if ( !*((_QWORD *)v48 + 2) )
      v50 = v10;
    Common::GlobalHeap::Free(v13);
    Common::GlobalHeap::Free(0LL);
    LocalFree(hMem);
    LocalFree(v76);
    LocalFree(v75);
    v51 = (HKEY *)P;
    if ( P )
    {
      Common::GlobalHeap::Free(*((PVOID *)P + 1));
      v52 = v51[3];
      v51[1] = 0LL;
      Common::GlobalHeap::Free(v52);
      v53 = *v51;
      v51[3] = 0LL;
      *((_DWORD *)v51 + 4) = 0;
      if ( (unsigned __int64)v53 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v53);
      Common::GlobalHeap::Free(v51);
    }
    Common::GlobalHeap::Free(v50);
    Common::GlobalHeap::Free(v9);
    if ( Sid )
      RtlFreeSid(Sid);
    Common::GlobalHeap::Free(v49);
    if ( v86[1] )
      Common::GlobalHeap::Free(v86[1]);
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(TokenHandle);
    return 0LL;
  }
}
