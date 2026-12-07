/*
 * XREFs of ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 */

__int64 __fastcall CTaskbarInvoker::v_IsSystemUiVisible(
        IUnknown **this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3)
{
  HWND TrayWindowForMonitor; // rax
  unsigned int v4; // ebx

  TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(this[2], a2, a3);
  v4 = 0;
  if ( TrayWindowForMonitor )
  {
    return SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) != 0;
  }
  return v4;
}
