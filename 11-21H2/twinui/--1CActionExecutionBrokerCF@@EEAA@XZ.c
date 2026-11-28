/*
 * XREFs of ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180122AD8
 * Callers:
 *     ??_ECActionExecutionBrokerCF@@EEAAPEAXI@Z @ 0x180122F00 (--_ECActionExecutionBrokerCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x1800095A8 (DllRelease.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CActionExecutionBrokerCF::~CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  *(_QWORD *)this = &CActionExecutionBrokerCF::`vftable';
  DllRelease();
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
