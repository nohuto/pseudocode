/*
 * XREFs of GetUserHandedness
 * Callers:
 *     ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?GetMenuRightAlignHint@MenuHelpers@@YA_NXZ
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

__int64 GetUserHandedness()
{
  int v0; // eax
  unsigned int v1; // r8d

  v0 = RIMIsDefaultUILanguageRTL();
  v1 = 0;
  if ( v0 )
  {
    LOBYTE(v1) = *(_DWORD *)(gpsi + 2056LL) == 0;
  }
  else
  {
    LOBYTE(v1) = *(_DWORD *)(gpsi + 2056LL) != 0;
  }
  return v1;
}
