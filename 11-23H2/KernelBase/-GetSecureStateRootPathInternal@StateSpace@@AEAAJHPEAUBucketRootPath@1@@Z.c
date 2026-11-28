/*
 * XREFs of ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18006F374
 * Callers:
 *     ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18006EE24 (-GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007940 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001C654 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001CB90 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x18001CBCC (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001CEC8 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootPathInternal(
        StateSpace *this,
        __int64 a2,
        struct StateSpace::BucketRootPath *a3)
{
  const WCHAR *v3; // rdx
  int UserProfileFolderPath; // ebx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  char *v9; // rax
  unsigned __int16 *v10; // rsi
  char *v11; // r12
  int v12; // eax
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  const char *v16; // r9
  unsigned __int64 v17; // r8
  char *v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // r9
  signed __int64 v21; // r8
  __int16 v22; // ax
  char *v23; // rax
  int v24; // eax
  unsigned __int64 v25; // rcx
  unsigned __int16 *v26; // rax
  unsigned __int64 v27; // r8
  char *v28; // rdx
  unsigned __int64 v29; // rcx
  __int64 v30; // r9
  signed __int64 v31; // r8
  __int16 v32; // ax
  char *v33; // rax
  int v34; // eax
  int v35; // eax
  int v36; // edi
  int v38; // eax
  const char *v39; // rax
  __int64 v40; // rdx
  char *v41; // [rsp+28h] [rbp-38h]
  PVOID P[2]; // [rsp+40h] [rbp-20h] BYREF
  int v43; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char *v45; // [rsp+90h] [rbp+30h] BYREF

  v3 = (const WCHAR *)*((_QWORD *)this + 2);
  v45 = 0LL;
  v43 = 0;
  *(_OWORD *)P = 0LL;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(4LL, v3, (Common::StringBuffer *)P);
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x743,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      (unsigned __int64)"GetUserProfileFolderPath",
      v41);
LABEL_56:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v45);
    return (unsigned int)UserProfileFolderPath;
  }
  v7 = LODWORD(P[0]) + *((unsigned int *)this + 8) + *((unsigned int *)this + 13) + (*(_DWORD *)this != 0 ? 23LL : 11LL);
  v8 = v7 + 1;
  v9 = (char *)State::Allocate<unsigned short>(v7 + 1);
  v10 = (unsigned __int16 *)v9;
  if ( !v9 )
  {
    LODWORD(v41) = v7;
    UserProfileFolderPath = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x750,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"Allocate %d",
      v41);
    goto LABEL_56;
  }
  v11 = (char *)P[1];
  v45 = v9;
  v12 = RtlStringCchCopyW(v9, v7 + 1, (char *)P[1]);
  if ( v12 < 0 )
  {
    v38 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x754,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)v12,
            (int)"RtlStringCchCopyW %ws %d",
            v11,
            v7);
LABEL_46:
    UserProfileFolderPath = v38;
    goto LABEL_56;
  }
  if ( v8 > 0x7FFFFFFF )
  {
    v16 = v8 > 0x7FFFFFFF ? (const char *)0xC000000DLL : 0LL;
  }
  else
  {
    v14 = v7 + 1;
    v15 = v10;
    do
    {
      if ( *v15 == (_WORD)v13 )
        break;
      ++v15;
      --v14;
    }
    while ( v14 );
    v16 = v14 == 0 ? (const char *)0xC000000DLL : 0LL;
    if ( v14 )
      v17 = v8 - v14;
    else
      v17 = v13;
    if ( v14 )
    {
      v18 = (char *)&v10[v17];
      v19 = v8 - v17;
      if ( v8 != v17 )
      {
        v20 = 2147483646LL;
        v21 = (char *)L"\\Packages\\" - v18;
        do
        {
          if ( !v20 )
            break;
          v22 = *(_WORD *)&v18[v21];
          if ( !v22 )
            break;
          *(_WORD *)v18 = v22;
          --v20;
          v18 += 2;
          --v19;
        }
        while ( v19 );
      }
      v23 = v18 - 2;
      if ( v19 )
        v23 = v18;
      v16 = v19 == 0 ? (const char *)0x80000005LL : 0LL;
      *(_WORD *)v23 = v13;
    }
  }
  if ( (int)v16 < 0 )
  {
    v39 = "RtlStringCchCatW PROFILE_SUBDIR %d";
    v40 = 1880LL;
LABEL_45:
    LODWORD(v41) = v7;
    v38 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)v40,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            v16,
            (int)v39,
            v41);
    goto LABEL_46;
  }
  v24 = RtlStringCchCatW(v10, v7 + 1, *((char **)this + 3));
  if ( v24 < 0 )
  {
    LODWORD(v41) = v7;
    v38 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x75C,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)v24,
            (int)"RtlStringCchCatW Family %d",
            v41);
    goto LABEL_46;
  }
  if ( v8 > 0x7FFFFFFF )
  {
    v16 = v8 > 0x7FFFFFFF ? (const char *)0xC000000DLL : 0LL;
  }
  else
  {
    v25 = v7 + 1;
    v26 = v10;
    do
    {
      if ( !*v26 )
        break;
      ++v26;
      --v25;
    }
    while ( v25 );
    v16 = v25 == 0 ? (const char *)0xC000000DLL : 0LL;
    if ( v25 )
      v27 = v8 - v25;
    else
      v27 = 0LL;
    if ( v25 )
    {
      v28 = (char *)&v10[v27];
      v29 = v8 - v27;
      if ( v8 != v27 )
      {
        v30 = 2147483646LL;
        v31 = (char *)L"\\" - v28;
        do
        {
          if ( !v30 )
            break;
          v32 = *(_WORD *)&v28[v31];
          if ( !v32 )
            break;
          *(_WORD *)v28 = v32;
          --v30;
          v28 += 2;
          --v29;
        }
        while ( v29 );
      }
      v33 = v28 - 2;
      if ( v29 )
        v33 = v28;
      v16 = v29 == 0 ? (const char *)0x80000005LL : 0LL;
      *(_WORD *)v33 = 0;
    }
  }
  if ( (int)v16 < 0 )
  {
    v39 = "RtlStringCchCatW \\ %d";
    v40 = 1888LL;
    goto LABEL_45;
  }
  v34 = RtlStringCchCatW(v10, v7 + 1, *((char **)this + 2));
  if ( v34 < 0 )
  {
    LODWORD(v41) = v7;
    v38 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x762,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)v34,
            (int)"RtlStringCchCatW userSid %d",
            v41);
    goto LABEL_46;
  }
  v35 = StateSpace::AddRestrictedAppContainerPathIfNeccessary((char **)this, v10, v7);
  v36 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x766,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v35);
    UserProfileFolderPath = v36;
    goto LABEL_56;
  }
  *(_QWORD *)a3 = v10;
  *((_DWORD *)a3 + 2) = v7;
  if ( v11 )
    Common::GlobalHeap::Free(v11);
  return 0LL;
}
