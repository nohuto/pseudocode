/*
 * XREFs of ?s_WndProc@HostAppBackground@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18042E450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall HostAppBackground::s_WndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  int cy; // esi
  int SystemMetrics; // edi
  int v7; // ebx
  int v8; // eax

  if ( a2 != 126 )
    return DefWindowProcW(hWnd, a2, a3, a4);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v7 = GetSystemMetrics(77);
  v8 = GetSystemMetrics(76);
  SetWindowPos(hWnd, 0LL, v8, v7, SystemMetrics, cy, 0x14u);
  return 0LL;
}
