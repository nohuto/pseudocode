/*
 * XREFs of ??1?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WUvirtualfree_release@@@tlx@@@utl@@QEAA@XZ @ 0x180168284
 * Callers:
 *     WerpGetDebugger @ 0x180168B8C (WerpGetDebugger.c)
 *     WerpLaunchAeDebug @ 0x1801696F8 (WerpLaunchAeDebug.c)
 * Callees:
 *     VirtualFreeEx @ 0x180088160 (VirtualFreeEx.c)
 */

BOOL __fastcall utl::unique_ptr<wchar_t [0],tlx::generic_delete<wchar_t [0],virtualfree_release>>::~unique_ptr<wchar_t [0],tlx::generic_delete<wchar_t [0],virtualfree_release>>(
        LPVOID *a1)
{
  BOOL result; // eax

  if ( *a1 )
    return VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, *a1, 0LL, 0x8000u);
  return result;
}
