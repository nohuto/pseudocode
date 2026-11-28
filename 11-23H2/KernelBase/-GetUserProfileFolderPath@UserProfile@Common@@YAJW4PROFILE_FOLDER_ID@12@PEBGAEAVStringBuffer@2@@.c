/*
 * XREFs of ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001CEC8
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18001BFF8 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CC94 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18006F374 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180080644 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CC94 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001D3E0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18001D450 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180026850 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18002B544 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180131174 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Common::UserProfile::GetUserProfileFolderPath(__int64 a1, const WCHAR *a2, Common::StringBuffer *a3)
{
  struct Common::StringBuffer *v5; // r8
  const char *v6; // r9
  int UserProfileFolderPathFromSid; // eax
  int v8; // edi
  __int64 v9; // rax
  int v10; // eax
  WCHAR *v11; // r14
  HRESULT v12; // eax
  int v13; // eax
  SIZE_T v14; // r15
  int v15; // r13d
  WCHAR *v16; // rsi
  unsigned int v17; // r12d
  LSTATUS v18; // eax
  DWORD v19; // ecx
  unsigned int v20; // r13d
  NTSTATUS v21; // eax
  int v22; // eax
  int v23; // eax
  unsigned __int16 *v24; // rdi
  NTSTATUS v25; // eax
  int v26; // eax
  unsigned int v27; // r15d
  WCHAR *v28; // rcx
  int v30; // eax
  int v31; // eax
  unsigned int v32; // esi
  int v33; // eax
  unsigned int j; // edx
  int v35; // eax
  PWSTR v36; // rdi
  SIZE_T v37; // r14
  NTSTATUS v38; // eax
  int v39; // eax
  unsigned int v40; // esi
  int v41; // eax
  unsigned __int16 *v42; // rsi
  NTSTATUS v43; // eax
  int v44; // eax
  unsigned int v45; // r14d
  __int64 v46; // rdx
  PWSTR v47; // rcx
  HKEY v48; // rcx
  bool v49; // cc
  int v50; // eax
  unsigned __int64 v51; // r9
  __int64 v52; // rdx
  int v53; // eax
  unsigned int v54; // edi
  int dwFlags; // [rsp+20h] [rbp-40h]
  int dwFlagsa; // [rsp+20h] [rbp-40h]
  int dwFlagsb; // [rsp+20h] [rbp-40h]
  int dwFlagsc; // [rsp+20h] [rbp-40h]
  ULONG_PTR ReturnLength; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR v60; // [rsp+38h] [rbp-28h] BYREF
  PWSTR pszPathOut[2]; // [rsp+40h] [rbp-20h] BYREF
  int i; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  DWORD cbData; // [rsp+A0h] [rbp+40h] BYREF
  Common::StringBuffer *v65; // [rsp+B0h] [rbp+50h]
  HKEY hKey; // [rsp+B8h] [rbp+58h] BYREF

  v65 = a3;
  Common::StringBuffer::Clear(a3);
  if ( (_DWORD)v6 == 5 )
  {
    *(_OWORD *)pszPathOut = 0LL;
    i = 0;
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
    v8 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, v9 + 57);
    if ( v8 < 0 )
    {
      v46 = 120LL;
      goto LABEL_82;
    }
    if ( i )
      v10 = i - 1;
    else
      v10 = 0;
    v11 = pszPathOut[1];
    v12 = PathCchCombineEx(
            pszPathOut[1],
            (unsigned int)(v10 + 1),
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
            a2,
            0);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_88;
    }
    hKey = 0LL;
    v13 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, v11);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x80,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v13);
LABEL_91:
      v48 = hKey;
      v49 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
      goto LABEL_93;
    }
    v14 = cbData;
    *(_OWORD *)pszPathOut = 0LL;
    v15 = 0;
    for ( i = 0; ; v15 = i )
    {
      v16 = pszPathOut[1];
      if ( pszPathOut[1] )
      {
        v30 = 0;
        if ( v15 )
          v30 = v15 - 1;
        v17 = v30 + 1;
      }
      else
      {
        v17 = 0;
      }
      cbData = 2 * v17;
      v18 = RegQueryValueExW(hKey, L"ProfileImagePath", 0LL, 0LL, (LPBYTE)pszPathOut[1], &cbData);
      v8 = v18;
      if ( v18 && v18 != 234 )
      {
        if ( v18 <= 0 )
          goto LABEL_52;
        v8 = (unsigned __int16)v18;
        goto LABEL_102;
      }
      if ( (cbData & 1) != 0 )
      {
        v8 = -2147024883;
        goto LABEL_110;
      }
      v19 = cbData >> 1;
      if ( !(cbData >> 1) )
        goto LABEL_21;
      if ( v18 || !v16 )
        break;
      v14 = v19 - 1;
      if ( v16[v14] )
      {
        v14 = v19 + 1;
        if ( (unsigned int)v14 > v17 )
        {
          LOWORD(v8) = 234;
LABEL_101:
          v8 = (unsigned __int16)v8;
LABEL_102:
          v8 |= 0x80070000;
          goto LABEL_22;
        }
        v16[v19] = 0;
        v14 = v19;
      }
LABEL_22:
      if ( !v8 && (unsigned int)v14 <= v17 )
      {
        if ( v15 )
          v20 = v15 - 1;
        else
          v20 = 0;
        if ( (unsigned int)v14 <= v20 )
          goto LABEL_27;
        v50 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, v14);
        v8 = v50;
        if ( v50 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1D0,
            (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
            (const char *)(unsigned int)v50);
          v16 = pszPathOut[1];
LABEL_110:
          v14 = LODWORD(pszPathOut[0]);
          goto LABEL_30;
        }
        v16 = pszPathOut[1];
LABEL_27:
        if ( (_DWORD)v14 )
          v16[v14] = 0;
        v8 = 0;
LABEL_30:
        if ( v8 < 0 )
          goto LABEL_108;
        v21 = RtlExpandEnvironmentStrings(0LL, v16, v14, 0LL, 0LL, &ReturnLength);
        if ( v21 != -1073741789 && v21 < 0 )
        {
          v8 = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x8E,
                 (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                 (const char *)(unsigned int)v21,
                 dwFlags);
          goto LABEL_111;
        }
        i = 0;
        *(_OWORD *)pszPathOut = 0LL;
        v22 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, ReturnLength - 1);
        v8 = v22;
        if ( v22 >= 0 )
        {
          if ( i )
            v23 = i - 1;
          else
            v23 = 0;
          v24 = pszPathOut[1];
          v25 = RtlExpandEnvironmentStrings(0LL, v16, v14, pszPathOut[1], (unsigned int)(v23 + 1), &v60);
          if ( v25 < 0 )
          {
            v27 = wil::details::in1diag3::Return_NtStatus(
                    retaddr,
                    (void *)0x9B,
                    (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                    (const char *)(unsigned int)v25,
                    dwFlagsa);
          }
          else
          {
            v26 = Common::StringBuffer::SetValueFromString(v65, v24);
            v27 = v26;
            if ( v26 >= 0 )
            {
              if ( v24 )
                Common::GlobalHeap::Free(v24);
              if ( v16 )
                Common::GlobalHeap::Free(v16);
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              if ( v11 )
              {
                v28 = v11;
                goto LABEL_45;
              }
              return 0LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9D,
              (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)(unsigned int)v26);
          }
          if ( v24 )
            Common::GlobalHeap::Free(v24);
          if ( v16 )
            Common::GlobalHeap::Free(v16);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          if ( v11 )
            Common::GlobalHeap::Free(v11);
          return v27;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x92,
          (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v22);
        if ( pszPathOut[1] )
          Common::GlobalHeap::Free(pszPathOut[1]);
        if ( v16 )
          Common::GlobalHeap::Free(v16);
        v48 = hKey;
        v49 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_93:
        if ( v49 )
          RegCloseKey(v48);
LABEL_88:
        if ( v11 )
        {
          v47 = v11;
LABEL_83:
          Common::GlobalHeap::Free(v47);
        }
        return (unsigned int)v8;
      }
LABEL_52:
      if ( v8 != -2147024662 && (v8 || (unsigned int)v14 <= v17) )
        goto LABEL_110;
      v31 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, v14);
      v8 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x294,
          (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)(unsigned int)v31);
        v16 = pszPathOut[1];
LABEL_108:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x82,
          (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v8);
LABEL_111:
        if ( v16 )
          Common::GlobalHeap::Free(v16);
        goto LABEL_91;
      }
    }
    --v19;
LABEL_21:
    v14 = v19;
    if ( v18 > 0 )
      goto LABEL_101;
    goto LABEL_22;
  }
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
  i = 0;
  *(_OWORD *)pszPathOut = 0LL;
  v32 = 13;
  v8 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, 0xDu);
  if ( v8 < 0 )
  {
    v46 = 170LL;
LABEL_82:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v8);
    v47 = pszPathOut[1];
    if ( pszPathOut[1] )
      goto LABEL_83;
    return (unsigned int)v8;
  }
  v33 = i;
  if ( !i || (unsigned int)(i - 1) < 0xD || (unsigned int)(i - 1) > 0x20 )
  {
    for ( j = 8; j < 0xD; j *= 2 )
      ;
    v35 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, j);
    if ( v35 < 0 )
    {
      v51 = (unsigned int)v35;
      v52 = 502LL;
LABEL_132:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v52,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)v51);
      v36 = pszPathOut[1];
      v32 = (unsigned int)pszPathOut[0];
      goto LABEL_67;
    }
    v33 = i;
  }
  if ( !v33 || (unsigned int)(v33 - 1) < 0xD )
  {
    v53 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, 0xDu);
    v54 = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D0,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v53);
      v51 = v54;
      v52 = 505LL;
      goto LABEL_132;
    }
  }
  v36 = pszPathOut[1];
  pszPathOut[1][13] = 0;
  *(_OWORD *)v36 = *(_OWORD *)L"%PROGRAMDATA%";
  *((_QWORD *)v36 + 2) = *(_QWORD *)L"DATA%";
  v36[12] = aProgramdata[12];
LABEL_67:
  v37 = v32;
  v38 = RtlExpandEnvironmentStrings(0LL, v36, v32, 0LL, 0LL, (PSIZE_T)&hKey);
  if ( v38 != -1073741789 && v38 < 0 )
  {
    v40 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0xB7,
            (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v38,
            dwFlagsb);
LABEL_137:
    if ( v36 )
      Common::GlobalHeap::Free(v36);
    return v40;
  }
  i = 0;
  *(_OWORD *)pszPathOut = 0LL;
  v39 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, (_DWORD)hKey - 1);
  v40 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v39);
    if ( pszPathOut[1] )
      Common::GlobalHeap::Free(pszPathOut[1]);
    goto LABEL_137;
  }
  if ( i )
    v41 = i - 1;
  else
    v41 = 0;
  v42 = pszPathOut[1];
  v43 = RtlExpandEnvironmentStrings(0LL, v36, v37, pszPathOut[1], (unsigned int)(v41 + 1), &v60);
  if ( v43 < 0 )
  {
    v45 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0xC4,
            (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v43,
            dwFlagsc);
  }
  else
  {
    v44 = Common::StringBuffer::SetValueFromString(a3, v42);
    v45 = v44;
    if ( v44 >= 0 )
    {
      if ( v42 )
        Common::GlobalHeap::Free(v42);
      if ( v36 )
      {
        v28 = v36;
LABEL_45:
        Common::GlobalHeap::Free(v28);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC6,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v44);
  }
  if ( v42 )
    Common::GlobalHeap::Free(v42);
  if ( v36 )
    Common::GlobalHeap::Free(v36);
  return v45;
}
