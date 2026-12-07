/*
 * XREFs of ??1CPCSettingsFolder@@UEAA@XZ
 * Callers:
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPCSettingsFolder::~CPCSettingsFolder(CPCSettingsFolder *this)
{
  void *v2; // rcx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 15);
  v2 = (void *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  CoTaskMemFree(v2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 13);
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 10);
  *((_DWORD *)this + 19) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8);
}
