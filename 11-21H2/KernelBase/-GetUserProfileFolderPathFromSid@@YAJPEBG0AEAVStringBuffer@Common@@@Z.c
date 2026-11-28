/*
 * XREFs of ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CE74
 * Callers:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001D0AC (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001D0AC (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D990 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18001DAA0 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001DC38 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DD60 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     PathCchCombineEx @ 0x180040E70 (PathCchCombineEx.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 */

__int64 __fastcall GetUserProfileFolderPathFromSid(
        PCWSTR pszPathIn,
        const unsigned __int16 *a2,
        struct Common::StringBuffer *a3)
{
  __int64 v3; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  int StringValue; // eax
  WCHAR *v12; // rsi
  int UserProfileFolderPath; // eax
  HRESULT v14; // eax
  unsigned __int16 *v15; // rdi
  int v16; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  PWSTR pszPathOut[2]; // [rsp+40h] [rbp-21h] BYREF
  int v23; // [rsp+50h] [rbp-11h]
  PCWSTR pszPathIna[2]; // [rsp+58h] [rbp-9h] BYREF
  int v25; // [rsp+68h] [rbp+7h]
  PCWSTR Path[2]; // [rsp+70h] [rbp+Fh] BYREF
  int v27; // [rsp+80h] [rbp+1Fh]
  PWSTR v28[2]; // [rsp+88h] [rbp+27h] BYREF
  int v29; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned int v31; // [rsp+E0h] [rbp+7Fh] BYREF

  *(_OWORD *)pszPathOut = 0LL;
  v23 = 0;
  v3 = -1LL;
  do
    ++v3;
  while ( pszPathIn[v3] );
  v7 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, v3 + 70);
  v8 = v7;
  if ( v7 < 0 )
  {
    v18 = 36LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_26;
  }
  if ( v23 )
    v9 = v23 - 1;
  else
    v9 = 0;
  v7 = PathCchCombineEx(
         pszPathOut[1],
         (unsigned int)(v9 + 1),
         pszPathIn,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders",
         0);
  v8 = v7;
  if ( v7 < 0 )
  {
    v18 = 42LL;
    goto LABEL_32;
  }
  hKey = 0LL;
  v10 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, pszPathOut[1], 0x20019u);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v27 = 0;
    *(_OWORD *)Path = 0LL;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    a2,
                    0xFFFFFFFFFFFFFFFFuLL,
                    (struct Common::StringBuffer *)Path,
                    &v31);
    v12 = (WCHAR *)Path[1];
    v8 = StringValue;
    if ( StringValue < 0 )
    {
      v19 = 49LL;
    }
    else
    {
      if ( (unsigned int)(RtlDetermineDosPathNameType_U(Path[1]) - 1) > 1 )
      {
        v25 = 0;
        *(_OWORD *)pszPathIna = 0LL;
        UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(5LL, pszPathIn, pszPathIna);
        v8 = UserProfileFolderPath;
        if ( UserProfileFolderPath < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x40,
            (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)UserProfileFolderPath);
        }
        else if ( CompareStringOrdinal(v12, 13, L"%USERPROFILE%", 13, 1) == 2 )
        {
          v29 = 0;
          *(_OWORD *)v28 = 0LL;
          v14 = Common::StringBuffer::SetLength(
                  (Common::StringBuffer *)v28,
                  LODWORD(pszPathIna[0]) - 12 + LODWORD(Path[0]));
          v15 = v28[1];
          v8 = v14;
          if ( v14 < 0 )
          {
            v20 = 75LL;
          }
          else
          {
            if ( v29 )
              v16 = v29 - 1;
            else
              v16 = 0;
            v14 = PathCchCombineEx(v28[1], (unsigned int)(v16 + 1), pszPathIna[1], v12 + 14, 0);
            v8 = v14;
            if ( v14 < 0 )
            {
              v20 = 80LL;
            }
            else
            {
              v14 = Common::StringBuffer::SetValueFromString(a3, v15);
              v8 = v14;
              if ( v14 >= 0 )
              {
                if ( v15 )
                  Common::GlobalHeap::Free(v15);
                if ( pszPathIna[1] )
                  Common::GlobalHeap::Free((PVOID)pszPathIna[1]);
                goto LABEL_21;
              }
              v20 = 82LL;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v14);
          if ( v15 )
            Common::GlobalHeap::Free(v15);
        }
        else
        {
          v8 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x56,
                 (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                 (const char *)0xA1);
        }
        if ( pszPathIna[1] )
          Common::GlobalHeap::Free((PVOID)pszPathIna[1]);
        goto LABEL_22;
      }
      StringValue = Common::StringBuffer::SetValueFromString(a3, v12);
      v8 = StringValue;
      if ( StringValue >= 0 )
      {
LABEL_21:
        v8 = 0;
        goto LABEL_22;
      }
      v19 = 55LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)StringValue);
LABEL_22:
    if ( v12 )
      Common::GlobalHeap::Free(v12);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D,
    (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
    (const char *)(unsigned int)v10);
LABEL_24:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_26:
  if ( pszPathOut[1] )
    Common::GlobalHeap::Free(pszPathOut[1]);
  return v8;
}
