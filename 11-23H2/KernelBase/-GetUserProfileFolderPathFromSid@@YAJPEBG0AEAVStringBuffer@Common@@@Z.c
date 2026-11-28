/*
 * XREFs of ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CC94
 * Callers:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001CEC8 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001CEC8 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001D3E0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180026850 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18002BF94 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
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
  WCHAR *v12; // rdi
  int UserProfileFolderPath; // eax
  int v14; // eax
  int v15; // eax
  unsigned __int16 *v16; // rbx
  HRESULT v17; // eax
  HRESULT v18; // esi
  int v19; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  PCWSTR Path[2]; // [rsp+40h] [rbp-21h] BYREF
  int v25; // [rsp+50h] [rbp-11h]
  PCWSTR pszPathIna[2]; // [rsp+58h] [rbp-9h] BYREF
  int v27; // [rsp+68h] [rbp+7h]
  PWSTR pszPathOut[2]; // [rsp+70h] [rbp+Fh] BYREF
  int v29; // [rsp+80h] [rbp+1Fh]
  PWSTR v30[2]; // [rsp+88h] [rbp+27h] BYREF
  int v31; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned int v33; // [rsp+E0h] [rbp+7Fh] BYREF

  *(_OWORD *)pszPathOut = 0LL;
  v29 = 0;
  v3 = -1LL;
  do
    ++v3;
  while ( pszPathIn[v3] );
  v7 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, v3 + 70);
  v8 = v7;
  if ( v7 < 0 )
  {
    v21 = 36LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_48;
  }
  if ( v29 )
    v9 = v29 - 1;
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
    v21 = 42LL;
    goto LABEL_31;
  }
  hKey = 0LL;
  v10 = Common::RegistryKey::Open(&hKey, HKEY_USERS, pszPathOut[1]);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v10);
LABEL_47:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    goto LABEL_48;
  }
  v25 = 0;
  *(_OWORD *)Path = 0LL;
  StringValue = Common::RegistryKey::GetStringValue(
                  (Common::RegistryKey *)&hKey,
                  a2,
                  0xFFFFFFFFFFFFFFFFuLL,
                  (struct Common::StringBuffer *)Path,
                  &v33);
  v8 = StringValue;
  if ( StringValue < 0 )
  {
    v22 = 49LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)StringValue);
LABEL_46:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)Path);
    goto LABEL_47;
  }
  v12 = (WCHAR *)Path[1];
  if ( (unsigned int)(RtlDetermineDosPathNameType_U(Path[1]) - 1) > 1 )
  {
    v27 = 0;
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
      v31 = 0;
      *(_OWORD *)v30 = 0LL;
      v14 = Common::StringBuffer::SetLength((Common::StringBuffer *)v30, LODWORD(pszPathIna[0]) - 12 + LODWORD(Path[0]));
      v8 = v14;
      if ( v14 >= 0 )
      {
        if ( v31 )
          v15 = v31 - 1;
        else
          v15 = 0;
        v16 = v30[1];
        v17 = PathCchCombineEx(v30[1], (unsigned int)(v15 + 1), pszPathIna[1], v12 + 14, 0);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x50,
            (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v17);
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v30);
        }
        else
        {
          v19 = Common::StringBuffer::SetValueFromString(a3, v16);
          v18 = v19;
          if ( v19 >= 0 )
          {
            if ( v16 )
              Common::GlobalHeap::Free(v16);
            if ( pszPathIna[1] )
              Common::GlobalHeap::Free((PVOID)pszPathIna[1]);
            goto LABEL_21;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x52,
            (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v19);
          if ( v16 )
            Common::GlobalHeap::Free(v16);
        }
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)pszPathIna);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)Path);
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
        v8 = v18;
LABEL_48:
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)pszPathOut);
        return v8;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v14);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v30);
    }
    else
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x56,
             (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
             (const char *)0xA1);
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)pszPathIna);
    goto LABEL_46;
  }
  StringValue = Common::StringBuffer::SetValueFromString(a3, v12);
  v8 = StringValue;
  if ( StringValue < 0 )
  {
    v22 = 55LL;
    goto LABEL_45;
  }
LABEL_21:
  if ( v12 )
    Common::GlobalHeap::Free(v12);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( pszPathOut[1] )
    Common::GlobalHeap::Free(pszPathOut[1]);
  return 0LL;
}
