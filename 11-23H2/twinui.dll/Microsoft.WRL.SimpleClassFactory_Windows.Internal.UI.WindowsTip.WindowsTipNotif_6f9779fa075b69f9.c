/*
 * XREFs of ??_G?$SimpleClassFactory@VWindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::SimpleClassFactory<Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback,0>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
