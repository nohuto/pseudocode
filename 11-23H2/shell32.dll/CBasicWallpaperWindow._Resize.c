/*
 * XREFs of ?_Resize@CBasicWallpaperWindow@@AEAAXXZ
 * Callers:
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall CBasicWallpaperWindow::_Resize(HWND *this)
{
  int cy; // esi
  int SystemMetrics; // edi
  int v4; // ebx
  int v5; // eax

  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v4 = GetSystemMetrics(77);
  v5 = GetSystemMetrics(76);
  SetWindowPos(this[1], (HWND)1, v5, v4, SystemMetrics, cy, 0x10u);
}
