/*
 * XREFs of ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180150D5C
 * Callers:
 *     ??_ECActionExecutionBrokerCF@@EEAAPEAXI@Z @ 0x180151180 (--_ECActionExecutionBrokerCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     DllRelease @ 0x180073B90 (DllRelease.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CActionExecutionBrokerCF::~CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  *(_QWORD *)this = &CActionExecutionBrokerCF::`vftable';
  DllRelease();
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
