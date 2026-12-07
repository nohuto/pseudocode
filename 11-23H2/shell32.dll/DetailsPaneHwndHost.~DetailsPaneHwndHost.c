/*
 * XREFs of ??1DetailsPaneHwndHost@@UEAA@XZ
 * Callers:
 *     ??_EDetailsPaneHwndHost@@UEAAPEAXI@Z
 * Callees:
 *     ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall DetailsPaneHwndHost::~DetailsPaneHwndHost(DetailsPaneHwndHost *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &DetailsPaneHwndHost::`vftable';
  DetailsPaneHwndHost::DetachDetailsPaneView(this);
  v2 = (void *)*((_QWORD *)this + 42);
  if ( v2 )
  {
    CloseThemeData(v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 41);
  DirectUI::HWNDHost::~HWNDHost(this);
}
