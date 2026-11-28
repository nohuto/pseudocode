/*
 * XREFs of SHCreateDesktop @ 0x18006E5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterDesktopClass@@YAXXZ @ 0x18006E540 (-RegisterDesktopClass@@YAXXZ.c)
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x18006E72C (--0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800D4664 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 */

CDesktopBrowser *__fastcall SHCreateDesktop(struct IDeskTray *a1)
{
  CDesktopBrowser *v2; // rax
  CDesktopBrowser *v3; // r15
  DWORD v4; // r14d
  unsigned __int16 *v5; // rcx
  int v6; // eax
  HINSTANCE v7; // rsi
  int SystemMetrics; // ebp
  int v9; // edi
  int v10; // ebx
  int v11; // eax
  HWND Window; // rax

  v2 = (CDesktopBrowser *)operator new(0x398uLL);
  if ( !v2 )
    return 0LL;
  v3 = CDesktopBrowser::CDesktopBrowser(v2, a1);
  if ( v3 )
  {
    OleInitialize(0LL);
    RegisterDesktopClass();
    v4 = 128;
    v6 = IsBiDiLocalizedSystemEx(v5);
    v7 = g_hinst;
    if ( v6 )
      v4 = 4194432;
    SystemMetrics = GetSystemMetrics(79);
    v9 = GetSystemMetrics(78);
    v10 = GetSystemMetrics(77);
    v11 = GetSystemMetrics(76);
    Window = (HWND)SHFusionCreateWindowEx(
                     v4,
                     L"Progman",
                     L"Program Manager",
                     0x82000000,
                     v11,
                     v10,
                     v9,
                     SystemMetrics,
                     0LL,
                     0LL,
                     v7,
                     v3);
    IsWindow(Window);
  }
  return v3;
}
