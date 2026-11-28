/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess @ 0x18021AB30
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x18021AD0C (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess(WCHAR *pSid1, PACL OldAcl, ULONG a3, ...)
{
  int v5; // r14d
  PACL *v6; // rdi
  DWORD ExplicitEntriesFromAclW; // eax
  unsigned int v8; // ebx
  __int64 v10; // rsi
  ULONG v11; // ecx
  struct _EXPLICIT_ACCESS_W *v12; // rbx
  LPWCH ptstrName; // rdx
  DWORD v14; // eax
  struct _EXPLICIT_ACCESS_W v15; // [rsp+20h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  ULONG pcCountOfExplicitEntries; // [rsp+90h] [rbp+40h] BYREF
  PEXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+98h] [rbp+48h] BYREF
  va_list pListOfExplicitEntriesa; // [rsp+98h] [rbp+48h]
  PACL *NewAcl; // [rsp+A0h] [rbp+50h]
  va_list va1; // [rsp+A8h] [rbp+58h] BYREF

  va_start(va1, a3);
  va_start(pListOfExplicitEntriesa, a3);
  pListOfExplicitEntries = va_arg(va1, PEXPLICIT_ACCESS_W);
  NewAcl = va_arg(va1, PACL *);
  pcCountOfExplicitEntries = a3;
  memset(&v15, 0, sizeof(v15));
  v5 = 131097;
  v6 = NewAcl;
  if ( NewAcl )
    *NewAcl = 0LL;
  pListOfExplicitEntries = 0LL;
  ExplicitEntriesFromAclW = GetExplicitEntriesFromAclW(
                              OldAcl,
                              &pcCountOfExplicitEntries,
                              (PEXPLICIT_ACCESS_W *)pListOfExplicitEntriesa);
  if ( ExplicitEntriesFromAclW )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           420LL,
           (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
           (const char *)ExplicitEntriesFromAclW);
    if ( pListOfExplicitEntries )
      LocalFree(pListOfExplicitEntries);
    return v8;
  }
  v10 = 0LL;
  v11 = pcCountOfExplicitEntries;
  if ( !pcCountOfExplicitEntries )
  {
LABEL_18:
    if ( !v6
      || (v15.grfAccessPermissions = 131097,
          v15.grfAccessMode = SET_ACCESS,
          v15.grfInheritance = 3,
          v15.Trustee.TrusteeForm = TRUSTEE_IS_SID,
          v15.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP,
          v15.Trustee.ptstrName = pSid1,
          (v14 = SetEntriesInAclW(1u, &v15, OldAcl, v6)) == 0) )
    {
      if ( pListOfExplicitEntries )
        LocalFree(pListOfExplicitEntries);
      return 0LL;
    }
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           473LL,
           (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
           (const char *)v14);
    if ( pListOfExplicitEntries )
      LocalFree(pListOfExplicitEntries);
    return v8;
  }
  while ( 1 )
  {
    v12 = &pListOfExplicitEntries[v10];
    if ( v12->Trustee.TrusteeForm == TRUSTEE_IS_SID )
    {
      ptstrName = v12->Trustee.ptstrName;
      goto LABEL_12;
    }
    if ( v12->Trustee.TrusteeForm == TRUSTEE_IS_OBJECTS_AND_SID )
      break;
LABEL_17:
    v10 = (unsigned int)(v10 + 1);
    if ( (unsigned int)v10 >= v11 )
      goto LABEL_18;
  }
  ptstrName = (LPWCH)*((_QWORD *)v12->Trustee.ptstrName + 5);
LABEL_12:
  if ( !ptstrName )
    goto LABEL_17;
  if ( !EqualSid(pSid1, ptstrName) || v12->grfAccessMode != GRANT_ACCESS || (v5 &= ~v12->grfAccessPermissions) != 0 )
  {
    v11 = pcCountOfExplicitEntries;
    goto LABEL_17;
  }
  if ( pListOfExplicitEntries )
    LocalFree(pListOfExplicitEntries);
  return 0LL;
}
