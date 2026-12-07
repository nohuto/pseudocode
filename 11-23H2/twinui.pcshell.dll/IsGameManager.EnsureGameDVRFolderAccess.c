/*
 * XREFs of ?EnsureGameDVRFolderAccess@IsGameManager@@AEAAJXZ
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?DestroyPrivateObjectSecurity@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GameMRU@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall IsGameManager::EnsureGameDVRFolderAccess(IsGameManager *this, __int64 a2, __int64 a3, int *a4)
{
  int KnownFolderSubFolder; // eax
  int v5; // edi
  const WCHAR *StringRawBuffer; // rax
  signed int LastError; // eax
  ACL *v8; // rdi
  WCHAR *v9; // rax
  DWORD v10; // eax
  signed int v12; // eax
  __int64 v13; // rdx
  signed int v14; // eax
  PACL pDacl; // [rsp+40h] [rbp-28h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  IsGameManager *bDaclDefaulted; // [rsp+80h] [rbp+18h] BYREF
  BOOL bDaclPresent; // [rsp+88h] [rbp+20h] BYREF
  HSTRING string; // [rsp+90h] [rbp+28h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+98h] [rbp+30h] BYREF

  bDaclDefaulted = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GameMRU>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GameMRU>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  string = 0LL;
  KnownFolderSubFolder = GetKnownFolderSubFolder(
                           (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                           L"Microsoft\\GameDVR",
                           0LL,
                           &string);
  v5 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder >= 0 )
  {
    SecurityDescriptor = 0LL;
    memset(&SecurityAttributes, 0, sizeof(SecurityAttributes));
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"D:(A;CIOI;0x111FFFFF;;;CO)(A;CIOI;0x111FFFFF;;;SY)(A;CIOI;0x111FFFFF;;;BA)(A;CIOI;GRGXGW;;;S-1-15-3-1024-4495"
            "00426-4112254358-3456904286-1727260714-2501084857-171973213-3131658879-2198086578)(A;CIOI;GRGXGW;;;S-1-5-32-"
            "449500426-4112254358-3456904286-1727260714-2501084857-171973213-3131658879-2198086578)",
           1u,
           &SecurityDescriptor,
           0LL) )
    {
      SecurityAttributes.bInheritHandle = 0;
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      SecurityAttributes.nLength = 24;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CreateDirectoryW(StringRawBuffer, &SecurityAttributes) )
      {
LABEL_8:
        v5 = 0;
LABEL_9:
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_DestroyPrivateObjectSecurity_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&SecurityDescriptor);
        goto LABEL_10;
      }
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError != 183 && LastError != 80 )
      {
        if ( LastError > 0 )
        {
          v5 = (unsigned __int16)LastError | 0x80070000;
        }
        if ( v5 >= 0 )
        {
          goto LABEL_9;
        }
        v13 = 654LL;
        goto LABEL_24;
      }
      pDacl = 0LL;
      if ( GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, (LPBOOL)&bDaclDefaulted) )
      {
        v8 = pDacl;
        if ( pDacl )
        {
          v9 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
          v10 = SetNamedSecurityInfoW(v9, SE_FILE_OBJECT, 4u, 0LL, 0LL, v8, 0LL);
          if ( v10 )
          {
            v5 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   650LL,
                   (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                   (const char *)v10);
            goto LABEL_9;
          }
          goto LABEL_8;
        }
        v5 = -2147024891;
        v13 = 643LL;
      }
      else
      {
        v14 = GetLastError();
        v5 = v14;
        if ( v14 > 0 )
        {
          v5 = (unsigned __int16)v14 | 0x80070000;
        }
        if ( v5 >= 0 )
        {
          goto LABEL_9;
        }
        v13 = 636LL;
      }
    }
    else
    {
      v12 = GetLastError();
      v5 = v12;
      if ( v12 > 0 )
      {
        v5 = (unsigned __int16)v12 | 0x80070000;
      }
      if ( v5 >= 0 )
      {
        goto LABEL_9;
      }
      v13 = 619LL;
    }
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    612LL,
    (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)KnownFolderSubFolder);
LABEL_10:
  if ( string )
  {
    WindowsDeleteString(string);
  }
  return (unsigned int)v5;
}
