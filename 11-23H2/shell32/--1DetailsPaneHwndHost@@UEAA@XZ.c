/*
 * XREFs of ??1DetailsPaneHwndHost@@UEAA@XZ @ 0x180538B2C
 * Callers:
 *     ??_EDetailsPaneHwndHost@@UEAAPEAXI@Z @ 0x180538B90 (--_EDetailsPaneHwndHost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ @ 0x180538D24 (-DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ.c)
 */

void __fastcall DetailsPaneHwndHost::~DetailsPaneHwndHost(DetailsPaneHwndHost *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &DetailsPaneHwndHost::`vftable';
  DetailsPaneHwndHost::DetachDetailsPaneView(this);
  v2 = (void *)*((_QWORD *)this + 42);
  if ( v2 )
    CloseThemeData(v2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 41);
  DirectUI::HWNDHost::~HWNDHost(this);
}
