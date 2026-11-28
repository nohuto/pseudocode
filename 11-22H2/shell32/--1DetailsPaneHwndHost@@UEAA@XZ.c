/*
 * XREFs of ??1DetailsPaneHwndHost@@UEAA@XZ @ 0x1805391CC
 * Callers:
 *     ??_EDetailsPaneHwndHost@@UEAAPEAXI@Z @ 0x180539230 (--_EDetailsPaneHwndHost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ @ 0x1805393C4 (-DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ.c)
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
