/*
 * XREFs of ??1CPCSettingsFolder@@UEAA@XZ @ 0x1802C7CC4
 * Callers:
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x1802C7F80 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1802C7B48 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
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
