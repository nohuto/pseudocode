/*
 * XREFs of ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 *     ?GetItemFromParsingNameAndAttributes@wil@@YA?AV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@PEBGK@Z
 *     SHGetFileInfoW
 * Callees:
 *     ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetFileSystemBindData@ShellBindContextHelper@wil@@QEAAJPEAUIFileSystemBindData2@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellBindContextHelper::SetFindData(
        wil::ShellBindContextHelper *this,
        const struct _WIN32_FIND_DATAW *a2)
{
  int v4; // ebx
  struct IFileSystemBindData2 *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<wil::FileSystemBindData,IFileSystemBindData2,_WIN32_FIND_DATAW const &>(
         (wil::FileSystemBindData **)&v6,
         a2);
  if ( v4 >= 0 )
  {
    v4 = wil::ShellBindContextHelper::SetFileSystemBindData(this, v6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v4;
}
