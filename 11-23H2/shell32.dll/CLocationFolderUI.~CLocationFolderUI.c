/*
 * XREFs of ??1CLocationFolderUI@@UEAA@XZ
 * Callers:
 *     ??_GCLocationFolderUI@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CLocationFolderUI::~CLocationFolderUI(CLocationFolderUI *this)
{
  void *v2; // rcx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 3);
  v2 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(v2);
  *((_DWORD *)this + 3) = -1073741823;
}
