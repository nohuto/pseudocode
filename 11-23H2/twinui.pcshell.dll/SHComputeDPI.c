/*
 * XREFs of ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 * Callers:
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z
 *     ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z
 *     s_OnDrawItemHelper
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z
 */

void __fastcall SHComputeDPI(HWND a1, int *a2, int *a3)
{
  HWND v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = a1;
  ComputeSystemDPI((int *)&v5, &v6);
  if ( a2 )
  {
    *a2 = (int)v5;
  }
  if ( a3 )
  {
    *a3 = v6;
  }
}
