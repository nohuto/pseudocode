/*
 * XREFs of ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1800A88A0
 * Callers:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800196AC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x18004D22C (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A8224 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     s_OnDrawItemHelper @ 0x18016567C (s_OnDrawItemHelper.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x1806ABD5C (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ComputeSystemDPI(int *a1, int *a2)
{
  HDC DC; // rax
  HDC v5; // rbx

  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    *a1 = GetDeviceCaps(DC, 88);
    *a2 = GetDeviceCaps(v5, 90);
    ReleaseDC(0LL, v5);
  }
  else
  {
    *a1 = 96;
    *a2 = 96;
  }
}
