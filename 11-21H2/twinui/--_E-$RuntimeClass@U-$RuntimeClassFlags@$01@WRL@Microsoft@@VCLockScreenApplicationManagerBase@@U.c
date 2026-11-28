/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18029FC80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenApplicationManagerBase@@IEAA@XZ @ 0x18029FC0C (--1CLockScreenApplicationManagerBase@@IEAA@XZ.c)
 */

CLockScreenApplicationManagerBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::`vector deleting destructor'(
        CLockScreenApplicationManagerBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 19) = -1073741823;
  CLockScreenApplicationManagerBase::~CLockScreenApplicationManagerBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
