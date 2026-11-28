/*
 * XREFs of ??1CPCSettingsEnum@@UEAA@XZ @ 0x1802C7C6C
 * Callers:
 *     ??_ECPCSettingsEnum@@UEAAPEAXI@Z @ 0x1802C7F40 (--_ECPCSettingsEnum@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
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
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 9);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
}
