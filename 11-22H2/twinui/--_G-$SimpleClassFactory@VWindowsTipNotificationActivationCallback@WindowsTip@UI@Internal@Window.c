/*
 * XREFs of ??_G?$SimpleClassFactory@VWindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18014E0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Microsoft::WRL::SimpleClassFactory<Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback,0>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
