/*
 * XREFs of ?GetProperty@RemoteDesktopHomeUpgradeHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler::GetProperty(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v4; // rbx
  const unsigned __int16 *v6; // r8
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  unsigned int v9; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  int v11; // eax
  const unsigned __int16 *v12; // r8
  int Boolean; // eax
  __int64 v14; // rdx
  HSTRING v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  string = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035A9A8, (const unsigned __int16 *)a3) )
  {
    WindowsDeleteString(0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_UpgradeLink",
                           &string,
                           v7);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        298LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)ResourceStringById);
      v4 = string;
LABEL_14:
      v15 = v4;
      goto LABEL_15;
    }
    v4 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v11 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        299LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_14;
    }
LABEL_13:
    v9 = 0;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035A9C8, v6) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(&word_18035AC20, a3);
    v9 = Boolean;
    if ( Boolean >= 0 )
    {
      goto LABEL_13;
    }
    v14 = 303LL;
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035AC28, v12) )
    {
      goto LABEL_13;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
    v9 = Boolean;
    if ( Boolean >= 0 )
    {
      goto LABEL_13;
    }
    v14 = 307LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
    (const char *)(unsigned int)Boolean);
  v15 = 0LL;
LABEL_15:
  WindowsDeleteString(v15);
  return v9;
}
