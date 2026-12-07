/*
 * XREFs of ?get_Description@RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler::get_Description(
        WCHAR **this,
        HSTRING *a2,
        HSTRING *a3)
{
  int ResourceStringById; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(this[27], a2, a3);
  v4 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    72LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\RemoteDesktopSettingsHandler.h",
    (const char *)(unsigned int)ResourceStringById);
  return v4;
}
