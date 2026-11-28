/*
 * XREFs of ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18011B818
 * Callers:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6E90 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 * Callees:
 *     PathCchCombineEx @ 0x180008910 (PathCchCombineEx.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180028BAC (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004E750 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA80 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAX$$T@Z @ 0x180080B24 (-reset@-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAX$$T@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x18008389C (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867C0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6E90 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1800AEA90 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E7288 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F385C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FA5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ProfileStringLen@@@details@wil@@QEAA_NXZ @ 0x180153F14 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ProfileStringLen@@@details@wil@@Q.c)
 */

__int64 __fastcall GetUserProfileFolderPathFromSid(
        PCWSTR SourceString,
        const unsigned __int16 *a2,
        struct Common::StringBuffer *this)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  LSTATUS v8; // eax
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  unsigned __int16 *v12; // rdi
  unsigned int v13; // esi
  const char *v14; // r9
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  const WCHAR *v18; // rdi
  unsigned int v19; // eax
  unsigned __int64 v20; // rdx
  size_t v21; // rsi
  const unsigned __int16 *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // r9
  HRESULT v25; // eax
  HRESULT v26; // edi
  int v27; // eax
  int v28; // eax
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rdx
  int v33; // eax
  LSTATUS v34; // eax
  int StringValue; // eax
  __int64 v36; // rdx
  WCHAR *v37; // rdi
  const char *v38; // r9
  int UserProfileFolderPath; // eax
  int v40; // eax
  __int64 v41; // rdx
  int v42; // eax
  HANDLE v43; // [rsp+30h] [rbp-39h] BYREF
  PCWSTR Path[2]; // [rsp+38h] [rbp-31h] BYREF
  int v45; // [rsp+48h] [rbp-21h]
  PCWSTR pszPathIn[2]; // [rsp+50h] [rbp-19h] BYREF
  int v47; // [rsp+60h] [rbp-9h]
  HANDLE v48; // [rsp+68h] [rbp-1h] BYREF
  PWSTR Src[2]; // [rsp+70h] [rbp+7h] BYREF
  int v50; // [rsp+80h] [rbp+17h]
  PWSTR v51[2]; // [rsp+88h] [rbp+1Fh] BYREF
  int v52; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  PWSTR pszPathOut; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProfileStringLen>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProfileStringLen>::GetImpl'::`2'::impl) )
  {
    v52 = 0;
    *(_OWORD *)v51 = 0LL;
    v30 = -1LL;
    do
      ++v30;
    while ( SourceString[v30] );
    v31 = Common::StringBuffer::SetLength((Common::StringBuffer *)v51, (int)v30 + 70);
    v7 = v31;
    if ( v31 < 0 )
    {
      v32 = 109LL;
LABEL_58:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v32,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v31);
LABEL_87:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v51);
      return v7;
    }
    if ( v52 )
      v33 = v52 - 1;
    else
      v33 = 0;
    v31 = PathCchCombineEx(
            v51[1],
            (unsigned int)(v33 + 1),
            SourceString,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders",
            0);
    v7 = v31;
    if ( v31 < 0 )
    {
      v32 = 115LL;
      goto LABEL_58;
    }
    v43 = 0LL;
    v34 = Common::RegistryKey::Open((HKEY *)&v43, HKEY_USERS, v51[1], 0x20019u);
    v7 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x76,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v34);
LABEL_86:
      Common::RegistryKey::~RegistryKey((HKEY *)&v43);
      goto LABEL_87;
    }
    LODWORD(pszPathOut) = 0;
    v47 = 0;
    *(_OWORD *)pszPathIn = 0LL;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&v43,
                    a2,
                    0xFFFFFFFFFFFFFFFFuLL,
                    (struct Common::StringBuffer *)pszPathIn,
                    (LPDWORD)&pszPathOut);
    v7 = StringValue;
    if ( StringValue < 0 )
    {
      v36 = 122LL;
LABEL_84:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)StringValue);
      goto LABEL_85;
    }
    v37 = (WCHAR *)pszPathIn[1];
    if ( (unsigned int)(RtlDetermineDosPathNameType_U(pszPathIn[1]) - 1) <= 1 )
    {
      StringValue = Common::StringBuffer::SetValueFromString(this, v37);
      v7 = StringValue;
      if ( StringValue < 0 )
      {
        v36 = 128LL;
        goto LABEL_84;
      }
    }
    else
    {
      v45 = 0;
      *(_OWORD *)Path = 0LL;
      UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(
                                5,
                                SourceString,
                                (struct Common::StringBuffer *)Path,
                                v38);
      v7 = UserProfileFolderPath;
      if ( UserProfileFolderPath < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x89,
          (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)UserProfileFolderPath);
LABEL_66:
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)Path);
LABEL_85:
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)pszPathIn);
        goto LABEL_86;
      }
      if ( (unsigned int)Common::String::CaseInsensitiveCompare(v37, 13, L"%USERPROFILE%", 13) )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9F,
               (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
               (const char *)0xA1);
        goto LABEL_66;
      }
      v50 = 0;
      *(_OWORD *)Src = 0LL;
      v40 = Common::StringBuffer::SetLength((Common::StringBuffer *)Src, LODWORD(pszPathIn[0]) - 12 + LODWORD(Path[0]));
      v7 = v40;
      if ( v40 < 0 )
      {
        v41 = 148LL;
LABEL_70:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v41,
          (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v40);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)Src);
        goto LABEL_66;
      }
      if ( v50 )
        v42 = v50 - 1;
      else
        v42 = 0;
      v40 = PathCchCombineEx(Src[1], (unsigned int)(v42 + 1), Path[1], v37 + 14, 0);
      v7 = v40;
      if ( v40 < 0 )
      {
        v41 = 153LL;
        goto LABEL_70;
      }
      v40 = Common::StringBuffer::SetValueFromString(this, Src[1]);
      v7 = v40;
      if ( v40 < 0 )
      {
        v41 = 155LL;
        goto LABEL_70;
      }
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)Src);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)Path);
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)pszPathIn);
    Common::RegistryKey::~RegistryKey((HKEY *)&v43);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v51);
    return 0LL;
  }
  v48 = 0LL;
  v6 = Common::RegistryKey::Open((HKEY *)&v48, HKEY_USERS, SourceString, 0x20019u);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v6);
LABEL_47:
    Common::RegistryKey::~RegistryKey((HKEY *)&v48);
    return v7;
  }
  v43 = 0LL;
  v8 = Common::RegistryKey::OpenSubKey(
         (HKEY *)&v48,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders",
         0x20019u,
         (HKEY *)&v43);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v8);
LABEL_46:
    Common::RegistryKey::~RegistryKey((HKEY *)&v43);
    goto LABEL_47;
  }
  v45 = 0;
  LODWORD(pszPathOut) = 0;
  *(_OWORD *)Path = 0LL;
  v9 = Common::RegistryKey::GetStringValue(
         (Common::RegistryKey *)&v43,
         a2,
         0xFFFFFFFFFFFFFFFFuLL,
         (struct Common::StringBuffer *)Path,
         (LPDWORD)&pszPathOut);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 49LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)v10);
    goto LABEL_45;
  }
  if ( (unsigned int)((_DWORD)pszPathOut - 1) > 1 )
  {
    v11 = 50LL;
LABEL_43:
    v7 = -2147024886;
    v10 = 2147942410LL;
    goto LABEL_44;
  }
  v12 = (unsigned __int16 *)Path[1];
  if ( !Path[1] || (v13 = (unsigned int)Path[0]) == 0 )
  {
    v11 = 51LL;
    goto LABEL_43;
  }
  if ( (unsigned int)(RtlDetermineDosPathNameType_U(Path[1]) - 1) <= 1 )
  {
    v28 = Common::StringBuffer::SetValueFromString(this, v12);
    v7 = v28;
    if ( v28 < 0 )
    {
      v10 = (unsigned int)v28;
      v11 = 57LL;
      goto LABEL_44;
    }
  }
  else
  {
    v47 = 0;
    *(_OWORD *)pszPathIn = 0LL;
    v15 = Common::UserProfile::GetUserProfileFolderPath(5, SourceString, (struct Common::StringBuffer *)pszPathIn, v14);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = (unsigned int)v15;
      v17 = 66LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)v16);
LABEL_16:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)pszPathIn);
LABEL_45:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)Path);
      goto LABEL_46;
    }
    if ( !pszPathIn[1] || !LODWORD(pszPathIn[0]) )
    {
      v7 = -2147024886;
      v17 = 67LL;
      v16 = 2147942410LL;
      goto LABEL_15;
    }
    if ( v13 < 0xD || (unsigned int)Common::String::CaseInsensitiveCompare(v12, 13, L"%USERPROFILE%", 13) )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x65,
             (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
             (const char *)0xA1);
      goto LABEL_16;
    }
    v18 = v12 + 13;
    v19 = v13 - 13;
    if ( v13 != 13 )
    {
      if ( *v18 != 92 )
      {
        v7 = -2147024886;
        v17 = 83LL;
        v16 = 2147942410LL;
        goto LABEL_15;
      }
      ++v18;
      v19 = v13 - 14;
    }
    v20 = LODWORD(pszPathIn[0]) + (unsigned __int64)v19;
    if ( v20 < LODWORD(pszPathIn[0]) )
    {
      v7 = -2147024362;
      v17 = 90LL;
      v16 = 2147942934LL;
      goto LABEL_15;
    }
    v21 = v20 + 2;
    if ( v20 + 2 < v20 )
    {
      v7 = -2147024362;
      v17 = 91LL;
      v16 = 2147942934LL;
      goto LABEL_15;
    }
    wil::make_unique_nothrow<unsigned short [0]>((ReservedForLocalUse *)&pszPathOut, v20 + 2);
    v22 = pszPathOut;
    if ( !pszPathOut )
    {
      v7 = -2147024882;
      v23 = 94LL;
      v24 = 2147942414LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)v24);
      wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::reset((void **)&pszPathOut);
      goto LABEL_16;
    }
    v25 = PathCchCombineEx(pszPathOut, v21, pszPathIn[1], v18, 0);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v25);
      wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::reset((void **)&pszPathOut);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)pszPathIn);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)Path);
      Common::RegistryKey::~RegistryKey((HKEY *)&v43);
      v7 = v26;
      goto LABEL_47;
    }
    v27 = Common::StringBuffer::SetValueFromString(this, v22);
    v7 = v27;
    if ( v27 < 0 )
    {
      v24 = (unsigned int)v27;
      v23 = 97LL;
      goto LABEL_29;
    }
    wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::reset((void **)&pszPathOut);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)pszPathIn);
  }
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)Path);
  Common::RegistryKey::~RegistryKey((HKEY *)&v43);
  Common::RegistryKey::~RegistryKey((HKEY *)&v48);
  return 0LL;
}
