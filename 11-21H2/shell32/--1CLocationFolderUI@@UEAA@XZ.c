/*
 * XREFs of ??1CLocationFolderUI@@UEAA@XZ @ 0x18057F898
 * Callers:
 *     ??_GCLocationFolderUI@@UEAAPEAXI@Z @ 0x18057F8E0 (--_GCLocationFolderUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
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
