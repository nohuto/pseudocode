/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802A6680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[9] = -1073741823;
  *(_QWORD *)a1 = &WrlIDuiBehaviorImpl::`vftable';
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
