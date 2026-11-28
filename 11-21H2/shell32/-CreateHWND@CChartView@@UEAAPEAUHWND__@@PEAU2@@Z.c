/*
 * XREFs of ?CreateHWND@CChartView@@UEAAPEAUHWND__@@PEAU2@@Z @ 0x1804E84C0
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800598D0 (SHFusionCreateWindowEx.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180060308 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

HWND __fastcall CChartView::CreateHWND(CChartView *this, HWND a2)
{
  __int64 v3; // rbx
  HWND Window; // rax
  HWND v5; // rdi
  int v7; // [rsp+80h] [rbp+18h] BYREF
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  if ( IsWindow(a2) )
  {
    v8 = 395;
    v7 = 85;
    SHLogicalToPhysicalDPI(a2, &v8, &v7);
    Window = SHFusionCreateWindowEx(
               0x80020u,
               L"CvChartWindow",
               &pszStart,
               0x50000000u,
               0,
               0,
               v8,
               v7,
               a2,
               0LL,
               g_hinst,
               0LL);
    v5 = Window;
    if ( Window )
    {
      if ( SetLayeredWindowAttributes(Window, 0, 0, 2u) )
        return v5;
      else
        DestroyWindow(v5);
    }
  }
  return (HWND)v3;
}
