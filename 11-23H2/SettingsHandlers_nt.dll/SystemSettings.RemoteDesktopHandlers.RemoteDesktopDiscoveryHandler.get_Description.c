/*
 * XREFs of ?get_Description@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::get_Description(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this,
        HSTRING *a2)
{
  int SharingStatus; // eax
  HSTRING *v5; // r8
  int ResourceStringById; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SharingStatus = SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::GetSharingStatus(this);
  if ( SharingStatus < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      160LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\RemoteDesktopSettingsHandler.h",
      (const char *)(unsigned int)SharingStatus);
  }
  if ( *((_DWORD *)this + 60) == 1 )
  {
    if ( *((_DWORD *)this + 61) == 1 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             L"SystemSettings_RemoteDesktop_CheckBox_Discovery_PrivateAndDomain_Description",
                             a2,
                             v5);
      if ( ResourceStringById < 0 )
      {
        v7 = 164LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\RemoteDesktopSettingsHandler.h",
          (const char *)(unsigned int)ResourceStringById);
        return (unsigned int)ResourceStringById;
      }
      return 0LL;
    }
LABEL_11:
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_RemoteDesktop_CheckBox_Discovery_Description",
                           a2,
                           v5);
    if ( ResourceStringById < 0 )
    {
      v7 = 172LL;
      goto LABEL_7;
    }
    return 0LL;
  }
  if ( *((_DWORD *)this + 61) != 1 )
  {
    goto LABEL_11;
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         L"SystemSettings_RemoteDesktop_CheckBox_Discovery_Domain_Description",
                         a2,
                         v5);
  if ( ResourceStringById < 0 )
  {
    v7 = 168LL;
    goto LABEL_7;
  }
  return 0LL;
}
