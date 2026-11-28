/*
 * XREFs of ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180001008
 * Callers:
 *     ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180001470 (-GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x18000BE50 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C694 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000F384 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001AF6C (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001D0AC (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootPathInternal(
        StateSpace *this,
        __int64 a2,
        struct StateSpace::BucketRootPath *a3)
{
  __int64 v3; // rdx
  unsigned __int16 *v6; // rbx
  int UserProfileFolderPath; // eax
  unsigned __int16 *v8; // r12
  unsigned int v9; // edi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // r14
  int v14; // eax
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  const char *v18; // r9
  unsigned __int64 v19; // rax
  char *v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // r8
  signed __int64 v23; // r9
  __int16 v24; // ax
  char *v25; // rax
  int v26; // eax
  unsigned __int64 v27; // rcx
  unsigned __int16 *v28; // rax
  const char *v29; // r9
  unsigned __int64 v30; // r8
  char *v31; // rdx
  unsigned __int64 v32; // rcx
  __int64 v33; // r9
  signed __int64 v34; // r8
  __int16 v35; // ax
  char *v36; // rax
  int v37; // eax
  int v38; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  int v42; // [rsp+20h] [rbp-68h]
  char *v43; // [rsp+28h] [rbp-60h]
  __int128 v44; // [rsp+40h] [rbp-48h] BYREF
  int v45; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = *((_QWORD *)this + 2);
  v45 = 0;
  v6 = 0LL;
  v44 = 0LL;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(4LL, v3, &v44);
  v8 = (unsigned __int16 *)*((_QWORD *)&v44 + 1);
  v9 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x74B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      (int)"GetUserProfileFolderPath",
      v43);
    goto LABEL_37;
  }
  v10 = (unsigned int)v44
      + *((unsigned int *)this + 8)
      + *((unsigned int *)this + 13)
      + (*(_DWORD *)this != 0 ? 23LL : 11LL);
  v11 = v10 + 1;
  v12 = (unsigned __int16 *)State::Allocate<unsigned short>(v10 + 1);
  v13 = v12;
  if ( !v12 )
  {
    v9 = -2147024882;
    LODWORD(v43) = v10;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x758,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (int)"Allocate %d",
      v43);
    goto LABEL_37;
  }
  v6 = v12;
  v14 = RtlStringCchCopyW(v12, v10 + 1, v8);
  if ( v14 < 0 )
  {
    v40 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x75C,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)v14,
            (int)"RtlStringCchCopyW %ws %d",
            (const char *)v8,
            v10);
LABEL_46:
    v9 = v40;
    goto LABEL_37;
  }
  if ( v11 > 0x7FFFFFFF )
  {
    v18 = v11 > 0x7FFFFFFF ? (const char *)0xC000000DLL : 0LL;
LABEL_45:
    LODWORD(v43) = v10;
    v40 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x760,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            v18,
            (int)"RtlStringCchCatW PROFILE_SUBDIR %d",
            v43);
    goto LABEL_46;
  }
  v16 = v10 + 1;
  v17 = v6;
  do
  {
    if ( *v17 == (_WORD)v15 )
      break;
    ++v17;
    --v16;
  }
  while ( v16 );
  v18 = v16 == 0 ? (const char *)0xC000000DLL : 0LL;
  if ( v16 )
    v19 = v11 - v16;
  else
    v19 = v15;
  if ( !v16 )
    goto LABEL_45;
  v20 = (char *)&v13[v19];
  v21 = v11 - v19;
  if ( v11 != v19 )
  {
    v22 = 2147483646LL;
    v23 = (char *)L"\\Packages\\" - v20;
    do
    {
      if ( !v22 )
        break;
      v24 = *(_WORD *)&v20[v23];
      if ( !v24 )
        break;
      *(_WORD *)v20 = v24;
      --v22;
      v20 += 2;
      --v21;
    }
    while ( v21 );
  }
  v25 = v20 - 2;
  if ( v21 )
    v25 = v20;
  *(_WORD *)v25 = v15;
  v18 = v21 == 0 ? (const char *)0x80000005LL : 0LL;
  if ( !v21 )
    goto LABEL_45;
  v26 = RtlStringCchCatW(v13, v10 + 1, *((const unsigned __int16 **)this + 3));
  if ( v26 < 0 )
  {
    LODWORD(v43) = v10;
    v40 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x764,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)v26,
            (int)"RtlStringCchCatW Family %d",
            v43);
    goto LABEL_46;
  }
  v27 = v10 + 1;
  v28 = v13;
  do
  {
    if ( !*v28 )
      break;
    ++v28;
    --v27;
  }
  while ( v27 );
  v29 = v27 == 0 ? (const char *)0xC000000DLL : 0LL;
  if ( v27 )
    v30 = v11 - v27;
  else
    v30 = 0LL;
  if ( !v27 )
    goto LABEL_51;
  v31 = (char *)&v13[v30];
  v32 = v11 - v30;
  if ( v11 != v30 )
  {
    v33 = 2147483646LL;
    v34 = (char *)L"\\" - v31;
    do
    {
      if ( !v33 )
        break;
      v35 = *(_WORD *)&v31[v34];
      if ( !v35 )
        break;
      *(_WORD *)v31 = v35;
      --v33;
      v31 += 2;
      --v32;
    }
    while ( v32 );
  }
  v36 = v31 - 2;
  if ( v32 )
    v36 = v31;
  *(_WORD *)v36 = 0;
  v29 = v32 == 0 ? (const char *)0x80000005LL : 0LL;
  if ( !v32 )
  {
LABEL_51:
    LODWORD(v43) = v10;
    v41 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x768,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            v29,
            (int)"RtlStringCchCatW \\ %d",
            v43);
    goto LABEL_52;
  }
  v37 = RtlStringCchCatW(v13, v10 + 1, *((const unsigned __int16 **)this + 2));
  if ( v37 < 0 )
  {
    LODWORD(v43) = v10;
    v41 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x76A,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)v37,
            (int)"RtlStringCchCatW userSid %d",
            v43);
LABEL_52:
    v9 = v41;
    goto LABEL_37;
  }
  v38 = StateSpace::AddRestrictedAppContainerPathIfNeccessary(this, v13, v10);
  v9 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v38,
      v42);
  }
  else
  {
    v6 = 0LL;
    *(_QWORD *)a3 = v13;
    *((_DWORD *)a3 + 2) = v10;
    v9 = 0;
  }
LABEL_37:
  if ( v8 )
    Common::GlobalHeap::Free(v8);
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return v9;
}
