/*
 * XREFs of ??1CUsersLibrariesFolderUI@@UEAA@XZ
 * Callers:
 *     ??_ECUsersLibrariesFolderUI@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CUsersLibrariesFolderUI::~CUsersLibrariesFolderUI(CUsersLibrariesFolderUI *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
