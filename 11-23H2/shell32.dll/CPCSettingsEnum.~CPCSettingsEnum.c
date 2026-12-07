/*
 * XREFs of ??1CPCSettingsEnum@@UEAA@XZ
 * Callers:
 *     ??_ECPCSettingsEnum@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPCSettingsEnum::~CPCSettingsEnum(CPCSettingsEnum *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    free(v2);
    *((_QWORD *)this + 12) = 0LL;
  }
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 9);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
}
