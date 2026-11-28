/*
 * XREFs of ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001D0AC
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180001008 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800054A0 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18000BD68 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CE74 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CE74 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D990 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001DB68 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001DC38 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DD60 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DDD0 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18001E008 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     PathCchCombineEx @ 0x180040E70 (PathCchCombineEx.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800CD750 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180100F2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Common::UserProfile::GetUserProfileFolderPath(__int64 a1, const WCHAR *a2, Common::StringBuffer *a3)
{
  struct Common::StringBuffer *v5; // r8
  const char *v6; // r9
  int UserProfileFolderPathFromSid; // eax
  int v8; // edi
  __int64 v9; // rax
  int v10; // eax
  PWSTR v11; // rdi
  HRESULT v12; // eax
  unsigned int v13; // esi
  int v14; // eax
  int j; // eax
  PWSTR v16; // rsi
  unsigned int v17; // r15d
  int StringValue; // eax
  int v19; // r14d
  int v20; // eax
  SIZE_T v21; // r15
  NTSTATUS v22; // eax
  int v23; // eax
  int v24; // eax
  unsigned __int16 *v25; // r14
  NTSTATUS v26; // eax
  int v27; // eax
  unsigned int v28; // r15d
  int v30; // eax
  unsigned int i; // edx
  int v32; // eax
  SIZE_T v33; // r14
  NTSTATUS v34; // eax
  int v35; // eax
  int v36; // eax
  unsigned __int16 *v37; // rsi
  NTSTATUS v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  HKEY v41; // rcx
  bool v42; // cc
  __int64 v43; // rdx
  int dwFlags; // [rsp+20h] [rbp-40h]
  int dwFlagsa; // [rsp+20h] [rbp-40h]
  int dwFlagsb; // [rsp+20h] [rbp-40h]
  int dwFlagsc; // [rsp+20h] [rbp-40h]
  ULONG_PTR ReturnLength; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR v49; // [rsp+38h] [rbp-28h] BYREF
  PWSTR pszPathOut[2]; // [rsp+40h] [rbp-20h] BYREF
  int v51; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v53; // [rsp+90h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  Common::StringBuffer::Clear(a3);
  if ( (_DWORD)v6 != 5 )
  {
    if ( (_DWORD)v6 == 6 )
    {
      UserProfileFolderPathFromSid = GetUserProfileFolderPathFromSid(a2, L"Local AppData", v5);
      v8 = UserProfileFolderPathFromSid;
      if ( UserProfileFolderPathFromSid >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)UserProfileFolderPathFromSid);
      return (unsigned int)v8;
    }
    if ( (_DWORD)v6 != 4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xCA,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        v6);
    v51 = 0;
    *(_OWORD *)pszPathOut = 0LL;
    v8 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, 0xDu);
    if ( v8 >= 0 )
    {
      if ( v51 && (unsigned int)(v51 - 1) >= 0xD && (unsigned int)(v51 - 1) <= 0x20 )
        goto LABEL_47;
      for ( i = 8; i < 0xD; i *= 2 )
        ;
      v32 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, i);
      if ( v32 >= 0 )
      {
LABEL_47:
        v32 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, 0xDu);
        if ( v32 >= 0 )
        {
          v11 = pszPathOut[1];
          *(_OWORD *)pszPathOut[1] = *(_OWORD *)L"%PROGRAMDATA%";
          *((_QWORD *)v11 + 2) = *(_QWORD *)L"DATA%";
          v11[12] = aProgramdata[12];
          goto LABEL_49;
        }
        v43 = 505LL;
      }
      else
      {
        v43 = 502LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v43,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v32);
      v11 = pszPathOut[1];
LABEL_49:
      v33 = LODWORD(pszPathOut[0]);
      v34 = RtlExpandEnvironmentStrings(0LL, v11, LODWORD(pszPathOut[0]), 0LL, 0LL, (PSIZE_T)&hKey);
      if ( v34 != -1073741789 && v34 < 0 )
      {
        v13 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xB7,
                (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                (const char *)(unsigned int)v34,
                dwFlagsb);
        goto LABEL_69;
      }
      v51 = 0;
      *(_OWORD *)pszPathOut = 0LL;
      v35 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, (_DWORD)hKey - 1);
      v13 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBB,
          (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v35);
        if ( pszPathOut[1] )
          Common::GlobalHeap::Free(pszPathOut[1]);
        goto LABEL_69;
      }
      if ( v51 )
        v36 = v51 - 1;
      else
        v36 = 0;
      v37 = pszPathOut[1];
      v38 = RtlExpandEnvironmentStrings(0LL, v11, v33, pszPathOut[1], (unsigned int)(v36 + 1), &v49);
      if ( v38 < 0 )
      {
        v19 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xC4,
                (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                (const char *)(unsigned int)v38,
                dwFlagsc);
      }
      else
      {
        v39 = Common::StringBuffer::SetValueFromString(a3, v37);
        v19 = v39;
        if ( v39 >= 0 )
        {
          if ( v37 )
            Common::GlobalHeap::Free(v37);
LABEL_33:
          if ( v11 )
            Common::GlobalHeap::Free(v11);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC6,
          (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v39);
      }
      if ( v37 )
        Common::GlobalHeap::Free(v37);
LABEL_99:
      if ( v11 )
        Common::GlobalHeap::Free(v11);
      return (unsigned int)v19;
    }
    v40 = 170LL;
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v40,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v8);
    if ( pszPathOut[1] )
      Common::GlobalHeap::Free(pszPathOut[1]);
    return (unsigned int)v8;
  }
  *(_OWORD *)pszPathOut = 0LL;
  v51 = 0;
  v9 = -1LL;
  do
    ++v9;
  while ( a2[v9] );
  v8 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, v9 + 57);
  if ( v8 < 0 )
  {
    v40 = 120LL;
    goto LABEL_63;
  }
  if ( v51 )
    v10 = v51 - 1;
  else
    v10 = 0;
  v11 = pszPathOut[1];
  v12 = PathCchCombineEx(
          pszPathOut[1],
          (unsigned int)(v10 + 1),
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
          a2,
          0);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v12);
LABEL_69:
    if ( v11 )
      Common::GlobalHeap::Free(v11);
    return v13;
  }
  hKey = 0LL;
  v14 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, v11, 0x20019u);
  v13 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v14);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_69;
  }
  v51 = 0;
  *(_OWORD *)pszPathOut = 0LL;
  for ( j = 0; ; j = v51 )
  {
    v16 = pszPathOut[1];
    v17 = 0;
    if ( pszPathOut[1] )
    {
      if ( j )
        v17 = j - 1;
      ++v17;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"ProfileImagePath",
                    v17,
                    &v53,
                    pszPathOut[1],
                    0LL);
    v19 = StringValue;
    if ( !StringValue && v53 <= v17 )
      break;
    if ( StringValue != -2147024662 && (StringValue || v53 <= v17) )
      goto LABEL_20;
    v30 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, v53);
    v19 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x294,
        (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v30);
      v16 = pszPathOut[1];
      goto LABEL_93;
    }
  }
  v20 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, v53);
  v16 = pszPathOut[1];
  v19 = v20;
LABEL_20:
  if ( v19 < 0 )
  {
LABEL_93:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v19);
LABEL_94:
    if ( v16 )
      Common::GlobalHeap::Free(v16);
    v41 = hKey;
    v42 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
    goto LABEL_97;
  }
  v21 = LODWORD(pszPathOut[0]);
  v22 = RtlExpandEnvironmentStrings(0LL, v16, LODWORD(pszPathOut[0]), 0LL, 0LL, &ReturnLength);
  if ( v22 != -1073741789 && v22 < 0 )
  {
    v19 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x8E,
            (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v22,
            dwFlags);
    if ( v16 )
      Common::GlobalHeap::Free(v16);
    v41 = hKey;
    v42 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_97:
    if ( v42 )
      RegCloseKey(v41);
    goto LABEL_99;
  }
  v51 = 0;
  *(_OWORD *)pszPathOut = 0LL;
  v23 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, ReturnLength - 1);
  v19 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v23);
    if ( pszPathOut[1] )
      Common::GlobalHeap::Free(pszPathOut[1]);
    goto LABEL_94;
  }
  if ( v51 )
    v24 = v51 - 1;
  else
    v24 = 0;
  v25 = pszPathOut[1];
  v26 = RtlExpandEnvironmentStrings(0LL, v16, v21, pszPathOut[1], (unsigned int)(v24 + 1), &v49);
  if ( v26 < 0 )
  {
    v28 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x9B,
            (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v26,
            dwFlagsa);
  }
  else
  {
    v27 = Common::StringBuffer::SetValueFromString(a3, v25);
    v28 = v27;
    if ( v27 >= 0 )
    {
      if ( v25 )
        Common::GlobalHeap::Free(v25);
      if ( v16 )
        Common::GlobalHeap::Free(v16);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_33;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v27);
  }
  if ( v25 )
    Common::GlobalHeap::Free(v25);
  if ( v16 )
    Common::GlobalHeap::Free(v16);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v11 )
    Common::GlobalHeap::Free(v11);
  return v28;
}
