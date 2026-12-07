/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@WRL@Microsoft@@W7EAAPEAXI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  *(_DWORD *)(a1 + 36) = -1073741823;
  *(_QWORD *)(a1 + 8) = &WrlIDuiBehaviorImpl::`vftable';
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
